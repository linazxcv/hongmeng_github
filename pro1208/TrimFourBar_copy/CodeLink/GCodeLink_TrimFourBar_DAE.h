/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_DAE.h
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


#ifndef CODE_LINK_DAE_H
#define CODE_LINK_DAE_H
#include <float.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#include "Libs/GBasicAlgorithm.h"
#include "GCodeLink_TrimFourBar_interface.h"

#include "GCodeLink_TrimFourBar_Derivatives.h"

#include <ida/ida.h>
#include <math.h>
#include <nvector/nvector_serial.h>
#include <stdio.h>
#include <sundials/sundials_types.h>
#include <sundials/sundials_math.h>
#include <sunlinsol/sunlinsol_dense.h>
#include <sunmatrix/sunmatrix_dense.h>

double SolverDiagnosticCpuTime_TrimFourBar(void);
double SolverDiagnosticWallTime_TrimFourBar(void);
int SetDiagnosticStage_TrimFourBar(int stage);

typedef struct
{
    real_T startTime;
    real_T endTime;
    real_T totalTime;
    real_T reltol;
    real_T abstol;
    sunrealtype dTout;
    N_Vector y;
    void* cvode_mem;
    SUNContext sunctx;
    SUNLinearSolver LS;
    SUNMatrix A;
    N_Vector ydot;
    N_Vector diagnosticErrors, diagnosticWeights;
    real_T stateInstantContribution[39], stateCumulativeContribution[39], statePeakContribution[39];
    real_T stateWindowPeakContribution[39];
    long int stateControlledCount[39], stateContributionSamples;
    long int stepsNum, etfailsNum, feNum, grootNum, jeNum;
    long int rootsfoundNum, timeEventsNum;
    long int lastSteps, lastErrorTestFails, lastFunctionEvaluations, lastRootEvaluations, lastJacobianEvaluations;
    long int linearResidualEvaluations, lastLinearResidualEvaluations, discontinuityCount;
    double cpuTimeSec;
    real_T stepLog10Current, stepLog10Min, stepLog10Max;
    real_T stepLog10WindowMin, stepLog10WindowMax;
    uint32_T specificRoots[1];
    bool_T isFistEventsMess, isStateInitialized, diagnosticInitialized;
    real_T forcedEventTime;
    bool_T isEventProcessing;
    model_TrimFourBar useData;
} DAESolverSetting_TrimFourBar;

typedef struct
{
    model_TrimFourBar* g_model;
    State_TrimFourBar* g_modelX;
    StateDot_TrimFourBar* g_modelXDot;
    DAESolverSetting_TrimFourBar* solver;
    real_T* g_timeEvents;
    int timeEventsNum;
    int* g_timeEventPeriods;
    int timeEventPeriodNum;
} DAEUseData_TrimFourBar;

bool InitDAESolver_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* useData);
void InitDAEStateVal_TrimFourBar(DAESolverSetting_TrimFourBar* solver, State_TrimFourBar g_modelX);
int DAEDerivFunc_TrimFourBar(sunrealtype t, N_Vector y, N_Vector ydot, void* user_data);
/* The returned buffer is overwritten on the next call; calls must be serialized. */
char* CalculateDAEStateVal_TrimFourBar(DAESolverSetting_TrimFourBar* solver, real_T t, DAEUseData_TrimFourBar* g_useData);
/* IDA residual callback: res = F(t, y, yp). */
int DAEResFunc_TrimFourBar(sunrealtype t, N_Vector y, N_Vector yp, N_Vector res, void* user_data);
void ReleaseDAEMemory_TrimFourBar(DAESolverSetting_TrimFourBar* solver);
void PrintIDAInfor_TrimFourBar(DAESolverSetting_TrimFourBar* solver);
/* Accumulate counter deltas only when all queries succeed. */
void UpdateDAESolverStatistics_TrimFourBar(DAESolverSetting_TrimFourBar* solver);
void UpdateIdaSolverDiagnostic_TrimFourBar(DAESolverSetting_TrimFourBar* solver, model_TrimFourBar* g_model);
int DAERoot_TrimFourBar(sunrealtype t, N_Vector y, N_Vector yp, sunrealtype* gout, void* user_data);
int CalculateResetIDAStateVal_TrimFourBar(DAESolverSetting_TrimFourBar* solver, DAEUseData_TrimFourBar* g_useData, bool isRootEvent);
int IsHaveIdaTimeEvents_TrimFourBar(real_T t, real_T* eventTimes, int capacity, DAEUseData_TrimFourBar* g_useData);
int CompareIdaEventTimes_TrimFourBar(const void* data1, const void* data2);

#endif
