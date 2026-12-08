/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_DAE.c
*
* Code generated for GCKontrol model 'TrimFourBar'.
*
* Solver configuration: cointinuous
* 
* Code generation configuration:
*   Safe mode: Disable
*   Code mode: Simulation
* General options:
*   Floating point type: double; Rounding mode: round
* Debugging options:
*   Compiler: gcc
*   Overflow diagnosis: ignore; Overflow mode: none
*   Ignore fixed point calculation: off
* Code coverage instrumentation: off
*
* GCKontrol version                  : 11.1.0 2026-12-4
* C source code generated on         : 2026-12-04 12:12:08
*
*************************************************************/

#include "GCodeLink_TrimFourBar_DAE.h"
#include <float.h>
#include <inttypes.h>

#define MAX_SCHEDULE_EVENTS 32
/* Preserve the existing pre-event integration offset. */
#define DAE_TIME_EVENT_OFFSET 1e-8
#define DAE_ROOT_WARNING_LIMIT 10000
#define BAUMGARTE_ALPHA 5
#define BAUMGARTE_BETA 5
#define BAUMGARTE_STEP 1e-05
#define NUM_DIFF_H 1e-5

static int ApplyIntegratorModeLevels_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, sunrealtype t, N_Vector y, int isInit);
static int ApplyModeLevels_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, sunrealtype t, N_Vector y);


typedef struct
{
    int constraintIndex;
    int numDirectStates;
    int directStateIdx[39];
    real_T directCoeff[39];
    int numIndirectStates;
    int indirectStateIdx[39];
    real_T indirectCoeff[39];
} ConstraintIndexInfo;

static ConstraintIndexInfo g_constraintInfo[24];
static real_T* g_constraintPtrs[24];
static const char* g_constraintNames[24];

static real_T PerturbAndReadConstraint(
    int varIdx, real_T eps, real_T t,
    real_T* constraintVarPtr, DAEUseData_TrimFourBar* ud)
{
    real_T orig = ud->g_modelX->m_realVariableArray[varIdx].value;
    real_T c_pert;
    ud->g_modelX->m_realVariableArray[varIdx].value = orig + eps;
    (void)CalcModelOutputs_TrimFourBar(t);
    c_pert = *constraintVarPtr;
    ud->g_modelX->m_realVariableArray[varIdx].value = orig;
    return c_pert;
}

static void ResetBaseline(real_T t, DAEUseData_TrimFourBar* ud)
{
    (void)CalcModelOutputs_TrimFourBar(t);
    Derivatives_TrimFourBar(ud->g_model, ud->g_modelX, ud->g_modelXDot);
}

static bool DetectConstraintIndex(
    int constraintIdx,
    real_T* constraintVarPtr,
    int numDiffStates,
    DAEUseData_TrimFourBar* useData)
{
    static const real_T nudges[] = {1.0e-6, 1.0e-3, 1.0};
    const real_T eps = 1.0e-6;
    const real_T threshold = 1.0e-10;
    const int stateOffset = 0;
    int k, m, i;
    int algIdx = stateOffset + numDiffStates + constraintIdx;
    real_T c0, c_pert, origVal;
    real_T t = 0;
    bool found;

    ConstraintIndexInfo* info = &g_constraintInfo[constraintIdx];
    info->numDirectStates = 0;
    info->numIndirectStates = 0;

    ResetBaseline(t, useData);
    c0 = *constraintVarPtr;

    /* A fixed absolute residual threshold misses weak but direct dependencies. */
    for (k = 0; k < (int)(sizeof(nudges) / sizeof(nudges[0])); ++k)
    {
        if (k > 0)
        {
            ResetBaseline(t, useData);
        }
        c_pert = PerturbAndReadConstraint(algIdx, nudges[k], t, constraintVarPtr, useData);
        if (isfinite(c0) && isfinite(c_pert) &&
            fabs(c_pert - c0) > 1.0e3 * DBL_EPSILON * fmax(fabs(c0), fabs(c_pert)))
        {
            info->constraintIndex = 1;
            ResetBaseline(t, useData);
            return true;
        }
    }

    ResetBaseline(t, useData);

    real_T baseXDot[39];
    bool affected[39];
    memset(affected, 0, numDiffStates * sizeof(bool));
    for (k = 0; k < numDiffStates; k++)
    {
        baseXDot[k] = useData->g_modelXDot->m_realVariableArray[stateOffset + k].value;
    }

    origVal = useData->g_modelX->m_realVariableArray[algIdx].value;
    useData->g_modelX->m_realVariableArray[algIdx].value = origVal + eps;
    (void)CalcModelOutputs_TrimFourBar(t);
    Derivatives_TrimFourBar(useData->g_model, useData->g_modelX, useData->g_modelXDot);
    for (k = 0; k < numDiffStates; k++)
    {
        if (fabs(useData->g_modelXDot->m_realVariableArray[stateOffset + k].value - baseXDot[k]) > threshold)
        {
            affected[k] = true;
        }
    }
    useData->g_modelX->m_realVariableArray[algIdx].value = origVal;
    ResetBaseline(t, useData);

    /* Index-2 ----
     * Perturb each affected x_k, see if g changes.
     * Record ALL direct states and their dg/dx_k coefficients. */
    found = false;
    for (k = 0; k < numDiffStates; k++)
    {
        if (!affected[k])
        {
            continue;
        }
        c_pert = PerturbAndReadConstraint(stateOffset + k, eps, t, constraintVarPtr, useData);
        if (fabs(c_pert - c0) > threshold)
        {
            if (info->numDirectStates < 39)
            {
                info->directStateIdx[info->numDirectStates] = stateOffset + k;
                info->directCoeff[info->numDirectStates] = (c_pert - c0) / eps;
                info->numDirectStates++;
            }
            found = true;
        }
    }
    if (found)
    {
        info->constraintIndex = 2;
        ResetBaseline(t, useData);
        return true;
    }

    /* Index-3 ----
     * Perturb affected x_k → see which x_m_dot changes → perturb x_m → check g.
     * Record m as direct state, k as indirect state with chain coefficient. */
    found = false;
    for (k = 0; k < numDiffStates; k++)
    {
        if (!affected[k])
        {
            continue;
        }

        origVal = useData->g_modelX->m_realVariableArray[stateOffset + k].value;
        useData->g_modelX->m_realVariableArray[stateOffset + k].value = origVal + eps;
        (void)CalcModelOutputs_TrimFourBar(t);
        Derivatives_TrimFourBar(useData->g_model, useData->g_modelX, useData->g_modelXDot);

        real_T pertXDot[39];
        for (m = 0; m < numDiffStates; m++)
        {
            pertXDot[m] = useData->g_modelXDot->m_realVariableArray[stateOffset + m].value;
        }

        useData->g_modelX->m_realVariableArray[stateOffset + k].value = origVal;
        ResetBaseline(t, useData);

        for (m = 0; m < numDiffStates; m++)
        {
            if (fabs(pertXDot[m] - baseXDot[m]) <= threshold)
            {
                continue;
            }

            c_pert = PerturbAndReadConstraint(stateOffset + m, eps, t, constraintVarPtr, useData);
            if (fabs(c_pert - c0) > threshold)
            {
                real_T dg_dxm = (c_pert - c0) / eps;
                real_T dxdot_m_dxk = (pertXDot[m] - baseXDot[m]) / eps;
                bool dup;

                /* add m to directStates (for gdot computation) */
                dup = false;
                for (i = 0; i < info->numDirectStates; i++)
                {
                    if (info->directStateIdx[i] == stateOffset + m)
                    {
                        dup = true;
                        break;
                    }
                }
                if (!dup && info->numDirectStates < 39)
                {
                    info->directStateIdx[info->numDirectStates] = stateOffset + m;
                    info->directCoeff[info->numDirectStates] = dg_dxm;
                    info->numDirectStates++;
                }

                /* accumulate indirect coefficient for k (for gddot) */
                {
                    real_T contrib = dg_dxm * dxdot_m_dxk;
                    dup = false;
                    for (i = 0; i < info->numIndirectStates; i++)
                    {
                        if (info->indirectStateIdx[i] == stateOffset + k)
                        {
                            info->indirectCoeff[i] += contrib;
                            dup = true;
                            break;
                        }
                    }
                    if (!dup && info->numIndirectStates < 39)
                    {
                        info->indirectStateIdx[info->numIndirectStates] = stateOffset + k;
                        info->indirectCoeff[info->numIndirectStates] = contrib;
                        info->numIndirectStates++;
                    }
                }

                found = true;
            }
        }
    }
    if (found)
    {
        info->constraintIndex = 3;
        ResetBaseline(t, useData);
        return true;
    }

    /* Index > 3: set to 3 (best effort) and warn caller */
    info->constraintIndex = 3;
    ResetBaseline(t, useData);
    return false;
}

static real_T ComputeConstraintResidual(
    int constraintIdx,
    real_T* constraintVarPtr,
    DAEUseData_TrimFourBar* useData,
    real_T t_for_calc)
{
    ConstraintIndexInfo* info = &g_constraintInfo[constraintIdx];
    const real_T h = NUM_DIFF_H;
    int i;
    real_T g_current, g_plus, g_minus;
    real_T dg_dt, d2g_dt2, gdot, gddot;

    g_current = *constraintVarPtr;

    /* --- Index 1: residual = g --- */
    if (info->constraintIndex == 1)
    {
        return g_current;
    }

    /* Time perturbation for explicit partial derivatives */
    (void)CalcModelOutputs_TrimFourBar(t_for_calc + h);
    g_plus = *constraintVarPtr;
    (void)CalcModelOutputs_TrimFourBar(t_for_calc - h);
    g_minus = *constraintVarPtr;

    dg_dt = (g_plus - g_minus) / (2.0 * h);
    d2g_dt2 = (g_plus - 2.0 * g_current + g_minus) / (h * h);

    /* Restore model outputs to current time */
    (void)CalcModelOutputs_TrimFourBar(t_for_calc);

    /* gdot = dg/dt(explicit) + sum( dg/dx_k * xdot_k )
     * xdot values are from caller's Derivatives computation, unchanged. */
    gdot = dg_dt;
    for (i = 0; i < info->numDirectStates; i++)
    {
        gdot += info->directCoeff[i]
            * useData->g_modelXDot->m_realVariableArray[info->directStateIdx[i]].value;
    }

    /* --- Index 2: residual = gdot + beta * g --- */
    if (info->constraintIndex == 2)
    {
        return gdot + BAUMGARTE_BETA * g_current;
    }

    /* gddot = d2g/dt2(explicit) + sum( indirectCoeff_k * xdot_k ) */
    gddot = d2g_dt2;
    for (i = 0; i < info->numIndirectStates; i++)
    {
        gddot += info->indirectCoeff[i]
            * useData->g_modelXDot->m_realVariableArray[info->indirectStateIdx[i]].value;
    }

    /* --- Index 3: residual = gddot + 2*alpha*gdot + beta^2 * g --- */
    return gddot + 2.0 * BAUMGARTE_ALPHA * gdot
        + BAUMGARTE_BETA * BAUMGARTE_BETA * g_current;
}

/* Algebraic states suppressed by IDASetSuppressAlg are excluded from this norm. */
static void CaptureIdaStateError_TrimFourBar(DAESolverSetting_TrimFourBar* solver)
{
    real_T scale = 0.0, sum = 0.0, largest = -1.0;
    int i;
    /* Keep the previous accepted-step share on failed/event steps; cleared once per outer step. */
    if (solver->diagnosticErrors == NULL || solver->diagnosticWeights == NULL ||
        IDAGetEstLocalErrors(solver->cvode_mem, solver->diagnosticErrors) != IDA_SUCCESS ||
        IDAGetErrWeights(solver->cvode_mem, solver->diagnosticWeights) != IDA_SUCCESS)
        return;
    for (i = 0; i < 39; ++i)
    {
        real_T weighted = fabs(NV_Ith_S(solver->diagnosticErrors, i) * NV_Ith_S(solver->diagnosticWeights, i));
        if (!isfinite(weighted))
            return;
        NV_Ith_S(solver->diagnosticErrors, i) = weighted;
        scale = fmax(scale, weighted);
    }
    if (!(scale > 0.0))
    {
        /* Zero measurable error (exact steady state): report zero shares instead of a NaN gap.
           Do not advance the sample counter: zero error neither contributes nor dominates. */
        for (i = 0; i < 39; ++i)
            solver->stateInstantContribution[i] = 0.0;
        return;
    }
    for (i = 0; i < 39; ++i)
    {
        real_T scaled = NV_Ith_S(solver->diagnosticErrors, i) / scale;
        NV_Ith_S(solver->diagnosticErrors, i) = scaled * scaled;
        sum += scaled * scaled;
    }
    for (i = 0; i < 39; ++i)
    {
        real_T share = NV_Ith_S(solver->diagnosticErrors, i) / sum;
        solver->stateInstantContribution[i] = share;
        solver->stateCumulativeContribution[i] += share;
        solver->statePeakContribution[i] = fmax(solver->statePeakContribution[i], share);
        solver->stateWindowPeakContribution[i] = fmax(solver->stateWindowPeakContribution[i], share);
        if (share > largest) largest = share;
    }
    /* 平局（对称状态贡献相同）时并列最大者都计为“受控”，避免只有索引较小者被计数。 */
    for (i = 0; i < 39; ++i)
    {
        real_T share = NV_Ith_S(solver->diagnosticErrors, i) / sum;
        if (share >= largest * (1.0 - 1e-12)) solver->stateControlledCount[i]++;
    }
    solver->stateContributionSamples++;
}

static void ResetIdaCounterBaselines_TrimFourBar(DAESolverSetting_TrimFourBar* solver)
{
    solver->lastSteps = solver->lastErrorTestFails = solver->lastFunctionEvaluations = 0;
    solver->lastRootEvaluations = solver->lastJacobianEvaluations = solver->lastLinearResidualEvaluations = 0;
}
static void CaptureIdaAcceptedStep_TrimFourBar(DAESolverSetting_TrimFourBar* solver, long int previousSteps, bool_T hasPreviousSteps)
{
    long int currentSteps = 0;
    sunrealtype lastStep = 0.0;
    if (!hasPreviousSteps || IDAGetNumSteps(solver->cvode_mem, &currentSteps) != IDA_SUCCESS ||
        currentSteps <= previousSteps || IDAGetLastStep(solver->cvode_mem, &lastStep) != IDA_SUCCESS ||
        !isfinite(lastStep) || fabs(lastStep) <= 0.0)
        return;
    solver->stepLog10Current = log10(fabs(lastStep));
    solver->stepLog10Min = fmin(solver->stepLog10Min, solver->stepLog10Current);
    solver->stepLog10Max = fmax(solver->stepLog10Max, solver->stepLog10Current);
    solver->stepLog10WindowMin = fmin(solver->stepLog10WindowMin, solver->stepLog10Current);
    solver->stepLog10WindowMax = fmax(solver->stepLog10WindowMax, solver->stepLog10Current);
    CaptureIdaStateError_TrimFourBar(solver);

}

bool InitDAESolver_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* useData)
{
    int i;
    double cpuStart;
    int retval;
    N_Vector idv = NULL;
    sunindextype NEQ = 63;
    sunrealtype T0 = SUN_RCONST(0);
    sunrealtype reltol = SUN_RCONST(1e-08);
    sunrealtype abstol = SUN_RCONST(1e-10);
    if (solver->cvode_mem != NULL)
    {
        return true;
    }
    cpuStart = SolverDiagnosticCpuTime_TrimFourBar();
    if (!solver->diagnosticInitialized)
    {
        solver->diagnosticInitialized = true;
        solver->cpuTimeSec = 0.0;
        solver->linearResidualEvaluations = solver->discontinuityCount = 0;
        solver->stepsNum = solver->etfailsNum = solver->feNum = solver->grootNum = solver->jeNum = 0;
        solver->rootsfoundNum = solver->timeEventsNum = 0;
        solver->stepLog10Current = solver->stepLog10Min = solver->stepLog10Max = NAN;
        solver->isFistEventsMess = true;
        memset(solver->specificRoots, 0, sizeof(solver->specificRoots));
        solver->stateContributionSamples = 0;
        memset(solver->stateCumulativeContribution, 0, sizeof(solver->stateCumulativeContribution));
        memset(solver->stateControlledCount, 0, sizeof(solver->stateControlledCount));
        for (i = 0; i < 39; ++i)
            solver->stateInstantContribution[i] = solver->statePeakContribution[i] = solver->stateWindowPeakContribution[i] = NAN;
    }
    solver->stepLog10WindowMin = solver->stepLog10WindowMax = NAN;
    solver->totalTime = 0.1;
    solver->startTime = 0;
    solver->y = NULL;
    solver->cvode_mem = NULL;
    solver->sunctx = NULL;
    solver->LS = NULL;
    solver->A = NULL;
    solver->ydot = NULL;
    solver->lastSteps = solver->lastErrorTestFails = solver->lastFunctionEvaluations = 0;
    solver->lastRootEvaluations = solver->lastJacobianEvaluations = 0;
    solver->lastLinearResidualEvaluations = 0;
    solver->isStateInitialized = false;
    solver->isEventProcessing = false;
    solver->forcedEventTime = 0;
    useData->solver = solver;
    if (SUNContext_Create(SUN_COMM_NULL, &solver->sunctx) != SUN_SUCCESS)
    {
        goto initFailed;
    }
    solver->y = N_VNew_Serial(NEQ, solver->sunctx);
    if (solver->y == NULL)
    {
        goto initFailed;
    }
    solver->ydot = N_VClone(solver->y);
    if (solver->ydot == NULL)
    {
        goto initFailed;
    }
    solver->diagnosticErrors = N_VClone(solver->y);
    solver->diagnosticWeights = N_VClone(solver->y);
    if (solver->diagnosticErrors == NULL || solver->diagnosticWeights == NULL)
        goto initFailed;

    (void)CalcModelOutputs_TrimFourBar(T0);
    InitDAEStateVal_TrimFourBar(solver, *useData->g_modelX);
        g_constraintPtrs[0] = &useData->g_model->m_float64VariableArray[742].value;
    g_constraintNames[0] = "JointResidualres0_150";
    g_constraintPtrs[1] = &useData->g_model->m_float64VariableArray[743].value;
    g_constraintNames[1] = "JointResidualres1_151";
    g_constraintPtrs[2] = &useData->g_model->m_float64VariableArray[744].value;
    g_constraintNames[2] = "JointResidualres2_152";
    g_constraintPtrs[3] = &useData->g_model->m_float64VariableArray[745].value;
    g_constraintNames[3] = "JointResidualres3_153";
    g_constraintPtrs[4] = &useData->g_model->m_float64VariableArray[746].value;
    g_constraintNames[4] = "JointResidualres4_154";
    g_constraintPtrs[5] = &useData->g_model->m_float64VariableArray[747].value;
    g_constraintNames[5] = "JointResidualres5_155";
    g_constraintPtrs[6] = &useData->g_model->m_float64VariableArray[695].value;
    g_constraintNames[6] = "JointResidualres0_96";
    g_constraintPtrs[7] = &useData->g_model->m_float64VariableArray[696].value;
    g_constraintNames[7] = "JointResidualres1_97";
    g_constraintPtrs[8] = &useData->g_model->m_float64VariableArray[697].value;
    g_constraintNames[8] = "JointResidualres2_98";
    g_constraintPtrs[9] = &useData->g_model->m_float64VariableArray[698].value;
    g_constraintNames[9] = "JointResidualres3_99";
    g_constraintPtrs[10] = &useData->g_model->m_float64VariableArray[699].value;
    g_constraintNames[10] = "JointResidualres4_100";
    g_constraintPtrs[11] = &useData->g_model->m_float64VariableArray[700].value;
    g_constraintNames[11] = "JointResidualres5_101";
    g_constraintPtrs[12] = &useData->g_model->m_float64VariableArray[730].value;
    g_constraintNames[12] = "JointResidualres0_128";
    g_constraintPtrs[13] = &useData->g_model->m_float64VariableArray[731].value;
    g_constraintNames[13] = "JointResidualres1_129";
    g_constraintPtrs[14] = &useData->g_model->m_float64VariableArray[732].value;
    g_constraintNames[14] = "JointResidualres2_130";
    g_constraintPtrs[15] = &useData->g_model->m_float64VariableArray[733].value;
    g_constraintNames[15] = "JointResidualres3_131";
    g_constraintPtrs[16] = &useData->g_model->m_float64VariableArray[734].value;
    g_constraintNames[16] = "JointResidualres4_132";
    g_constraintPtrs[17] = &useData->g_model->m_float64VariableArray[735].value;
    g_constraintNames[17] = "JointResidualres5_133";
    g_constraintPtrs[18] = &useData->g_model->m_float64VariableArray[642].value;
    g_constraintNames[18] = "JointResidualres0_65";
    g_constraintPtrs[19] = &useData->g_model->m_float64VariableArray[643].value;
    g_constraintNames[19] = "JointResidualres1_66";
    g_constraintPtrs[20] = &useData->g_model->m_float64VariableArray[644].value;
    g_constraintNames[20] = "JointResidualres2_67";
    g_constraintPtrs[21] = &useData->g_model->m_float64VariableArray[645].value;
    g_constraintNames[21] = "JointResidualres3_68";
    g_constraintPtrs[22] = &useData->g_model->m_float64VariableArray[646].value;
    g_constraintNames[22] = "JointResidualres4_69";
    g_constraintPtrs[23] = &useData->g_model->m_float64VariableArray[647].value;
    g_constraintNames[23] = "JointResidualres5_70";

    int confirmedIndexCounts[3] = {0};
    int unconfirmedCount = 0;
    for (i = 0; i < 24; ++i)
    {
        if (DetectConstraintIndex(i, g_constraintPtrs[i], 39, useData))
        {
            ++confirmedIndexCounts[g_constraintInfo[i].constraintIndex - 1];
        }
        else
        {
            ++unconfirmedCount;
            if (m_printErrorMess != NULL)
            {
                char message[1024];
                snprintf(message, sizeof(message), "IDA constraint index not confirmed; using index 3: %s",
                    g_constraintNames[i]);
                m_printErrorMess(message, T0, ERRMSGTYPE_WARNING);
            }
        }
    }
    if (m_printErrorMess != NULL)
    {
        char message[128];
        snprintf(message, sizeof(message), "Info:ConstraintIndexSummary!#%d#%d#%d#%d#%d",
            24, confirmedIndexCounts[0], confirmedIndexCounts[1], confirmedIndexCounts[2], unconfirmedCount);
        m_printErrorMess(message, T0, ERRMSGTYPE_IDA);
    }

    /* 初始化时按 t0 状态幂等地钳位限位积分器并进入/释放饱和模式，再计算一致初值。 */
    ApplyIntegratorModeLevels_TrimFourBar(solver, useData, T0, solver->y, 1);
    /* IDA requires consistent initial y and ydot, including ODE-only models. */
    if (DAEDerivFunc_TrimFourBar(T0, solver->y, solver->ydot, useData) != 0)
    {
        goto initFailed;
    }
    solver->cvode_mem = IDACreate(solver->sunctx);
    if (solver->cvode_mem == NULL)
    {
        goto initFailed;
    }
    if (IDAInit(solver->cvode_mem, DAEResFunc_TrimFourBar, T0, solver->y, solver->ydot) != IDA_SUCCESS ||
        IDASetUserData(solver->cvode_mem, useData) != IDA_SUCCESS)
    {
        goto initFailed;
    }
    idv = N_VNew_Serial(NEQ, solver->sunctx);
    if (idv == NULL)
    {
        goto initFailed;
    }
    for (i = 0; i < 39; i++)
    {
        NV_Ith_S(idv, i) = SUN_RCONST(1.0);
    }
    for (i = 0; i < 24; i++)
    {
        NV_Ith_S(idv, 39 + i) = SUN_RCONST(0.0);
    }
    if (IDASetId(solver->cvode_mem, idv) != IDA_SUCCESS ||
        IDASStolerances(solver->cvode_mem, reltol, abstol) != IDA_SUCCESS ||
        IDASetMinStep(solver->cvode_mem, 1e-12) != IDA_SUCCESS ||
        IDASetMaxStep(solver->cvode_mem, 0.001) != IDA_SUCCESS)
    {
        goto initFailed;
    }
    solver->A = SUNDenseMatrix(NEQ, NEQ, solver->sunctx);
    if (solver->A == NULL)
    {
        goto initFailed;
    }
    solver->LS = SUNLinSol_Dense(solver->y, solver->A, solver->sunctx);
    if (solver->LS == NULL)
    {
        goto initFailed;
    }
    if (IDASetLinearSolver(solver->cvode_mem, solver->LS, solver->A) != IDA_SUCCESS)
    {
        goto initFailed;
    }
    if (IDASetSuppressAlg(solver->cvode_mem, SUNTRUE) != IDA_SUCCESS)
    {
        goto initFailed;
    }
    retval = IDACalcIC(solver->cvode_mem, IDA_YA_YDP_INIT, 1e-15);
    if (retval != IDA_SUCCESS)
    {
        char message[96];
        snprintf(message, sizeof(message), "Error:IdaCalcICFailed!#%g#%d", (double)T0, retval);
        m_printErrorMess(message, T0, ERRMSGTYPE_IDA);
        goto initFailed;
    }
    if (IDAGetConsistentIC(solver->cvode_mem, solver->y, solver->ydot) != IDA_SUCCESS)
    {
        goto initFailed;
    }
    for (i = 0; i < 63; i++)
    {
        useData->g_modelX->m_realVariableArray[0 + i].value = NV_Ith_S(solver->y, i);
    }
    if (IDARootInit(solver->cvode_mem, 0, DAERoot_TrimFourBar) != IDA_SUCCESS)
    {
        goto initFailed;
    }
    N_VDestroy(idv);
    UpdateDAESolverStatistics_TrimFourBar(solver);
    solver->cpuTimeSec += SolverDiagnosticCpuTime_TrimFourBar() - cpuStart;
    return true;

initFailed:
    UpdateDAESolverStatistics_TrimFourBar(solver);
    if (idv != NULL)
    {
        N_VDestroy(idv);
    }
    ReleaseDAEMemory_TrimFourBar(solver);
    solver->cpuTimeSec += SolverDiagnosticCpuTime_TrimFourBar() - cpuStart;
    return false;
}

void InitDAEStateVal_TrimFourBar(DAESolverSetting_TrimFourBar* solver, State_TrimFourBar g_modelX)
{
    for (int stateIndex = 0; stateIndex < 63; ++stateIndex)
    {
        NV_Ith_S(solver->y, stateIndex) = g_modelX.m_realVariableArray[0 + stateIndex].value;
    }
}

int DAEResFunc_TrimFourBar(sunrealtype t, N_Vector y, N_Vector yp, N_Vector res, void* user_data)
{
    DAEUseData_TrimFourBar* useData = (DAEUseData_TrimFourBar*)user_data;
    const real_T calculationTime = useData->solver->isEventProcessing ? useData->solver->forcedEventTime : (real_T)t;

    for (int stateIndex = 0; stateIndex < 63; stateIndex++)
    {
        useData->g_modelX->m_realVariableArray[0 + stateIndex].value = NV_Ith_S(y, stateIndex);
    }
    (void)CalcModelOutputs_TrimFourBar(calculationTime);
    Derivatives_TrimFourBar(useData->g_model, useData->g_modelX, useData->g_modelXDot);

    for (int stateIndex = 0; stateIndex < 39; stateIndex++)
    {
        NV_Ith_S(res, stateIndex) = NV_Ith_S(yp, stateIndex) - useData->g_modelXDot->m_realVariableArray[0 + stateIndex].value;
    }

    for (int constraintIndex = 0; constraintIndex < 24; ++constraintIndex)
    {
        NV_Ith_S(res, 39 + constraintIndex) = ComputeConstraintResidual(constraintIndex, g_constraintPtrs[constraintIndex], useData, calculationTime);
    }
    return 0;
}

/* 无限位模式：提供空实现以便 RestartIdaAtEvent 统一调用。 */
static int ApplyIntegratorModeLevels_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, sunrealtype t, N_Vector y, int isInit)
{
    (void)solver; (void)g_useData; (void)t; (void)y; (void)isInit;
    return 0;
}

/* 无模式根：提供空实现以便 RestartIdaAtEvent 统一调用。 */
static int ApplyModeLevels_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, sunrealtype t, N_Vector y)
{
    (void)solver; (void)g_useData; (void)t; (void)y;
    return 0;
}

static bool RestartIdaAtEvent_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, real_T eventTime, real_T stepTime)
{
    /* 事件后先按电平幂等地钳位限位积分器并应用已成立的模式条件，再重启动。 */
    ApplyIntegratorModeLevels_TrimFourBar(solver, g_useData, eventTime, solver->y, 0);
    ApplyModeLevels_TrimFourBar(solver, g_useData, eventTime, solver->y);
    /* ReInit installs the post-event vectors and clears IDA's step history before CalcIC. */
    if (IDAReInit(solver->cvode_mem, eventTime, solver->y, solver->ydot) != IDA_SUCCESS)
        return false;
    ResetIdaCounterBaselines_TrimFourBar(solver);
    solver->forcedEventTime = eventTime;
    solver->isEventProcessing = true;
    const int idaStatus = IDACalcIC(solver->cvode_mem, IDA_YA_YDP_INIT,
        eventTime + fmax(fabs(stepTime), DAE_TIME_EVENT_OFFSET));
    solver->isEventProcessing = false;
    /* Preserve CalcIC's diagnostic counters before installing the corrected vectors. */
    UpdateDAESolverStatistics_TrimFourBar(solver);
    if (idaStatus != IDA_SUCCESS ||
        IDAGetConsistentIC(solver->cvode_mem, solver->y, solver->ydot) != IDA_SUCCESS ||
        IDAReInit(solver->cvode_mem, eventTime, solver->y, solver->ydot) != IDA_SUCCESS)
        return false;
    ResetIdaCounterBaselines_TrimFourBar(solver);
    return true;
}


char* CalculateDAEStateVal_TrimFourBar(DAESolverSetting_TrimFourBar* solver, real_T t, DAEUseData_TrimFourBar* g_useData)
{
    static char daeMessage[1024];
    real_T eventTimes[MAX_SCHEDULE_EVENTS];
    double cpuStart = SolverDiagnosticCpuTime_TrimFourBar();
    bool stopTimeIsEvent = false;
    int eventCount;

    daeMessage[0] = '\0';
    solver->stepLog10WindowMin = solver->stepLog10WindowMax = NAN;
    for (int stateIndex = 0; stateIndex < 39; ++stateIndex)
        solver->stateInstantContribution[stateIndex] = NAN;
    if (solver->cvode_mem == NULL)
    {
        int previousStage = SetDiagnosticStage_TrimFourBar(5);
        bool initOk = InitDAESolver_TrimFourBar(solver, g_useData);
        SetDiagnosticStage_TrimFourBar(previousStage);
        cpuStart = SolverDiagnosticCpuTime_TrimFourBar();
        if (!initOk)
        {
            snprintf(daeMessage, sizeof(daeMessage), "Error:InitSolverFailed!#");
            goto finish;
        }
    }
    if (!solver->isStateInitialized)
    {
        InitDAEStateVal_TrimFourBar(solver, *g_useData->g_modelX);
        solver->isStateInitialized = true;
    }
    for (int i = 0; i < g_useData->timeEventPeriodNum; i++)
    {
        int period = g_useData->g_timeEventPeriods[i];
        if (period > 0 && g_useData->g_model->m_simTime.stepCount % period == 0)
        {
            stopTimeIsEvent = true;
            break;
        }
    }
    eventCount = IsHaveIdaTimeEvents_TrimFourBar(t, eventTimes, MAX_SCHEDULE_EVENTS, g_useData);
    const bool endTimeIsEvent = eventCount > 0 && fabs(eventTimes[eventCount - 1] - t) < EPS;
    if (endTimeIsEvent)
    {
        stopTimeIsEvent = true;
    }
    else if (eventCount >= 0 && eventCount < MAX_SCHEDULE_EVENTS)
    {
        eventTimes[eventCount++] = t;
    }
    else
    {
        snprintf(daeMessage, sizeof(daeMessage), "Error:TimeEventsOverflow!#");
        goto finish;
    }
    qsort(eventTimes, (size_t)eventCount, sizeof(real_T), CompareIdaEventTimes_TrimFourBar);

    for (int i = 0; i < eventCount; i++)
    {
        const bool isTimeEvent = i < eventCount - 1 || stopTimeIsEvent;
        const real_T segmentEndTime = isTimeEvent ? eventTimes[i] - DAE_TIME_EVENT_OFFSET : eventTimes[i];

        solver->endTime = segmentEndTime;
        if (segmentEndTime > solver->startTime && IDASetStopTime(solver->cvode_mem, segmentEndTime) != IDA_SUCCESS)
        {
            snprintf(daeMessage, sizeof(daeMessage), "Error:SetStopTimeFailed!#");
            goto finish;
        }
        long int idaInnerSteps = 0;
        real_T lastChatterTime = -1.0;
        int chatterCount = 0;
        bool stuckTolRelaxed = false;
        while (solver->startTime < segmentEndTime)
        {
            idaInnerSteps++;
            if (idaInnerSteps > 10000)
            {
                /* 单段内步数异常：优先区分“根反复触发”与“导数跳变导致的步长死循环”。
                   后者根事件不增长，放宽一次容差跨过不连续点即可恢复；前者由 IdaChatter 处理。 */
                if (!stuckTolRelaxed)
                {
                    stuckTolRelaxed = true;
                    /* 重启 IDA 清除被压到极小的步长历史，再放松容差跨过导数跳变点。 */
                    if (IDAReInit(solver->cvode_mem, solver->startTime, solver->y, solver->ydot) != IDA_SUCCESS ||
                        IDASStolerances(solver->cvode_mem, SUN_RCONST(0.0001), SUN_RCONST(1e-06)) != IDA_SUCCESS)
                    {
                        snprintf(daeMessage, sizeof(daeMessage), "Error:IdaStuck!#start=%g#end=%g#roots=%ld#steps=%ld",
                            solver->startTime, segmentEndTime, solver->rootsfoundNum, idaInnerSteps);
                        goto finish;
                    }
                    ResetIdaCounterBaselines_TrimFourBar(solver);
                    idaInnerSteps = 0;
                    continue;
                }
                snprintf(daeMessage, sizeof(daeMessage),
                    "Error:IdaStuck!#start=%g#end=%g#roots=%ld#steps=%ld",
                    solver->startTime, segmentEndTime, solver->rootsfoundNum, idaInnerSteps);
                goto finish;
            }
            const char* statusText = NULL;
            bool isError = false;
            long int previousSteps = 0;
            bool hasPreviousSteps = IDAGetNumSteps(solver->cvode_mem, &previousSteps) == IDA_SUCCESS;

            daeMessage[0] = '\0';
            int idaStatus = IDASolve(solver->cvode_mem, segmentEndTime, &solver->startTime, solver->y, solver->ydot, IDA_ONE_STEP);
            if (idaStatus >= 0)
                CaptureIdaAcceptedStep_TrimFourBar(solver, previousSteps, hasPreviousSteps);
            switch (idaStatus)
            {
            case IDA_SUCCESS:
                break;
            case IDA_ROOT_RETURN:
            {
                UpdateDAESolverStatistics_TrimFourBar(solver);
                solver->discontinuityCount++;
                if (CalculateResetIDAStateVal_TrimFourBar(solver, g_useData, true) != 0)
                {
                    isError = true;
                    statusText = "Error:FailedInitialize!#";
                    break;
                }
                /* 根事件一致化只需极小推进以满足 IDACalcIC 的 tout1 > t0；推进一个调度周期
                   （stepTime）会把一致初始条件算到 eventTime+stepTime，再用 eventTime 重启，
                   造成状态时间错位（碰撞峰值偏移、约束残差漂移）。 */
                if (!RestartIdaAtEvent_TrimFourBar(solver, g_useData, solver->startTime, DAE_TIME_EVENT_OFFSET))
                {
                    isError = true;
                    statusText = "Error:FailedInitialize!#";
                    break;
                }
                /* chattering 诊断：根连续在极短间隔内反复触发（时间几乎不前进，间隔可逐步
                   塌缩到 1e-15），与 CVODE 侧的 CvodeChatter 一致，避免在 IdaStuck 前无限期卡住。 */
                if (lastChatterTime >= 0.0 && solver->startTime - lastChatterTime < 1e-7 * (1.0 + fabs(solver->startTime)))
                {
                    chatterCount++;
                }
                else
                {
                    chatterCount = 0;
                }
                lastChatterTime = solver->startTime;
                if (chatterCount > 1000)
                {
                    isError = true;
                    snprintf(daeMessage, sizeof(daeMessage),
                        "Error:IdaChatter!#t=%g#roots=%ld#chatter=%d",
                        solver->startTime, solver->rootsfoundNum, chatterCount);
                    break;
                }
                if (solver->rootsfoundNum > DAE_ROOT_WARNING_LIMIT && solver->isFistEventsMess)
                {
                    isError = true;
                    solver->isFistEventsMess = false;
                    statusText = "Error:Root!#";
                }
                break;
            }
            case IDA_TOO_MUCH_WORK:
                isError = true;
                statusText = "Info:AdjustStepAndTol!#";
                break;
            case IDA_TOO_MUCH_ACC:
                isError = true;
                statusText = "Error:UnableMeetTol!#";
                break;
            case IDA_RES_FAIL:
                isError = true;
                statusText = "Error:CvodeError!#";
                break;
            case IDA_WARNING:
                statusText = "Info:warning!#";
                break;
            case IDA_CONV_FAIL:
                isError = true;
                statusText = "Error:CvodeConvError!#";
                break;
            default:
                if (idaStatus < 0)
                {
                    isError = true;
                    statusText = "Error:CvodeError!#";
                }
                break;
            }
            if (idaStatus < 0 && isError)
            {
                snprintf(daeMessage, sizeof(daeMessage), "Error:IdaSolveFailed!#%g#%d",
                    (double)solver->startTime, idaStatus);
            }
            else if (statusText != NULL)
            {
                snprintf(daeMessage, sizeof(daeMessage), "%s%g", statusText, solver->startTime);
            }
            if (isError)
            {
                goto finish;
            }
        }
        /* 段内已用放松容差跨过导数跳变点，段末（时间事件重启前）恢复原容差。 */
        if (stuckTolRelaxed)
        {
            stuckTolRelaxed = false;
            IDASStolerances(solver->cvode_mem, SUN_RCONST(1e-08), SUN_RCONST(1e-10));
        }
        if (isTimeEvent)
        {
            UpdateDAESolverStatistics_TrimFourBar(solver);
            solver->discontinuityCount++;
            solver->timeEventsNum++;
            /* IDAReInit 在推进积分前不清除上一次根事件标志，时间事件不应重复执行根事件复位。 */
            if (CalculateResetIDAStateVal_TrimFourBar(solver, g_useData, false) != 0)
            {
                snprintf(daeMessage, sizeof(daeMessage), "Error:FailedInitialize!#%g", eventTimes[i]);
                goto finish;
            }
            if (!RestartIdaAtEvent_TrimFourBar(solver, g_useData, eventTimes[i], g_useData->g_model->m_simTime.stepTime))
            {
                snprintf(daeMessage, sizeof(daeMessage), "Error:FailedInitialize!#%g", eventTimes[i]);
                goto finish;
            }
            solver->startTime = eventTimes[i];
        }
        for (int stateIndex = 0; stateIndex < 63; stateIndex++)
        {
            g_useData->g_modelX->m_realVariableArray[0 + stateIndex].value = NV_Ith_S(solver->y, stateIndex);
        }
    }
finish:
    UpdateDAESolverStatistics_TrimFourBar(solver);
    solver->cpuTimeSec += SolverDiagnosticCpuTime_TrimFourBar() - cpuStart;
    return daeMessage;
}

int DAEDerivFunc_TrimFourBar(sunrealtype t, N_Vector y, N_Vector ydot, void* user_data)
{
    DAEUseData_TrimFourBar* useData = (DAEUseData_TrimFourBar*)user_data;

    for (int stateIndex = 0; stateIndex < 63; ++stateIndex)
    {
        useData->g_modelX->m_realVariableArray[0 + stateIndex].value = NV_Ith_S(y, stateIndex);
    }
    (void)CalcModelOutputs_TrimFourBar(t);
    Derivatives_TrimFourBar(useData->g_model, useData->g_modelX, useData->g_modelXDot);
    for (int stateIndex = 0; stateIndex < 63; ++stateIndex)
    {
        NV_Ith_S(ydot, stateIndex) = useData->g_modelXDot->m_realVariableArray[0 + stateIndex].value;
    }
    return 0;
}

void ReleaseDAEMemory_TrimFourBar(DAESolverSetting_TrimFourBar* solver)
{
    if (solver->diagnosticErrors != NULL)
    {
        N_VDestroy(solver->diagnosticErrors);
        solver->diagnosticErrors = NULL;
    }
    if (solver->diagnosticWeights != NULL)
    {
        N_VDestroy(solver->diagnosticWeights);
        solver->diagnosticWeights = NULL;
    }
    if (solver->cvode_mem != NULL)
    {
        IDAFree(&solver->cvode_mem);
        solver->cvode_mem = NULL;
    }

    if (solver->LS != NULL)
    {
        SUNLinSolFree(solver->LS);
        solver->LS = NULL;
    }

    if (solver->A != NULL)
    {
        SUNMatDestroy(solver->A);
        solver->A = NULL;
    }

    if (solver->ydot != NULL)
    {
        N_VDestroy(solver->ydot);
        solver->ydot = NULL;
    }

    if (solver->y != NULL)
    {
        N_VDestroy(solver->y);
        solver->y = NULL;
    }

    if (solver->sunctx != NULL)
    {
        SUNContext_Free(&solver->sunctx);
        solver->sunctx = NULL;
    }

    solver->isEventProcessing = false;
    solver->isStateInitialized = false;
}

void PrintIDAInfor_TrimFourBar(DAESolverSetting_TrimFourBar* solver)
{
    char message[8192];
    char timeField[32];
    size_t offset;
    size_t timeFieldLength;
    int written;

    UpdateDAESolverStatistics_TrimFourBar(solver);

    /* Reserve the final field before appending complete module entries. */
    written = snprintf(timeField, sizeof(timeField), "#%ld", solver->timeEventsNum);
    if (written < 0 || (size_t)written >= sizeof(timeField))
    {
        return;
    }
    timeFieldLength = (size_t)written;
    written = snprintf(message, sizeof(message) - timeFieldLength, "%ld#%ld#%ld#%ld#%ld#%ld", solver->stepsNum,
        solver->etfailsNum, solver->feNum, solver->grootNum, solver->jeNum, solver->rootsfoundNum);
    if (written < 0 || (size_t)written >= sizeof(message) - timeFieldLength)
    {
        return;
    }
    offset = (size_t)written;
    memcpy(message + offset, timeField, timeFieldLength + 1);
    if (m_printErrorMess != NULL)
    {
        m_printErrorMess(message, -1, ERRMSGTYPE_IDA);
    }
}

void UpdateDAESolverStatistics_TrimFourBar(DAESolverSetting_TrimFourBar* solver)
{
    long int currentSteps = 0;
    long int errorTestFails = 0;
    long int residualEvaluations = 0;
    long int rootEvaluations = 0;
    long int jacobianEvaluations = 0;
    long int linearResidualEvaluations = 0;

    if (solver->cvode_mem == NULL)
    {
        return;
    }
    if (IDAGetNumSteps(solver->cvode_mem, &currentSteps) != IDA_SUCCESS ||
        IDAGetNumErrTestFails(solver->cvode_mem, &errorTestFails) != IDA_SUCCESS ||
        IDAGetNumResEvals(solver->cvode_mem, &residualEvaluations) != IDA_SUCCESS ||
        IDAGetNumGEvals(solver->cvode_mem, &rootEvaluations) != IDA_SUCCESS ||
        IDAGetNumJacEvals(solver->cvode_mem, &jacobianEvaluations) != IDA_SUCCESS ||
        IDAGetNumLinResEvals(solver->cvode_mem, &linearResidualEvaluations) != IDA_SUCCESS)
    {
        return;
    }

    long int stepCountDelta = currentSteps - solver->lastSteps;
    solver->stepsNum += stepCountDelta;
    solver->etfailsNum += errorTestFails - solver->lastErrorTestFails;
    solver->feNum += residualEvaluations - solver->lastFunctionEvaluations;
    solver->grootNum += rootEvaluations - solver->lastRootEvaluations;
    solver->jeNum += jacobianEvaluations - solver->lastJacobianEvaluations;
    solver->linearResidualEvaluations += linearResidualEvaluations - solver->lastLinearResidualEvaluations;

    solver->lastSteps = currentSteps;
    solver->lastErrorTestFails = errorTestFails;
    solver->lastFunctionEvaluations = residualEvaluations;
    solver->lastRootEvaluations = rootEvaluations;
    solver->lastJacobianEvaluations = jacobianEvaluations;
    solver->lastLinearResidualEvaluations = linearResidualEvaluations;
}
void UpdateIdaSolverDiagnostic_TrimFourBar(DAESolverSetting_TrimFourBar* solver, model_TrimFourBar* g_model)
{
    g_model->m_realVariableArray[241].value = solver->stepsNum > 0 ? solver->cpuTimeSec / (real_T)solver->stepsNum : NAN;
    g_model->m_realVariableArray[240].value = solver->feNum > 0 ? solver->cpuTimeSec / (real_T)solver->feNum : NAN;
    g_model->m_realVariableArray[233].value = (real_T)solver->stepsNum;
    g_model->m_realVariableArray[234].value = solver->cpuTimeSec;
    g_model->m_realVariableArray[232].value = (real_T)solver->discontinuityCount;
    g_model->m_realVariableArray[229].value = (real_T)solver->etfailsNum;
    g_model->m_realVariableArray[226].value = (real_T)solver->stepsNum;
    g_model->m_realVariableArray[230].value = (real_T)solver->jeNum;
    g_model->m_realVariableArray[228].value = (real_T)solver->linearResidualEvaluations;
    g_model->m_realVariableArray[227].value = (real_T)solver->feNum;
    g_model->m_realVariableArray[231].value = (real_T)solver->grootNum;
    g_model->m_realVariableArray[242].value = (real_T)solver->stateContributionSamples;
    g_model->m_realVariableArray[235].value = solver->stepLog10Current;
    g_model->m_realVariableArray[237].value = solver->stepLog10Max;
    g_model->m_realVariableArray[236].value = solver->stepLog10Min;
    g_model->m_realVariableArray[239].value = solver->stepLog10WindowMax;
    g_model->m_realVariableArray[238].value = solver->stepLog10WindowMin;
    g_model->m_realVariableArray[362].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[0] : NAN;
    g_model->m_realVariableArray[359].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[0] : NAN;
    g_model->m_realVariableArray[358].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[0] : NAN;
    g_model->m_realVariableArray[360].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[0] : NAN;
    g_model->m_realVariableArray[361].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[0] : NAN;
    solver->stateWindowPeakContribution[0] = NAN;
    g_model->m_realVariableArray[367].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[1] : NAN;
    g_model->m_realVariableArray[364].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[1] : NAN;
    g_model->m_realVariableArray[363].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[1] : NAN;
    g_model->m_realVariableArray[365].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[1] : NAN;
    g_model->m_realVariableArray[366].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[1] : NAN;
    solver->stateWindowPeakContribution[1] = NAN;
    g_model->m_realVariableArray[372].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[2] : NAN;
    g_model->m_realVariableArray[369].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[2] : NAN;
    g_model->m_realVariableArray[368].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[2] : NAN;
    g_model->m_realVariableArray[370].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[2] : NAN;
    g_model->m_realVariableArray[371].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[2] : NAN;
    solver->stateWindowPeakContribution[2] = NAN;
    g_model->m_realVariableArray[332].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[3] : NAN;
    g_model->m_realVariableArray[329].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[3] : NAN;
    g_model->m_realVariableArray[328].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[3] : NAN;
    g_model->m_realVariableArray[330].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[3] : NAN;
    g_model->m_realVariableArray[331].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[3] : NAN;
    solver->stateWindowPeakContribution[3] = NAN;
    g_model->m_realVariableArray[337].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[4] : NAN;
    g_model->m_realVariableArray[334].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[4] : NAN;
    g_model->m_realVariableArray[333].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[4] : NAN;
    g_model->m_realVariableArray[335].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[4] : NAN;
    g_model->m_realVariableArray[336].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[4] : NAN;
    solver->stateWindowPeakContribution[4] = NAN;
    g_model->m_realVariableArray[342].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[5] : NAN;
    g_model->m_realVariableArray[339].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[5] : NAN;
    g_model->m_realVariableArray[338].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[5] : NAN;
    g_model->m_realVariableArray[340].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[5] : NAN;
    g_model->m_realVariableArray[341].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[5] : NAN;
    solver->stateWindowPeakContribution[5] = NAN;
    g_model->m_realVariableArray[312].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[6] : NAN;
    g_model->m_realVariableArray[309].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[6] : NAN;
    g_model->m_realVariableArray[308].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[6] : NAN;
    g_model->m_realVariableArray[310].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[6] : NAN;
    g_model->m_realVariableArray[311].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[6] : NAN;
    solver->stateWindowPeakContribution[6] = NAN;
    g_model->m_realVariableArray[317].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[7] : NAN;
    g_model->m_realVariableArray[314].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[7] : NAN;
    g_model->m_realVariableArray[313].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[7] : NAN;
    g_model->m_realVariableArray[315].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[7] : NAN;
    g_model->m_realVariableArray[316].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[7] : NAN;
    solver->stateWindowPeakContribution[7] = NAN;
    g_model->m_realVariableArray[322].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[8] : NAN;
    g_model->m_realVariableArray[319].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[8] : NAN;
    g_model->m_realVariableArray[318].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[8] : NAN;
    g_model->m_realVariableArray[320].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[8] : NAN;
    g_model->m_realVariableArray[321].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[8] : NAN;
    solver->stateWindowPeakContribution[8] = NAN;
    g_model->m_realVariableArray[327].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[9] : NAN;
    g_model->m_realVariableArray[324].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[9] : NAN;
    g_model->m_realVariableArray[323].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[9] : NAN;
    g_model->m_realVariableArray[325].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[9] : NAN;
    g_model->m_realVariableArray[326].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[9] : NAN;
    solver->stateWindowPeakContribution[9] = NAN;
    g_model->m_realVariableArray[347].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[10] : NAN;
    g_model->m_realVariableArray[344].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[10] : NAN;
    g_model->m_realVariableArray[343].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[10] : NAN;
    g_model->m_realVariableArray[345].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[10] : NAN;
    g_model->m_realVariableArray[346].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[10] : NAN;
    solver->stateWindowPeakContribution[10] = NAN;
    g_model->m_realVariableArray[352].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[11] : NAN;
    g_model->m_realVariableArray[349].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[11] : NAN;
    g_model->m_realVariableArray[348].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[11] : NAN;
    g_model->m_realVariableArray[350].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[11] : NAN;
    g_model->m_realVariableArray[351].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[11] : NAN;
    solver->stateWindowPeakContribution[11] = NAN;
    g_model->m_realVariableArray[357].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[12] : NAN;
    g_model->m_realVariableArray[354].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[12] : NAN;
    g_model->m_realVariableArray[353].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[12] : NAN;
    g_model->m_realVariableArray[355].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[12] : NAN;
    g_model->m_realVariableArray[356].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[12] : NAN;
    solver->stateWindowPeakContribution[12] = NAN;
    g_model->m_realVariableArray[427].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[13] : NAN;
    g_model->m_realVariableArray[424].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[13] : NAN;
    g_model->m_realVariableArray[423].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[13] : NAN;
    g_model->m_realVariableArray[425].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[13] : NAN;
    g_model->m_realVariableArray[426].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[13] : NAN;
    solver->stateWindowPeakContribution[13] = NAN;
    g_model->m_realVariableArray[432].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[14] : NAN;
    g_model->m_realVariableArray[429].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[14] : NAN;
    g_model->m_realVariableArray[428].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[14] : NAN;
    g_model->m_realVariableArray[430].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[14] : NAN;
    g_model->m_realVariableArray[431].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[14] : NAN;
    solver->stateWindowPeakContribution[14] = NAN;
    g_model->m_realVariableArray[437].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[15] : NAN;
    g_model->m_realVariableArray[434].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[15] : NAN;
    g_model->m_realVariableArray[433].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[15] : NAN;
    g_model->m_realVariableArray[435].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[15] : NAN;
    g_model->m_realVariableArray[436].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[15] : NAN;
    solver->stateWindowPeakContribution[15] = NAN;
    g_model->m_realVariableArray[397].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[16] : NAN;
    g_model->m_realVariableArray[394].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[16] : NAN;
    g_model->m_realVariableArray[393].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[16] : NAN;
    g_model->m_realVariableArray[395].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[16] : NAN;
    g_model->m_realVariableArray[396].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[16] : NAN;
    solver->stateWindowPeakContribution[16] = NAN;
    g_model->m_realVariableArray[402].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[17] : NAN;
    g_model->m_realVariableArray[399].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[17] : NAN;
    g_model->m_realVariableArray[398].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[17] : NAN;
    g_model->m_realVariableArray[400].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[17] : NAN;
    g_model->m_realVariableArray[401].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[17] : NAN;
    solver->stateWindowPeakContribution[17] = NAN;
    g_model->m_realVariableArray[407].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[18] : NAN;
    g_model->m_realVariableArray[404].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[18] : NAN;
    g_model->m_realVariableArray[403].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[18] : NAN;
    g_model->m_realVariableArray[405].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[18] : NAN;
    g_model->m_realVariableArray[406].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[18] : NAN;
    solver->stateWindowPeakContribution[18] = NAN;
    g_model->m_realVariableArray[377].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[19] : NAN;
    g_model->m_realVariableArray[374].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[19] : NAN;
    g_model->m_realVariableArray[373].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[19] : NAN;
    g_model->m_realVariableArray[375].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[19] : NAN;
    g_model->m_realVariableArray[376].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[19] : NAN;
    solver->stateWindowPeakContribution[19] = NAN;
    g_model->m_realVariableArray[382].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[20] : NAN;
    g_model->m_realVariableArray[379].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[20] : NAN;
    g_model->m_realVariableArray[378].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[20] : NAN;
    g_model->m_realVariableArray[380].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[20] : NAN;
    g_model->m_realVariableArray[381].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[20] : NAN;
    solver->stateWindowPeakContribution[20] = NAN;
    g_model->m_realVariableArray[387].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[21] : NAN;
    g_model->m_realVariableArray[384].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[21] : NAN;
    g_model->m_realVariableArray[383].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[21] : NAN;
    g_model->m_realVariableArray[385].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[21] : NAN;
    g_model->m_realVariableArray[386].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[21] : NAN;
    solver->stateWindowPeakContribution[21] = NAN;
    g_model->m_realVariableArray[392].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[22] : NAN;
    g_model->m_realVariableArray[389].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[22] : NAN;
    g_model->m_realVariableArray[388].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[22] : NAN;
    g_model->m_realVariableArray[390].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[22] : NAN;
    g_model->m_realVariableArray[391].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[22] : NAN;
    solver->stateWindowPeakContribution[22] = NAN;
    g_model->m_realVariableArray[412].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[23] : NAN;
    g_model->m_realVariableArray[409].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[23] : NAN;
    g_model->m_realVariableArray[408].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[23] : NAN;
    g_model->m_realVariableArray[410].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[23] : NAN;
    g_model->m_realVariableArray[411].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[23] : NAN;
    solver->stateWindowPeakContribution[23] = NAN;
    g_model->m_realVariableArray[417].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[24] : NAN;
    g_model->m_realVariableArray[414].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[24] : NAN;
    g_model->m_realVariableArray[413].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[24] : NAN;
    g_model->m_realVariableArray[415].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[24] : NAN;
    g_model->m_realVariableArray[416].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[24] : NAN;
    solver->stateWindowPeakContribution[24] = NAN;
    g_model->m_realVariableArray[422].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[25] : NAN;
    g_model->m_realVariableArray[419].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[25] : NAN;
    g_model->m_realVariableArray[418].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[25] : NAN;
    g_model->m_realVariableArray[420].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[25] : NAN;
    g_model->m_realVariableArray[421].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[25] : NAN;
    solver->stateWindowPeakContribution[25] = NAN;
    g_model->m_realVariableArray[297].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[26] : NAN;
    g_model->m_realVariableArray[294].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[26] : NAN;
    g_model->m_realVariableArray[293].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[26] : NAN;
    g_model->m_realVariableArray[295].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[26] : NAN;
    g_model->m_realVariableArray[296].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[26] : NAN;
    solver->stateWindowPeakContribution[26] = NAN;
    g_model->m_realVariableArray[302].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[27] : NAN;
    g_model->m_realVariableArray[299].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[27] : NAN;
    g_model->m_realVariableArray[298].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[27] : NAN;
    g_model->m_realVariableArray[300].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[27] : NAN;
    g_model->m_realVariableArray[301].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[27] : NAN;
    solver->stateWindowPeakContribution[27] = NAN;
    g_model->m_realVariableArray[307].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[28] : NAN;
    g_model->m_realVariableArray[304].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[28] : NAN;
    g_model->m_realVariableArray[303].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[28] : NAN;
    g_model->m_realVariableArray[305].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[28] : NAN;
    g_model->m_realVariableArray[306].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[28] : NAN;
    solver->stateWindowPeakContribution[28] = NAN;
    g_model->m_realVariableArray[267].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[29] : NAN;
    g_model->m_realVariableArray[264].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[29] : NAN;
    g_model->m_realVariableArray[263].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[29] : NAN;
    g_model->m_realVariableArray[265].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[29] : NAN;
    g_model->m_realVariableArray[266].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[29] : NAN;
    solver->stateWindowPeakContribution[29] = NAN;
    g_model->m_realVariableArray[272].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[30] : NAN;
    g_model->m_realVariableArray[269].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[30] : NAN;
    g_model->m_realVariableArray[268].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[30] : NAN;
    g_model->m_realVariableArray[270].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[30] : NAN;
    g_model->m_realVariableArray[271].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[30] : NAN;
    solver->stateWindowPeakContribution[30] = NAN;
    g_model->m_realVariableArray[277].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[31] : NAN;
    g_model->m_realVariableArray[274].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[31] : NAN;
    g_model->m_realVariableArray[273].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[31] : NAN;
    g_model->m_realVariableArray[275].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[31] : NAN;
    g_model->m_realVariableArray[276].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[31] : NAN;
    solver->stateWindowPeakContribution[31] = NAN;
    g_model->m_realVariableArray[247].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[32] : NAN;
    g_model->m_realVariableArray[244].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[32] : NAN;
    g_model->m_realVariableArray[243].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[32] : NAN;
    g_model->m_realVariableArray[245].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[32] : NAN;
    g_model->m_realVariableArray[246].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[32] : NAN;
    solver->stateWindowPeakContribution[32] = NAN;
    g_model->m_realVariableArray[252].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[33] : NAN;
    g_model->m_realVariableArray[249].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[33] : NAN;
    g_model->m_realVariableArray[248].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[33] : NAN;
    g_model->m_realVariableArray[250].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[33] : NAN;
    g_model->m_realVariableArray[251].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[33] : NAN;
    solver->stateWindowPeakContribution[33] = NAN;
    g_model->m_realVariableArray[257].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[34] : NAN;
    g_model->m_realVariableArray[254].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[34] : NAN;
    g_model->m_realVariableArray[253].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[34] : NAN;
    g_model->m_realVariableArray[255].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[34] : NAN;
    g_model->m_realVariableArray[256].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[34] : NAN;
    solver->stateWindowPeakContribution[34] = NAN;
    g_model->m_realVariableArray[262].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[35] : NAN;
    g_model->m_realVariableArray[259].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[35] : NAN;
    g_model->m_realVariableArray[258].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[35] : NAN;
    g_model->m_realVariableArray[260].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[35] : NAN;
    g_model->m_realVariableArray[261].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[35] : NAN;
    solver->stateWindowPeakContribution[35] = NAN;
    g_model->m_realVariableArray[282].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[36] : NAN;
    g_model->m_realVariableArray[279].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[36] : NAN;
    g_model->m_realVariableArray[278].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[36] : NAN;
    g_model->m_realVariableArray[280].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[36] : NAN;
    g_model->m_realVariableArray[281].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[36] : NAN;
    solver->stateWindowPeakContribution[36] = NAN;
    g_model->m_realVariableArray[287].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[37] : NAN;
    g_model->m_realVariableArray[284].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[37] : NAN;
    g_model->m_realVariableArray[283].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[37] : NAN;
    g_model->m_realVariableArray[285].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[37] : NAN;
    g_model->m_realVariableArray[286].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[37] : NAN;
    solver->stateWindowPeakContribution[37] = NAN;
    g_model->m_realVariableArray[292].value = solver->stateContributionSamples > 0 ? (real_T)solver->stateControlledCount[38] : NAN;
    g_model->m_realVariableArray[289].value = solver->stateContributionSamples > 0 ? solver->stateCumulativeContribution[38] : NAN;
    g_model->m_realVariableArray[288].value = solver->stateContributionSamples > 0 ? solver->stateInstantContribution[38] : NAN;
    g_model->m_realVariableArray[290].value = solver->stateContributionSamples > 0 ? solver->statePeakContribution[38] : NAN;
    g_model->m_realVariableArray[291].value = solver->stateContributionSamples > 0 ? solver->stateWindowPeakContribution[38] : NAN;
    solver->stateWindowPeakContribution[38] = NAN;
}

int DAERoot_TrimFourBar(sunrealtype t, N_Vector y, N_Vector yp, sunrealtype* gout, void* user_data)
{
    return 0;
}

int CalculateResetIDAStateVal_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, bool isRootEvent)
{
    (void)isRootEvent;
    return 0;
}

/* Sort the source events in place and collect distinct events in the current window.
 * On -1, the output may be partial and must not be used. */
int IsHaveIdaTimeEvents_TrimFourBar(real_T t, real_T* eventTimes, int capacity, DAEUseData_TrimFourBar* g_useData)
{
    int eventCount = 0;
    const real_T segmentStartTime = t - g_useData->g_model->m_simTime.stepTime;

    if (capacity <= 0)
    {
        return -1;
    }
    if (g_useData->timeEventsNum > 1)
    {
        qsort(g_useData->g_timeEvents, (size_t)g_useData->timeEventsNum, sizeof(real_T), CompareIdaEventTimes_TrimFourBar);
    }

    for (int eventIndex = 0; eventIndex < g_useData->timeEventsNum; ++eventIndex)
    {
        const real_T eventTime = g_useData->g_timeEvents[eventIndex];
        if (!((eventTime < t && eventTime > segmentStartTime) || fabs(eventTime - t) < EPS))
        {
            continue;
        }
        if (eventCount > 0 && !(fabs(eventTime - eventTimes[eventCount - 1]) > EPS))
        {
            continue;
        }
        if (eventCount >= capacity)
        {
            return -1;
        }
        eventTimes[eventCount++] = eventTime;
    }
    return eventCount;
}

int CompareIdaEventTimes_TrimFourBar(const void* data1, const void* data2)
{
    const real_T value1 = *((const real_T*)data1);
    const real_T value2 = *((const real_T*)data2);
    return (value1 > value2) - (value1 < value2);
}

