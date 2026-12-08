#if !defined(_WIN32) && !defined(_POSIX_C_SOURCE)
#define _POSIX_C_SOURCE 199309L
#endif
/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar.c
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

#include "GCodeLink_TrimFourBar.h"
#include "GCodeLink_TrimFourBar_DAE.h"
#include <float.h>
#include <stdio.h>
#include <stdlib.h>



#define SIMTIME  g_model.m_simTime.currTime

#ifdef GCKONTROL_COMPILE
# define DATA_STRUCT_PREFIX        // Used by GCKontrol
#else
# define DATA_STRUCT_PREFIX static // Used by user
#endif

DATA_STRUCT_PREFIX model_TrimFourBar g_model = { 0 };
int32_T _step_tm;
DATA_STRUCT_PREFIX State_TrimFourBar model_State = { 0 };
DATA_STRUCT_PREFIX StateDot_TrimFourBar model_StateDot = { 0 };
DATA_STRUCT_PREFIX DAESolverSetting_TrimFourBar dae_solverSetting = {0};
DATA_STRUCT_PREFIX DAEUseData_TrimFourBar dae_useData = {0};
real_T model_TimeEvents[1] = {0}; 
int model_TimeEventPeriods[1] = {0};

#include "GCodeLink_TrimFourBar_Trim.c"

static const real_T JointForceangles_AArray_44[] = { 0, 0, 0 };
static const real_T JointForceangles_BArray_45[] = { 0, 0, 0 };
static const real_T JointForcetstopArray_48[] = { 0, 0, 0, 0 };
static const real_T JointInitangles_AArray_54[] = { 0, 0, 0 };
static const real_T JointInitangles_BArray_55[] = { 0, 0, 0 };
static const real_T JointInitd0Array_56[] = { 0, 0, 0 };
static const real_T JointInitdd0Array_57[] = { 0, 0, 0 };
static const real_T JointResidualangles_AArray_63[] = { 0, 0, 0 };
static const real_T JointResidualangles_BArray_64[] = { 0, 0, 0 };
static const real_T JointForceangles_AArray_75[] = { 0, 0, 0 };
static const real_T JointForceangles_BArray_76[] = { 0, 0, 0 };
static const real_T JointForcetstopArray_79[] = { 0, 0, 0, 0 };
static const real_T JointInitangles_AArray_85[] = { 0, 0, 0 };
static const real_T JointInitangles_BArray_86[] = { 0, 0, 0 };
static const real_T JointInitd0Array_87[] = { 0, 0, 0 };
static const real_T JointInitdd0Array_88[] = { 0, 0, 0 };
static const real_T JointResidualangles_AArray_94[] = { 0, 0, 0 };
static const real_T JointResidualangles_BArray_95[] = { 0, 0, 0 };
static const real_T JointForceangles_AArray_106[] = { 0, 0, 0 };
static const real_T JointForceangles_BArray_107[] = { 0, 0, 0 };
static const real_T JointForceaxisArray_108[] = { 0, 0, 0 };
static const real_T JointForcerstopArray_110[] = { 0, 0, 0, 0 };
static const real_T JointForcetstopArray_111[] = { 0, 0, 0, 0 };
static const real_T JointInitangles_AArray_116[] = { 0, 0, 0 };
static const real_T JointInitangles_BArray_117[] = { 0, 0, 0 };
static const real_T JointInitaxisArray_118[] = { 0, 0, 0 };
static const real_T JointInitd0Array_119[] = { 0, 0, 0 };
static const real_T JointInitdd0Array_120[] = { 0, 0, 0 };
static const real_T JointResidualangles_AArray_125[] = { 0, 0, 0 };
static const real_T JointResidualangles_BArray_126[] = { 0, 0, 0 };
static const real_T JointResidualaxisArray_127[] = { 0, 0, 0 };
static const real_T JointForceaxisArray_138[] = { 0, 0, 0 };
static const real_T JointInitaxisArray_144[] = { 0, 0, 0 };
static const real_T JointResidualaxisArray_149[] = { 0, 0, 0 };
static real_T JointForcedampArray_46[] = { 0, 0 };
static real_T JointForcerstopArray_47[] = { 0, 0, 0, 0 };
static real_T JointInitang0Array_53[] = { 0, 0, 0 };
static real_T JointInitw0Array_58[] = { 0, 0, 0 };
static real_T JointForcedampArray_77[] = { 0, 0 };
static real_T JointForcerstopArray_78[] = { 0, 0, 0, 0 };
static real_T JointInitang0Array_84[] = { 0, 0, 0 };
static real_T JointInitw0Array_89[] = { 0, 0, 0 };
static real_T JointForcedampArray_109[] = { 0, 0 };
static real_T JointForcedampArray_139[] = { 0, 0 };


// define static variables for module reset operate
static MBSJointC_Code_5InVar GroundPoseInData_0;      //Base$GroundPoseInData
static MBSJointC_Code_5OutVar GroundPoseOuData_1;      //Base$GroundPoseOuData
static MBSJointC_Code_5ParVar GroundPosePaData_2;      //Base$GroundPosePaData
static SimVar simVarTmp;      //simVarTmp
static bool_T GroundPose_initFlag_3;      //Base$GroundPose_initFlag
static MBSTyreSimpleC_Code_2InVar JointInitInData_49;      //Rev1$JointInitInData
static MBSTyreSimpleC_Code_2OutVar JointInitOuData_50;      //Rev1$JointInitOuData
static MBSTyreSimpleC_Code_2ParVar JointInitPaData_51;      //Rev1$JointInitPaData
static bool_T JointInit_initFlag_52;      //Rev1$JointInit_initFlag
static bool Ix_initFlag_27;      //Crank1$Ix_initFlag
static bool Iv_initFlag_25;      //Crank1$Iv_initFlag
static bool Iq_initFlag_24;      //Crank1$Iq_initFlag
static bool Iw_initFlag_26;      //Crank1$Iw_initFlag
static MBSTyreSimpleC_Code_6InVar BodyKinInData_20;      //Crank1$BodyKinInData
static MBSTyreSimpleC_Code_6OutVar BodyKinOuData_21;      //Crank1$BodyKinOuData
static MBSTyreSimpleC_Code_6ParVar BodyKinPaData_22;      //Crank1$BodyKinPaData
static bool_T BodyKin_initFlag_23;      //Crank1$BodyKin_initFlag
static MBSTyreSimpleC_Code_2InVar JointInitInData_112;      //Sph2$JointInitInData
static MBSTyreSimpleC_Code_2OutVar JointInitOuData_113;      //Sph2$JointInitOuData
static MBSTyreSimpleC_Code_2ParVar JointInitPaData_114;      //Sph2$JointInitPaData
static bool_T JointInit_initFlag_115;      //Sph2$JointInit_initFlag
static MBSTyreSimpleC_Code_2InVar JointInitInData_140;      //Uni3$JointInitInData
static MBSTyreSimpleC_Code_2OutVar JointInitOuData_141;      //Uni3$JointInitOuData
static MBSTyreSimpleC_Code_2ParVar JointInitPaData_142;      //Uni3$JointInitPaData
static bool_T JointInit_initFlag_143;      //Uni3$JointInit_initFlag
static bool Ix_initFlag_39;      //Crank2$Ix_initFlag
static bool Iv_initFlag_37;      //Crank2$Iv_initFlag
static bool Iq_initFlag_36;      //Crank2$Iq_initFlag
static bool Iw_initFlag_38;      //Crank2$Iw_initFlag
static MBSTyreSimpleC_Code_6InVar BodyKinInData_32;      //Crank2$BodyKinInData
static MBSTyreSimpleC_Code_6OutVar BodyKinOuData_33;      //Crank2$BodyKinOuData
static MBSTyreSimpleC_Code_6ParVar BodyKinPaData_34;      //Crank2$BodyKinPaData
static bool_T BodyKin_initFlag_35;      //Crank2$BodyKin_initFlag
static bool Ix_initFlag_15;      //Coupler$Ix_initFlag
static bool Iv_initFlag_13;      //Coupler$Iv_initFlag
static bool Iq_initFlag_12;      //Coupler$Iq_initFlag
static bool Iw_initFlag_14;      //Coupler$Iw_initFlag
static MBSTyreSimpleC_Code_6InVar BodyKinInData_8;      //Coupler$BodyKinInData
static MBSTyreSimpleC_Code_6OutVar BodyKinOuData_9;      //Coupler$BodyKinOuData
static MBSTyreSimpleC_Code_6ParVar BodyKinPaData_10;      //Coupler$BodyKinPaData
static bool_T BodyKin_initFlag_11;      //Coupler$BodyKin_initFlag
static MBSTyreSimpleC_Code_1InVar JointForceInData_40;      //Rev1$JointForceInData
static MBSTyreSimpleC_Code_1OutVar JointForceOuData_41;      //Rev1$JointForceOuData
static MBSTyreSimpleC_Code_1ParVar JointForcePaData_42;      //Rev1$JointForcePaData
static bool_T JointForce_initFlag_43;      //Rev1$JointForce_initFlag
static MBSTyreSimpleC_Code_1InVar JointForceInData_71;      //Rev4$JointForceInData
static MBSTyreSimpleC_Code_1OutVar JointForceOuData_72;      //Rev4$JointForceOuData
static MBSTyreSimpleC_Code_1ParVar JointForcePaData_73;      //Rev4$JointForcePaData
static bool_T JointForce_initFlag_74;      //Rev4$JointForce_initFlag
static MBSTyreSimpleC_Code_1InVar JointForceInData_102;      //Sph2$JointForceInData
static MBSTyreSimpleC_Code_1OutVar JointForceOuData_103;      //Sph2$JointForceOuData
static MBSTyreSimpleC_Code_1ParVar JointForcePaData_104;      //Sph2$JointForcePaData
static bool_T JointForce_initFlag_105;      //Sph2$JointForce_initFlag
static MBSBodyC_CodeInVar BodyDynInData_16;      //Crank1$BodyDynInData
static MBSBodyC_CodeOutVar BodyDynOuData_17;      //Crank1$BodyDynOuData
static MBSBodyC_CodeParVar BodyDynPaData_18;      //Crank1$BodyDynPaData
static bool_T BodyDyn_initFlag_19;      //Crank1$BodyDyn_initFlag
static MBSTyreSimpleC_Code_3InVar JointResidualInData_59;      //Rev1$JointResidualInData
static MBSTyreSimpleC_Code_3OutVar JointResidualOuData_60;      //Rev1$JointResidualOuData
static MBSTyreSimpleC_Code_3ParVar JointResidualPaData_61;      //Rev1$JointResidualPaData
static bool_T JointResidual_initFlag_62;      //Rev1$JointResidual_initFlag
static MBSTyreSimpleC_Code_1InVar JointForceInData_134;      //Uni3$JointForceInData
static MBSTyreSimpleC_Code_1OutVar JointForceOuData_135;      //Uni3$JointForceOuData
static MBSTyreSimpleC_Code_1ParVar JointForcePaData_136;      //Uni3$JointForcePaData
static bool_T JointForce_initFlag_137;      //Uni3$JointForce_initFlag
static MBSBodyC_CodeInVar BodyDynInData_28;      //Crank2$BodyDynInData
static MBSBodyC_CodeOutVar BodyDynOuData_29;      //Crank2$BodyDynOuData
static MBSBodyC_CodeParVar BodyDynPaData_30;      //Crank2$BodyDynPaData
static bool_T BodyDyn_initFlag_31;      //Crank2$BodyDyn_initFlag
static MBSTyreSimpleC_Code_3InVar JointResidualInData_90;      //Rev4$JointResidualInData
static MBSTyreSimpleC_Code_3OutVar JointResidualOuData_91;      //Rev4$JointResidualOuData
static MBSTyreSimpleC_Code_3ParVar JointResidualPaData_92;      //Rev4$JointResidualPaData
static bool_T JointResidual_initFlag_93;      //Rev4$JointResidual_initFlag
static MBSBodyC_CodeInVar BodyDynInData_4;      //Coupler$BodyDynInData
static MBSBodyC_CodeOutVar BodyDynOuData_5;      //Coupler$BodyDynOuData
static MBSBodyC_CodeParVar BodyDynPaData_6;      //Coupler$BodyDynPaData
static bool_T BodyDyn_initFlag_7;      //Coupler$BodyDyn_initFlag
static MBSTyreSimpleC_Code_3InVar JointResidualInData_121;      //Sph2$JointResidualInData
static MBSTyreSimpleC_Code_3OutVar JointResidualOuData_122;      //Sph2$JointResidualOuData
static MBSTyreSimpleC_Code_3ParVar JointResidualPaData_123;      //Sph2$JointResidualPaData
static bool_T JointResidual_initFlag_124;      //Sph2$JointResidual_initFlag
static MBSTyreSimpleC_Code_3InVar JointResidualInData_145;      //Uni3$JointResidualInData
static MBSTyreSimpleC_Code_3OutVar JointResidualOuData_146;      //Uni3$JointResidualOuData
static MBSTyreSimpleC_Code_3ParVar JointResidualPaData_147;      //Uni3$JointResidualPaData
static bool_T JointResidual_initFlag_148;      //Uni3$JointResidual_initFlag
static MBSTyreSimpleC_Code_2InVar JointInitInData_80;      //Rev4$JointInitInData
static MBSTyreSimpleC_Code_2OutVar JointInitOuData_81;      //Rev4$JointInitOuData
static MBSTyreSimpleC_Code_2ParVar JointInitPaData_82;      //Rev4$JointInitPaData
static bool_T JointInit_initFlag_83;      //Rev4$JointInit_initFlag


void InitPrintErrorMess_TrimFourBar(void(*ModelError)(const char* errorMess, double time, enum ErrMsgType type))
{
    m_printErrorMess = ModelError;
}
MAYBE_UNUSED static int m_isUpdateContinuousState = 0;

void CreateInstance_TrimFourBar(void);
void InitValue_TrimFourBar(void);
void Reset_TrimFourBar(void);

void TrimFourBar_init(void)
{
    CreateInstance_TrimFourBar();
    InitValue_TrimFourBar();
}
void CreateInstance_TrimFourBar(void)
{
    (void)memset(&g_model,0,sizeof(model_TrimFourBar));
    ResetDiagnosticRuntime_TrimFourBar();
    ReleaseDAEMemory_TrimFourBar(&dae_solverSetting);
    memset(&dae_solverSetting, 0, sizeof(dae_solverSetting));
    g_model.m_realVariableArray[0].value = 0.001;	//SIM_STEP
    g_model.m_simTime.stepTime =0.001;
    _step_tm = (int32_T)(g_model.m_simTime.stepTime * 20000);

    // Trim Variables
    g_model.m_int8VariableArray[0].value = 0;	//TrimIndex
    g_model.m_boolVariableArray[0].value = 0;	//TrimIsOneCal
    g_model.m_boolVariableArray[1].value = true;	//TrimIsSucess
    g_model.m_int16VariableArray[0].value = 1;	//TrimRandomNum
    g_model.m_int16VariableArray[1].value = 600;	//TrimIterNum
    g_model.m_realVariableArray[1].value = 360.0;	//trim_root$Sph2$angles0[0][1][0][0]_MaxVal
    g_model.m_realVariableArray[2].value = -360.0;	//trim_root$Sph2$angles0[0][1][0][0]_MinVal
    g_model.m_realVariableArray[3].value = 0.0;	//trim_root$Sph2$angles0[0][1][0][0]_InitVal
    g_model.m_realVariableArray[4].value = 360.0;	//trim_root$Uni3$ang0[0][1][0][0]_MaxVal
    g_model.m_realVariableArray[5].value = -360.0;	//trim_root$Uni3$ang0[0][1][0][0]_MinVal
    g_model.m_realVariableArray[6].value = 0.0;	//trim_root$Uni3$ang0[0][1][0][0]_InitVal
    g_model.m_realVariableArray[7].value = 0.0;	//trim_Rev4$JointResidual.C[0][1]_funVal
    g_model.m_realVariableArray[8].value = 0.0;	//trim_Rev4$JointResidual.C[0][2]_funVal

    // Global Parameters
    g_model.m_realVariableArray[0].value = 0.001;	//SIM_STEP
    g_model.m_simTime.stepTime =0.001;
    _step_tm = (int32_T)(g_model.m_simTime.stepTime * 20000);

    // Trim Variables
    g_model.m_int8VariableArray[0].value = 0;	//TrimIndex
    g_model.m_boolVariableArray[0].value = 0;	//TrimIsOneCal
    g_model.m_boolVariableArray[1].value = true;	//TrimIsSucess
    g_model.m_int16VariableArray[0].value = 1;	//TrimRandomNum
    g_model.m_int16VariableArray[1].value = 600;	//TrimIterNum
    g_model.m_realVariableArray[1].value = 360.0;	//trim_root$Sph2$angles0[0][1][0][0]_MaxVal
    g_model.m_realVariableArray[2].value = -360.0;	//trim_root$Sph2$angles0[0][1][0][0]_MinVal
    g_model.m_realVariableArray[3].value = 0.0;	//trim_root$Sph2$angles0[0][1][0][0]_InitVal
    g_model.m_realVariableArray[4].value = 360.0;	//trim_root$Uni3$ang0[0][1][0][0]_MaxVal
    g_model.m_realVariableArray[5].value = -360.0;	//trim_root$Uni3$ang0[0][1][0][0]_MinVal
    g_model.m_realVariableArray[6].value = 0.0;	//trim_root$Uni3$ang0[0][1][0][0]_InitVal
    g_model.m_realVariableArray[7].value = 0.0;	//trim_Rev4$JointResidual.C[0][1]_funVal
    g_model.m_realVariableArray[8].value = 0.0;	//trim_Rev4$JointResidual.C[0][2]_funVal

    // Global Parameters
    g_model.m_realVariableArray[9].value = 0.0;	//root$Base$angles0
    g_model.m_realVariableArray[10].value = 0.0;	//root$Base$angles0
    g_model.m_realVariableArray[11].value = 0.0;	//root$Base$angles0
    g_model.m_realVariableArray[12].value = 0.0;	//root$Base$x0
    g_model.m_realVariableArray[13].value = 0.0;	//root$Base$x0
    g_model.m_realVariableArray[14].value = 0.0;	//root$Base$x0
    g_model.m_realVariableArray[15].value = 0.001;	//root$Coupler$J
    g_model.m_realVariableArray[16].value = 0.0;	//root$Coupler$J
    g_model.m_realVariableArray[17].value = 0.0;	//root$Coupler$J
    g_model.m_realVariableArray[18].value = 0.0;	//root$Coupler$J
    g_model.m_realVariableArray[19].value = 0.08333333330000001;	//root$Coupler$J
    g_model.m_realVariableArray[20].value = 0.0;	//root$Coupler$J
    g_model.m_realVariableArray[21].value = 0.0;	//root$Coupler$J
    g_model.m_realVariableArray[22].value = 0.0;	//root$Coupler$J
    g_model.m_realVariableArray[23].value = 0.08333333330000001;	//root$Coupler$J
    g_model.m_realVariableArray[24].value = 0.0;	//root$Coupler$g
    g_model.m_realVariableArray[25].value = 0.0;	//root$Coupler$g
    g_model.m_realVariableArray[26].value = -9.81;	//root$Coupler$g
    g_model.m_realVariableArray[27].value = 1.0;	//root$Coupler$m
    g_model.m_realVariableArray[28].value = 0.001;	//root$Crank1$J
    g_model.m_realVariableArray[29].value = 0.0;	//root$Crank1$J
    g_model.m_realVariableArray[30].value = 0.0;	//root$Crank1$J
    g_model.m_realVariableArray[31].value = 0.0;	//root$Crank1$J
    g_model.m_realVariableArray[32].value = 0.08333333330000001;	//root$Crank1$J
    g_model.m_realVariableArray[33].value = 0.0;	//root$Crank1$J
    g_model.m_realVariableArray[34].value = 0.0;	//root$Crank1$J
    g_model.m_realVariableArray[35].value = 0.0;	//root$Crank1$J
    g_model.m_realVariableArray[36].value = 0.08333333330000001;	//root$Crank1$J
    g_model.m_realVariableArray[37].value = 0.0;	//root$Crank1$g
    g_model.m_realVariableArray[38].value = 0.0;	//root$Crank1$g
    g_model.m_realVariableArray[39].value = -9.81;	//root$Crank1$g
    g_model.m_realVariableArray[40].value = 1.0;	//root$Crank1$m
    g_model.m_realVariableArray[41].value = 0.001;	//root$Crank2$J
    g_model.m_realVariableArray[42].value = 0.0;	//root$Crank2$J
    g_model.m_realVariableArray[43].value = 0.0;	//root$Crank2$J
    g_model.m_realVariableArray[44].value = 0.0;	//root$Crank2$J
    g_model.m_realVariableArray[45].value = 0.08333333330000001;	//root$Crank2$J
    g_model.m_realVariableArray[46].value = 0.0;	//root$Crank2$J
    g_model.m_realVariableArray[47].value = 0.0;	//root$Crank2$J
    g_model.m_realVariableArray[48].value = 0.0;	//root$Crank2$J
    g_model.m_realVariableArray[49].value = 0.08333333330000001;	//root$Crank2$J
    g_model.m_realVariableArray[50].value = 0.0;	//root$Crank2$g
    g_model.m_realVariableArray[51].value = 0.0;	//root$Crank2$g
    g_model.m_realVariableArray[52].value = -9.81;	//root$Crank2$g
    g_model.m_realVariableArray[53].value = 1.0;	//root$Crank2$m
    g_model.m_realVariableArray[54].value = 0.0;	//root$Rev1$axis
    g_model.m_realVariableArray[55].value = 1.0;	//root$Rev1$axis
    g_model.m_realVariableArray[56].value = 0.0;	//root$Rev1$axis
    g_model.m_realVariableArray[57].value = 0.0;	//root$Rev1$c_stop
    g_model.m_realVariableArray[58].value = 0.0;	//root$Rev1$d_rot
    g_model.m_realVariableArray[59].value = 0.0;	//root$Rev1$k_stop
    g_model.m_realVariableArray[60].value = 30.0;	//root$Rev1$phi0
    g_model.m_realVariableArray[61].value = 0.0;	//root$Rev1$phi_max
    g_model.m_realVariableArray[62].value = 0.0;	//root$Rev1$phi_min
    g_model.m_realVariableArray[63].value = 0.0;	//root$Rev1$r_A
    g_model.m_realVariableArray[64].value = 0.0;	//root$Rev1$r_A
    g_model.m_realVariableArray[65].value = 0.0;	//root$Rev1$r_A
    g_model.m_realVariableArray[66].value = -0.5;	//root$Rev1$r_B
    g_model.m_realVariableArray[67].value = 0.0;	//root$Rev1$r_B
    g_model.m_realVariableArray[68].value = 0.0;	//root$Rev1$r_B
    g_model.m_realVariableArray[69].value = 0.0;	//root$Rev1$w0
    g_model.m_realVariableArray[70].value = 0.0;	//root$Rev4$axis
    g_model.m_realVariableArray[71].value = 1.0;	//root$Rev4$axis
    g_model.m_realVariableArray[72].value = 0.0;	//root$Rev4$axis
    g_model.m_realVariableArray[73].value = 0.0;	//root$Rev4$c_stop
    g_model.m_realVariableArray[74].value = 0.0;	//root$Rev4$d_rot
    g_model.m_realVariableArray[75].value = 0.0;	//root$Rev4$k_stop
    g_model.m_realVariableArray[76].value = 0.0;	//root$Rev4$phi0
    g_model.m_realVariableArray[77].value = 0.0;	//root$Rev4$phi_max
    g_model.m_realVariableArray[78].value = 0.0;	//root$Rev4$phi_min
    g_model.m_realVariableArray[79].value = 1.0;	//root$Rev4$r_A
    g_model.m_realVariableArray[80].value = 0.0;	//root$Rev4$r_A
    g_model.m_realVariableArray[81].value = 0.0;	//root$Rev4$r_A
    g_model.m_realVariableArray[82].value = -0.5;	//root$Rev4$r_B
    g_model.m_realVariableArray[83].value = 0.0;	//root$Rev4$r_B
    g_model.m_realVariableArray[84].value = 0.0;	//root$Rev4$r_B
    g_model.m_realVariableArray[85].value = 0.0;	//root$Rev4$w0
    g_model.m_realVariableArray[86].value = 0.0;	//root$Sph2$angles0
    g_model.m_realVariableArray[87].value = 0.0;	//root$Sph2$angles0
    g_model.m_realVariableArray[88].value = 0.0;	//root$Sph2$angles0
    g_model.m_realVariableArray[89].value = 0.0;	//root$Sph2$d_rot
    g_model.m_realVariableArray[90].value = 0.5;	//root$Sph2$r_A
    g_model.m_realVariableArray[91].value = 0.0;	//root$Sph2$r_A
    g_model.m_realVariableArray[92].value = 0.0;	//root$Sph2$r_A
    g_model.m_realVariableArray[93].value = -0.5;	//root$Sph2$r_B
    g_model.m_realVariableArray[94].value = 0.0;	//root$Sph2$r_B
    g_model.m_realVariableArray[95].value = 0.0;	//root$Sph2$r_B
    g_model.m_realVariableArray[96].value = 0.0;	//root$Sph2$w0
    g_model.m_realVariableArray[97].value = 0.0;	//root$Sph2$w0
    g_model.m_realVariableArray[98].value = 0.0;	//root$Sph2$w0
    g_model.m_realVariableArray[99].value = 20.0;	//root$Uni3$alpha
    g_model.m_realVariableArray[100].value = 180.0;	//root$Uni3$ang0
    g_model.m_realVariableArray[101].value = 0.0;	//root$Uni3$ang0
    g_model.m_realVariableArray[102].value = 90.0;	//root$Uni3$ang0
    g_model.m_realVariableArray[103].value = 0.0;	//root$Uni3$angles_A
    g_model.m_realVariableArray[104].value = 0.0;	//root$Uni3$angles_A
    g_model.m_realVariableArray[105].value = 90.0;	//root$Uni3$angles_A
    g_model.m_realVariableArray[106].value = 0.0;	//root$Uni3$angles_B
    g_model.m_realVariableArray[107].value = 90.0;	//root$Uni3$angles_B
    g_model.m_realVariableArray[108].value = 0.0;	//root$Uni3$angles_B
    g_model.m_realVariableArray[109].value = 20.0;	//root$Uni3$beta
    g_model.m_realVariableArray[110].value = 0.0;	//root$Uni3$d0
    g_model.m_realVariableArray[111].value = 0.0;	//root$Uni3$d0
    g_model.m_realVariableArray[112].value = 0.0;	//root$Uni3$d0
    g_model.m_realVariableArray[113].value = 0.0;	//root$Uni3$d_rot
    g_model.m_realVariableArray[114].value = 0.0;	//root$Uni3$d_trans
    g_model.m_realVariableArray[115].value = 0.0;	//root$Uni3$dd0
    g_model.m_realVariableArray[116].value = 0.0;	//root$Uni3$dd0
    g_model.m_realVariableArray[117].value = 0.0;	//root$Uni3$dd0
    g_model.m_realVariableArray[118].value = 5.0;	//root$Uni3$jtype
    g_model.m_realVariableArray[119].value = 0.5;	//root$Uni3$r_A
    g_model.m_realVariableArray[120].value = 0.0;	//root$Uni3$r_A
    g_model.m_realVariableArray[121].value = 0.0;	//root$Uni3$r_A
    g_model.m_realVariableArray[122].value = 0.5;	//root$Uni3$r_B
    g_model.m_realVariableArray[123].value = 0.0;	//root$Uni3$r_B
    g_model.m_realVariableArray[124].value = 0.0;	//root$Uni3$r_B
    g_model.m_realVariableArray[125].value = 0.0;	//root$Uni3$rstop
    g_model.m_realVariableArray[126].value = 0.0;	//root$Uni3$rstop
    g_model.m_realVariableArray[127].value = 0.0;	//root$Uni3$rstop
    g_model.m_realVariableArray[128].value = 0.0;	//root$Uni3$rstop
    g_model.m_realVariableArray[129].value = 0.0;	//root$Uni3$tstop
    g_model.m_realVariableArray[130].value = 0.0;	//root$Uni3$tstop
    g_model.m_realVariableArray[131].value = 0.0;	//root$Uni3$tstop
    g_model.m_realVariableArray[132].value = 0.0;	//root$Uni3$tstop
    g_model.m_realVariableArray[133].value = 0.0;	//root$Uni3$w0
    g_model.m_realVariableArray[134].value = 0.0;	//root$Uni3$w0
    g_model.m_realVariableArray[135].value = 0.0;	//root$Uni3$w0


    // Module Variables
    g_model.m_realVariableArray[136].value = 0.0;	//Base$Zero.out1
    g_model.m_realVariableArray[137].value = 0.0;	//Rev1$Zero.out1
    g_model.m_realVariableArray[138].value = 0.0;	//Rev4$Zero.out1
    g_model.m_realVariableArray[139].value = 0.0;	//Sph2$Zero.out1
    g_model.m_realVariableArray[140].value = 0.0;	//Uni3$Zero.out1
    g_model.m_realVariableArray[141].value = 0.0;	//Rev1$JointForce.lam0
    g_model.m_realVariableArray[142].value = 0.0;	//Rev1$JointForce.lam1
    g_model.m_realVariableArray[143].value = 0.0;	//Rev1$JointForce.lam2
    g_model.m_realVariableArray[144].value = 0.0;	//Rev1$JointForce.lam3
    g_model.m_realVariableArray[145].value = 0.0;	//Rev1$JointForce.lam4
    g_model.m_realVariableArray[146].value = 0.0;	//Rev1$JointForce.lam5
    g_model.m_realVariableArray[147].value = 0.0;	//Rev4$JointForce.lam0
    g_model.m_realVariableArray[148].value = 0.0;	//Rev4$JointForce.lam1
    g_model.m_realVariableArray[149].value = 0.0;	//Rev4$JointForce.lam2
    g_model.m_realVariableArray[150].value = 0.0;	//Rev4$JointForce.lam3
    g_model.m_realVariableArray[151].value = 0.0;	//Rev4$JointForce.lam4
    g_model.m_realVariableArray[152].value = 0.0;	//Rev4$JointForce.lam5
    g_model.m_realVariableArray[153].value = 0.0;	//Sph2$JointForce.lam0
    g_model.m_realVariableArray[154].value = 0.0;	//Sph2$JointForce.lam1
    g_model.m_realVariableArray[155].value = 0.0;	//Sph2$JointForce.lam2
    g_model.m_realVariableArray[156].value = 0.0;	//Sph2$JointForce.lam3
    g_model.m_realVariableArray[157].value = 0.0;	//Sph2$JointForce.lam4
    g_model.m_realVariableArray[158].value = 0.0;	//Sph2$JointForce.lam5
    g_model.m_realVariableArray[159].value = 0.0;	//Rev1$JointResidual.lam0
    g_model.m_realVariableArray[160].value = 0.0;	//Rev1$JointResidual.lam1
    g_model.m_realVariableArray[161].value = 0.0;	//Rev1$JointResidual.lam2
    g_model.m_realVariableArray[162].value = 0.0;	//Rev1$JointResidual.lam3
    g_model.m_realVariableArray[163].value = 0.0;	//Rev1$JointResidual.lam4
    g_model.m_realVariableArray[164].value = 0.0;	//Rev1$JointResidual.lam5
    g_model.m_realVariableArray[165].value = 0.0;	//Rev1$L0.z
    g_model.m_realVariableArray[166].value = 0.0;	//Rev1$L1.z
    g_model.m_realVariableArray[167].value = 0.0;	//Rev1$L2.z
    g_model.m_realVariableArray[168].value = 0.0;	//Rev1$L3.z
    g_model.m_realVariableArray[169].value = 0.0;	//Rev1$L4.z
    g_model.m_realVariableArray[170].value = 0.0;	//Rev1$L5.z
    g_model.m_realVariableArray[171].value = 0.0;	//Uni3$JointForce.lam0
    g_model.m_realVariableArray[172].value = 0.0;	//Uni3$JointForce.lam1
    g_model.m_realVariableArray[173].value = 0.0;	//Uni3$JointForce.lam2
    g_model.m_realVariableArray[174].value = 0.0;	//Uni3$JointForce.lam3
    g_model.m_realVariableArray[175].value = 0.0;	//Uni3$JointForce.lam4
    g_model.m_realVariableArray[176].value = 0.0;	//Uni3$JointForce.lam5
    g_model.m_realVariableArray[177].value = 0.0;	//Rev4$JointResidual.lam0
    g_model.m_realVariableArray[178].value = 0.0;	//Rev4$JointResidual.lam1
    g_model.m_realVariableArray[179].value = 0.0;	//Rev4$JointResidual.lam2
    g_model.m_realVariableArray[180].value = 0.0;	//Rev4$JointResidual.lam3
    g_model.m_realVariableArray[181].value = 0.0;	//Rev4$JointResidual.lam4
    g_model.m_realVariableArray[182].value = 0.0;	//Rev4$JointResidual.lam5
    g_model.m_realVariableArray[183].value = 0.0;	//Rev4$L0.z
    g_model.m_realVariableArray[184].value = 0.0;	//Rev4$L1.z
    g_model.m_realVariableArray[185].value = 0.0;	//Rev4$L2.z
    g_model.m_realVariableArray[186].value = 0.0;	//Rev4$L3.z
    g_model.m_realVariableArray[187].value = 0.0;	//Rev4$L4.z
    g_model.m_realVariableArray[188].value = 0.0;	//Rev4$L5.z
    g_model.m_realVariableArray[189].value = 0.0;	//Sph2$JointResidual.lam0
    g_model.m_realVariableArray[190].value = 0.0;	//Sph2$JointResidual.lam1
    g_model.m_realVariableArray[191].value = 0.0;	//Sph2$JointResidual.lam2
    g_model.m_realVariableArray[192].value = 0.0;	//Sph2$JointResidual.lam3
    g_model.m_realVariableArray[193].value = 0.0;	//Sph2$JointResidual.lam4
    g_model.m_realVariableArray[194].value = 0.0;	//Sph2$JointResidual.lam5
    g_model.m_realVariableArray[195].value = 0.0;	//Sph2$L0.z
    g_model.m_realVariableArray[196].value = 0.0;	//Sph2$L1.z
    g_model.m_realVariableArray[197].value = 0.0;	//Sph2$L2.z
    g_model.m_realVariableArray[198].value = 0.0;	//Sph2$L3.z
    g_model.m_realVariableArray[199].value = 0.0;	//Sph2$L4.z
    g_model.m_realVariableArray[200].value = 0.0;	//Sph2$L5.z
    g_model.m_realVariableArray[201].value = 0.0;	//Uni3$JointResidual.lam0
    g_model.m_realVariableArray[202].value = 0.0;	//Uni3$JointResidual.lam1
    g_model.m_realVariableArray[203].value = 0.0;	//Uni3$JointResidual.lam2
    g_model.m_realVariableArray[204].value = 0.0;	//Uni3$JointResidual.lam3
    g_model.m_realVariableArray[205].value = 0.0;	//Uni3$JointResidual.lam4
    g_model.m_realVariableArray[206].value = 0.0;	//Uni3$JointResidual.lam5
    g_model.m_realVariableArray[207].value = 0.0;	//Uni3$L0.z
    g_model.m_realVariableArray[208].value = 0.0;	//Uni3$L1.z
    g_model.m_realVariableArray[209].value = 0.0;	//Uni3$L2.z
    g_model.m_realVariableArray[210].value = 0.0;	//Uni3$L3.z
    g_model.m_realVariableArray[211].value = 0.0;	//Uni3$L4.z
    g_model.m_realVariableArray[212].value = 0.0;	//Uni3$L5.z
    // loop iter Variables
    model_State.m_realVariableArray[39].value = 0; //loop iter var : Uni3$JointForcelam0
    model_State.m_realVariableArray[40].value = 0; //loop iter var : Uni3$JointForcelam1
    model_State.m_realVariableArray[41].value = 0; //loop iter var : Uni3$JointForcelam2
    model_State.m_realVariableArray[42].value = 0; //loop iter var : Uni3$JointForcelam3
    model_State.m_realVariableArray[43].value = 0; //loop iter var : Uni3$JointForcelam4
    model_State.m_realVariableArray[44].value = 0; //loop iter var : Uni3$JointForcelam5
    model_State.m_realVariableArray[45].value = 0; //loop iter var : Rev4$JointForcelam0
    model_State.m_realVariableArray[46].value = 0; //loop iter var : Rev4$JointForcelam1
    model_State.m_realVariableArray[47].value = 0; //loop iter var : Rev4$JointForcelam2
    model_State.m_realVariableArray[48].value = 0; //loop iter var : Rev4$JointForcelam3
    model_State.m_realVariableArray[49].value = 0; //loop iter var : Rev4$JointForcelam4
    model_State.m_realVariableArray[50].value = 0; //loop iter var : Rev4$JointForcelam5
    model_State.m_realVariableArray[51].value = 0; //loop iter var : Sph2$JointForcelam0
    model_State.m_realVariableArray[52].value = 0; //loop iter var : Sph2$JointForcelam1
    model_State.m_realVariableArray[53].value = 0; //loop iter var : Sph2$JointForcelam2
    model_State.m_realVariableArray[54].value = 0; //loop iter var : Sph2$JointForcelam3
    model_State.m_realVariableArray[55].value = 0; //loop iter var : Sph2$JointForcelam4
    model_State.m_realVariableArray[56].value = 0; //loop iter var : Sph2$JointForcelam5
    model_State.m_realVariableArray[57].value = 0; //loop iter var : Rev1$JointForcelam0
    model_State.m_realVariableArray[58].value = 0; //loop iter var : Rev1$JointForcelam1
    model_State.m_realVariableArray[59].value = 0; //loop iter var : Rev1$JointForcelam2
    model_State.m_realVariableArray[60].value = 0; //loop iter var : Rev1$JointForcelam3
    model_State.m_realVariableArray[61].value = 0; //loop iter var : Rev1$JointForcelam4
    model_State.m_realVariableArray[62].value = 0; //loop iter var : Rev1$JointForcelam5
    g_model.m_realVariableArray[213].value = 0.0;	//SolverDiagnostic.DiagnosticSchemaVersion
    g_model.m_realVariableArray[214].value = 0.0;	//SolverDiagnostic.ErrorContributionKind
    g_model.m_realVariableArray[215].value = 0.0;	//SolverDiagnostic.FrequencySampleValid
    g_model.m_realVariableArray[216].value = 0.0;	//SolverDiagnostic.FrequencySampleTime
    g_model.m_realVariableArray[217].value = 0.0;	//SolverDiagnostic.FrequencyStatus
    g_model.m_realVariableArray[218].value = 0.0;	//SolverDiagnostic.Seg_RkWallSec
    g_model.m_realVariableArray[219].value = 0.0;	//SolverDiagnostic.Seg_CvodeWallSec
    g_model.m_realVariableArray[220].value = 0.0;	//SolverDiagnostic.Seg_IdaWallSec
    g_model.m_realVariableArray[221].value = 0.0;	//SolverDiagnostic.Seg_OtherWallSec
    g_model.m_realVariableArray[222].value = 0.0;	//SolverDiagnostic.Seg_TotalWallSec
    g_model.m_realVariableArray[223].value = 0.0;	//SolverDiagnostic.Seg_InitializationWallSec
    g_model.m_realVariableArray[224].value = 0.0;	//SolverDiagnostic.Seg_DiagnosticWallSec
    g_model.m_realVariableArray[225].value = 0.0;	//SolverDiagnostic.Global_ElapsedTimeSec
    g_model.m_realVariableArray[226].value = 0.0;	//SolverDiagnostic.Ida_IntegrationSteps
    g_model.m_realVariableArray[227].value = 0.0;	//SolverDiagnostic.Ida_ResidualEvaluations
    g_model.m_realVariableArray[228].value = 0.0;	//SolverDiagnostic.Ida_LinearResidualEvaluations
    g_model.m_realVariableArray[229].value = 0.0;	//SolverDiagnostic.Ida_ErrorTestFails
    g_model.m_realVariableArray[230].value = 0.0;	//SolverDiagnostic.Ida_JacobianEvaluations
    g_model.m_realVariableArray[231].value = 0.0;	//SolverDiagnostic.Ida_RootEvaluations
    g_model.m_realVariableArray[232].value = 0.0;	//SolverDiagnostic.Ida_Discontinuities
    g_model.m_realVariableArray[233].value = 0.0;	//SolverDiagnostic.Ida_BdfSteps
    g_model.m_realVariableArray[234].value = 0.0;	//SolverDiagnostic.Ida_CpuTimeSec
    g_model.m_realVariableArray[235].value = 0.0;	//SolverDiagnostic.Ida_StepLog10Current
    g_model.m_realVariableArray[236].value = 0.0;	//SolverDiagnostic.Ida_StepLog10Min
    g_model.m_realVariableArray[237].value = 0.0;	//SolverDiagnostic.Ida_StepLog10Max
    g_model.m_realVariableArray[238].value = 0.0;	//SolverDiagnostic.Ida_StepLog10WindowMin
    g_model.m_realVariableArray[239].value = 0.0;	//SolverDiagnostic.Ida_StepLog10WindowMax
    g_model.m_realVariableArray[240].value = 0.0;	//SolverDiagnostic.Ida_AvgResidualEvaluationCpuSec
    g_model.m_realVariableArray[241].value = 0.0;	//SolverDiagnostic.Ida_AvgIntegrationStepCpuSec
    g_model.m_realVariableArray[242].value = 0.0;	//SolverDiagnostic.Ida_StateErrorSamples
    g_model.m_realVariableArray[243].value = 0.0;	//SolverDiagnostic.Ida_StateInstant32
    g_model.m_realVariableArray[244].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative32
    g_model.m_realVariableArray[245].value = 0.0;	//SolverDiagnostic.Ida_StatePeak32
    g_model.m_realVariableArray[246].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak32
    g_model.m_realVariableArray[247].value = 0.0;	//SolverDiagnostic.Ida_StateControlled32
    g_model.m_realVariableArray[248].value = 0.0;	//SolverDiagnostic.Ida_StateInstant33
    g_model.m_realVariableArray[249].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative33
    g_model.m_realVariableArray[250].value = 0.0;	//SolverDiagnostic.Ida_StatePeak33
    g_model.m_realVariableArray[251].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak33
    g_model.m_realVariableArray[252].value = 0.0;	//SolverDiagnostic.Ida_StateControlled33
    g_model.m_realVariableArray[253].value = 0.0;	//SolverDiagnostic.Ida_StateInstant34
    g_model.m_realVariableArray[254].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative34
    g_model.m_realVariableArray[255].value = 0.0;	//SolverDiagnostic.Ida_StatePeak34
    g_model.m_realVariableArray[256].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak34
    g_model.m_realVariableArray[257].value = 0.0;	//SolverDiagnostic.Ida_StateControlled34
    g_model.m_realVariableArray[258].value = 0.0;	//SolverDiagnostic.Ida_StateInstant35
    g_model.m_realVariableArray[259].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative35
    g_model.m_realVariableArray[260].value = 0.0;	//SolverDiagnostic.Ida_StatePeak35
    g_model.m_realVariableArray[261].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak35
    g_model.m_realVariableArray[262].value = 0.0;	//SolverDiagnostic.Ida_StateControlled35
    g_model.m_realVariableArray[263].value = 0.0;	//SolverDiagnostic.Ida_StateInstant29
    g_model.m_realVariableArray[264].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative29
    g_model.m_realVariableArray[265].value = 0.0;	//SolverDiagnostic.Ida_StatePeak29
    g_model.m_realVariableArray[266].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak29
    g_model.m_realVariableArray[267].value = 0.0;	//SolverDiagnostic.Ida_StateControlled29
    g_model.m_realVariableArray[268].value = 0.0;	//SolverDiagnostic.Ida_StateInstant30
    g_model.m_realVariableArray[269].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative30
    g_model.m_realVariableArray[270].value = 0.0;	//SolverDiagnostic.Ida_StatePeak30
    g_model.m_realVariableArray[271].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak30
    g_model.m_realVariableArray[272].value = 0.0;	//SolverDiagnostic.Ida_StateControlled30
    g_model.m_realVariableArray[273].value = 0.0;	//SolverDiagnostic.Ida_StateInstant31
    g_model.m_realVariableArray[274].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative31
    g_model.m_realVariableArray[275].value = 0.0;	//SolverDiagnostic.Ida_StatePeak31
    g_model.m_realVariableArray[276].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak31
    g_model.m_realVariableArray[277].value = 0.0;	//SolverDiagnostic.Ida_StateControlled31
    g_model.m_realVariableArray[278].value = 0.0;	//SolverDiagnostic.Ida_StateInstant36
    g_model.m_realVariableArray[279].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative36
    g_model.m_realVariableArray[280].value = 0.0;	//SolverDiagnostic.Ida_StatePeak36
    g_model.m_realVariableArray[281].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak36
    g_model.m_realVariableArray[282].value = 0.0;	//SolverDiagnostic.Ida_StateControlled36
    g_model.m_realVariableArray[283].value = 0.0;	//SolverDiagnostic.Ida_StateInstant37
    g_model.m_realVariableArray[284].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative37
    g_model.m_realVariableArray[285].value = 0.0;	//SolverDiagnostic.Ida_StatePeak37
    g_model.m_realVariableArray[286].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak37
    g_model.m_realVariableArray[287].value = 0.0;	//SolverDiagnostic.Ida_StateControlled37
    g_model.m_realVariableArray[288].value = 0.0;	//SolverDiagnostic.Ida_StateInstant38
    g_model.m_realVariableArray[289].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative38
    g_model.m_realVariableArray[290].value = 0.0;	//SolverDiagnostic.Ida_StatePeak38
    g_model.m_realVariableArray[291].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak38
    g_model.m_realVariableArray[292].value = 0.0;	//SolverDiagnostic.Ida_StateControlled38
    g_model.m_realVariableArray[293].value = 0.0;	//SolverDiagnostic.Ida_StateInstant26
    g_model.m_realVariableArray[294].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative26
    g_model.m_realVariableArray[295].value = 0.0;	//SolverDiagnostic.Ida_StatePeak26
    g_model.m_realVariableArray[296].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak26
    g_model.m_realVariableArray[297].value = 0.0;	//SolverDiagnostic.Ida_StateControlled26
    g_model.m_realVariableArray[298].value = 0.0;	//SolverDiagnostic.Ida_StateInstant27
    g_model.m_realVariableArray[299].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative27
    g_model.m_realVariableArray[300].value = 0.0;	//SolverDiagnostic.Ida_StatePeak27
    g_model.m_realVariableArray[301].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak27
    g_model.m_realVariableArray[302].value = 0.0;	//SolverDiagnostic.Ida_StateControlled27
    g_model.m_realVariableArray[303].value = 0.0;	//SolverDiagnostic.Ida_StateInstant28
    g_model.m_realVariableArray[304].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative28
    g_model.m_realVariableArray[305].value = 0.0;	//SolverDiagnostic.Ida_StatePeak28
    g_model.m_realVariableArray[306].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak28
    g_model.m_realVariableArray[307].value = 0.0;	//SolverDiagnostic.Ida_StateControlled28
    g_model.m_realVariableArray[308].value = 0.0;	//SolverDiagnostic.Ida_StateInstant6
    g_model.m_realVariableArray[309].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative6
    g_model.m_realVariableArray[310].value = 0.0;	//SolverDiagnostic.Ida_StatePeak6
    g_model.m_realVariableArray[311].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak6
    g_model.m_realVariableArray[312].value = 0.0;	//SolverDiagnostic.Ida_StateControlled6
    g_model.m_realVariableArray[313].value = 0.0;	//SolverDiagnostic.Ida_StateInstant7
    g_model.m_realVariableArray[314].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative7
    g_model.m_realVariableArray[315].value = 0.0;	//SolverDiagnostic.Ida_StatePeak7
    g_model.m_realVariableArray[316].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak7
    g_model.m_realVariableArray[317].value = 0.0;	//SolverDiagnostic.Ida_StateControlled7
    g_model.m_realVariableArray[318].value = 0.0;	//SolverDiagnostic.Ida_StateInstant8
    g_model.m_realVariableArray[319].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative8
    g_model.m_realVariableArray[320].value = 0.0;	//SolverDiagnostic.Ida_StatePeak8
    g_model.m_realVariableArray[321].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak8
    g_model.m_realVariableArray[322].value = 0.0;	//SolverDiagnostic.Ida_StateControlled8
    g_model.m_realVariableArray[323].value = 0.0;	//SolverDiagnostic.Ida_StateInstant9
    g_model.m_realVariableArray[324].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative9
    g_model.m_realVariableArray[325].value = 0.0;	//SolverDiagnostic.Ida_StatePeak9
    g_model.m_realVariableArray[326].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak9
    g_model.m_realVariableArray[327].value = 0.0;	//SolverDiagnostic.Ida_StateControlled9
    g_model.m_realVariableArray[328].value = 0.0;	//SolverDiagnostic.Ida_StateInstant3
    g_model.m_realVariableArray[329].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative3
    g_model.m_realVariableArray[330].value = 0.0;	//SolverDiagnostic.Ida_StatePeak3
    g_model.m_realVariableArray[331].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak3
    g_model.m_realVariableArray[332].value = 0.0;	//SolverDiagnostic.Ida_StateControlled3
    g_model.m_realVariableArray[333].value = 0.0;	//SolverDiagnostic.Ida_StateInstant4
    g_model.m_realVariableArray[334].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative4
    g_model.m_realVariableArray[335].value = 0.0;	//SolverDiagnostic.Ida_StatePeak4
    g_model.m_realVariableArray[336].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak4
    g_model.m_realVariableArray[337].value = 0.0;	//SolverDiagnostic.Ida_StateControlled4
    g_model.m_realVariableArray[338].value = 0.0;	//SolverDiagnostic.Ida_StateInstant5
    g_model.m_realVariableArray[339].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative5
    g_model.m_realVariableArray[340].value = 0.0;	//SolverDiagnostic.Ida_StatePeak5
    g_model.m_realVariableArray[341].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak5
    g_model.m_realVariableArray[342].value = 0.0;	//SolverDiagnostic.Ida_StateControlled5
    g_model.m_realVariableArray[343].value = 0.0;	//SolverDiagnostic.Ida_StateInstant10
    g_model.m_realVariableArray[344].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative10
    g_model.m_realVariableArray[345].value = 0.0;	//SolverDiagnostic.Ida_StatePeak10
    g_model.m_realVariableArray[346].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak10
    g_model.m_realVariableArray[347].value = 0.0;	//SolverDiagnostic.Ida_StateControlled10
    g_model.m_realVariableArray[348].value = 0.0;	//SolverDiagnostic.Ida_StateInstant11
    g_model.m_realVariableArray[349].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative11
    g_model.m_realVariableArray[350].value = 0.0;	//SolverDiagnostic.Ida_StatePeak11
    g_model.m_realVariableArray[351].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak11
    g_model.m_realVariableArray[352].value = 0.0;	//SolverDiagnostic.Ida_StateControlled11
    g_model.m_realVariableArray[353].value = 0.0;	//SolverDiagnostic.Ida_StateInstant12
    g_model.m_realVariableArray[354].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative12
    g_model.m_realVariableArray[355].value = 0.0;	//SolverDiagnostic.Ida_StatePeak12
    g_model.m_realVariableArray[356].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak12
    g_model.m_realVariableArray[357].value = 0.0;	//SolverDiagnostic.Ida_StateControlled12
    g_model.m_realVariableArray[358].value = 0.0;	//SolverDiagnostic.Ida_StateInstant0
    g_model.m_realVariableArray[359].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative0
    g_model.m_realVariableArray[360].value = 0.0;	//SolverDiagnostic.Ida_StatePeak0
    g_model.m_realVariableArray[361].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak0
    g_model.m_realVariableArray[362].value = 0.0;	//SolverDiagnostic.Ida_StateControlled0
    g_model.m_realVariableArray[363].value = 0.0;	//SolverDiagnostic.Ida_StateInstant1
    g_model.m_realVariableArray[364].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative1
    g_model.m_realVariableArray[365].value = 0.0;	//SolverDiagnostic.Ida_StatePeak1
    g_model.m_realVariableArray[366].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak1
    g_model.m_realVariableArray[367].value = 0.0;	//SolverDiagnostic.Ida_StateControlled1
    g_model.m_realVariableArray[368].value = 0.0;	//SolverDiagnostic.Ida_StateInstant2
    g_model.m_realVariableArray[369].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative2
    g_model.m_realVariableArray[370].value = 0.0;	//SolverDiagnostic.Ida_StatePeak2
    g_model.m_realVariableArray[371].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak2
    g_model.m_realVariableArray[372].value = 0.0;	//SolverDiagnostic.Ida_StateControlled2
    g_model.m_realVariableArray[373].value = 0.0;	//SolverDiagnostic.Ida_StateInstant19
    g_model.m_realVariableArray[374].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative19
    g_model.m_realVariableArray[375].value = 0.0;	//SolverDiagnostic.Ida_StatePeak19
    g_model.m_realVariableArray[376].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak19
    g_model.m_realVariableArray[377].value = 0.0;	//SolverDiagnostic.Ida_StateControlled19
    g_model.m_realVariableArray[378].value = 0.0;	//SolverDiagnostic.Ida_StateInstant20
    g_model.m_realVariableArray[379].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative20
    g_model.m_realVariableArray[380].value = 0.0;	//SolverDiagnostic.Ida_StatePeak20
    g_model.m_realVariableArray[381].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak20
    g_model.m_realVariableArray[382].value = 0.0;	//SolverDiagnostic.Ida_StateControlled20
    g_model.m_realVariableArray[383].value = 0.0;	//SolverDiagnostic.Ida_StateInstant21
    g_model.m_realVariableArray[384].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative21
    g_model.m_realVariableArray[385].value = 0.0;	//SolverDiagnostic.Ida_StatePeak21
    g_model.m_realVariableArray[386].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak21
    g_model.m_realVariableArray[387].value = 0.0;	//SolverDiagnostic.Ida_StateControlled21
    g_model.m_realVariableArray[388].value = 0.0;	//SolverDiagnostic.Ida_StateInstant22
    g_model.m_realVariableArray[389].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative22
    g_model.m_realVariableArray[390].value = 0.0;	//SolverDiagnostic.Ida_StatePeak22
    g_model.m_realVariableArray[391].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak22
    g_model.m_realVariableArray[392].value = 0.0;	//SolverDiagnostic.Ida_StateControlled22
    g_model.m_realVariableArray[393].value = 0.0;	//SolverDiagnostic.Ida_StateInstant16
    g_model.m_realVariableArray[394].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative16
    g_model.m_realVariableArray[395].value = 0.0;	//SolverDiagnostic.Ida_StatePeak16
    g_model.m_realVariableArray[396].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak16
    g_model.m_realVariableArray[397].value = 0.0;	//SolverDiagnostic.Ida_StateControlled16
    g_model.m_realVariableArray[398].value = 0.0;	//SolverDiagnostic.Ida_StateInstant17
    g_model.m_realVariableArray[399].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative17
    g_model.m_realVariableArray[400].value = 0.0;	//SolverDiagnostic.Ida_StatePeak17
    g_model.m_realVariableArray[401].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak17
    g_model.m_realVariableArray[402].value = 0.0;	//SolverDiagnostic.Ida_StateControlled17
    g_model.m_realVariableArray[403].value = 0.0;	//SolverDiagnostic.Ida_StateInstant18
    g_model.m_realVariableArray[404].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative18
    g_model.m_realVariableArray[405].value = 0.0;	//SolverDiagnostic.Ida_StatePeak18
    g_model.m_realVariableArray[406].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak18
    g_model.m_realVariableArray[407].value = 0.0;	//SolverDiagnostic.Ida_StateControlled18
    g_model.m_realVariableArray[408].value = 0.0;	//SolverDiagnostic.Ida_StateInstant23
    g_model.m_realVariableArray[409].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative23
    g_model.m_realVariableArray[410].value = 0.0;	//SolverDiagnostic.Ida_StatePeak23
    g_model.m_realVariableArray[411].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak23
    g_model.m_realVariableArray[412].value = 0.0;	//SolverDiagnostic.Ida_StateControlled23
    g_model.m_realVariableArray[413].value = 0.0;	//SolverDiagnostic.Ida_StateInstant24
    g_model.m_realVariableArray[414].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative24
    g_model.m_realVariableArray[415].value = 0.0;	//SolverDiagnostic.Ida_StatePeak24
    g_model.m_realVariableArray[416].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak24
    g_model.m_realVariableArray[417].value = 0.0;	//SolverDiagnostic.Ida_StateControlled24
    g_model.m_realVariableArray[418].value = 0.0;	//SolverDiagnostic.Ida_StateInstant25
    g_model.m_realVariableArray[419].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative25
    g_model.m_realVariableArray[420].value = 0.0;	//SolverDiagnostic.Ida_StatePeak25
    g_model.m_realVariableArray[421].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak25
    g_model.m_realVariableArray[422].value = 0.0;	//SolverDiagnostic.Ida_StateControlled25
    g_model.m_realVariableArray[423].value = 0.0;	//SolverDiagnostic.Ida_StateInstant13
    g_model.m_realVariableArray[424].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative13
    g_model.m_realVariableArray[425].value = 0.0;	//SolverDiagnostic.Ida_StatePeak13
    g_model.m_realVariableArray[426].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak13
    g_model.m_realVariableArray[427].value = 0.0;	//SolverDiagnostic.Ida_StateControlled13
    g_model.m_realVariableArray[428].value = 0.0;	//SolverDiagnostic.Ida_StateInstant14
    g_model.m_realVariableArray[429].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative14
    g_model.m_realVariableArray[430].value = 0.0;	//SolverDiagnostic.Ida_StatePeak14
    g_model.m_realVariableArray[431].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak14
    g_model.m_realVariableArray[432].value = 0.0;	//SolverDiagnostic.Ida_StateControlled14
    g_model.m_realVariableArray[433].value = 0.0;	//SolverDiagnostic.Ida_StateInstant15
    g_model.m_realVariableArray[434].value = 0.0;	//SolverDiagnostic.Ida_StateCumulative15
    g_model.m_realVariableArray[435].value = 0.0;	//SolverDiagnostic.Ida_StatePeak15
    g_model.m_realVariableArray[436].value = 0.0;	//SolverDiagnostic.Ida_StateWindowPeak15
    g_model.m_realVariableArray[437].value = 0.0;	//SolverDiagnostic.Ida_StateControlled15

    g_model.m_float64VariableArray[0].value = 0;	//Base$P_potential.x
    g_model.m_float64VariableArray[1].value = 0;	//Base$P_potential.x
    g_model.m_float64VariableArray[2].value = 0;	//Base$P_potential.x
    g_model.m_float64VariableArray[3].value = 0;	//Base$P_potential.v
    g_model.m_float64VariableArray[4].value = 0;	//Base$P_potential.v
    g_model.m_float64VariableArray[5].value = 0;	//Base$P_potential.v
    g_model.m_float64VariableArray[6].value = 0;	//Base$P_potential.a
    g_model.m_float64VariableArray[7].value = 0;	//Base$P_potential.a
    g_model.m_float64VariableArray[8].value = 0;	//Base$P_potential.a
    g_model.m_float64VariableArray[9].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[10].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[11].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[12].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[13].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[14].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[15].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[16].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[17].value = 0;	//Base$P_potential.R
    g_model.m_float64VariableArray[18].value = 0;	//Base$P_potential.w
    g_model.m_float64VariableArray[19].value = 0;	//Base$P_potential.w
    g_model.m_float64VariableArray[20].value = 0;	//Base$P_potential.w
    g_model.m_float64VariableArray[21].value = 0;	//Base$P_potential.alpha
    g_model.m_float64VariableArray[22].value = 0;	//Base$P_potential.alpha
    g_model.m_float64VariableArray[23].value = 0;	//Base$P_potential.alpha
    g_model.m_float64VariableArray[24].value = 0;	//Coupler$P_potential.x
    g_model.m_float64VariableArray[25].value = 0;	//Coupler$P_potential.x
    g_model.m_float64VariableArray[26].value = 0;	//Coupler$P_potential.x
    g_model.m_float64VariableArray[27].value = 0;	//Coupler$P_potential.v
    g_model.m_float64VariableArray[28].value = 0;	//Coupler$P_potential.v
    g_model.m_float64VariableArray[29].value = 0;	//Coupler$P_potential.v
    g_model.m_float64VariableArray[30].value = 0;	//Coupler$P_potential.a
    g_model.m_float64VariableArray[31].value = 0;	//Coupler$P_potential.a
    g_model.m_float64VariableArray[32].value = 0;	//Coupler$P_potential.a
    g_model.m_float64VariableArray[33].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[34].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[35].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[36].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[37].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[38].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[39].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[40].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[41].value = 0;	//Coupler$P_potential.R
    g_model.m_float64VariableArray[42].value = 0;	//Coupler$P_potential.w
    g_model.m_float64VariableArray[43].value = 0;	//Coupler$P_potential.w
    g_model.m_float64VariableArray[44].value = 0;	//Coupler$P_potential.w
    g_model.m_float64VariableArray[45].value = 0;	//Coupler$P_potential.alpha
    g_model.m_float64VariableArray[46].value = 0;	//Coupler$P_potential.alpha
    g_model.m_float64VariableArray[47].value = 0;	//Coupler$P_potential.alpha
    g_model.m_float64VariableArray[48].value = 0;	//Crank1$P_potential.x
    g_model.m_float64VariableArray[49].value = 0;	//Crank1$P_potential.x
    g_model.m_float64VariableArray[50].value = 0;	//Crank1$P_potential.x
    g_model.m_float64VariableArray[51].value = 0;	//Crank1$P_potential.v
    g_model.m_float64VariableArray[52].value = 0;	//Crank1$P_potential.v
    g_model.m_float64VariableArray[53].value = 0;	//Crank1$P_potential.v
    g_model.m_float64VariableArray[54].value = 0;	//Crank1$P_potential.a
    g_model.m_float64VariableArray[55].value = 0;	//Crank1$P_potential.a
    g_model.m_float64VariableArray[56].value = 0;	//Crank1$P_potential.a
    g_model.m_float64VariableArray[57].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[58].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[59].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[60].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[61].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[62].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[63].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[64].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[65].value = 0;	//Crank1$P_potential.R
    g_model.m_float64VariableArray[66].value = 0;	//Crank1$P_potential.w
    g_model.m_float64VariableArray[67].value = 0;	//Crank1$P_potential.w
    g_model.m_float64VariableArray[68].value = 0;	//Crank1$P_potential.w
    g_model.m_float64VariableArray[69].value = 0;	//Crank1$P_potential.alpha
    g_model.m_float64VariableArray[70].value = 0;	//Crank1$P_potential.alpha
    g_model.m_float64VariableArray[71].value = 0;	//Crank1$P_potential.alpha
    g_model.m_float64VariableArray[72].value = 0;	//Crank2$P_potential.x
    g_model.m_float64VariableArray[73].value = 0;	//Crank2$P_potential.x
    g_model.m_float64VariableArray[74].value = 0;	//Crank2$P_potential.x
    g_model.m_float64VariableArray[75].value = 0;	//Crank2$P_potential.v
    g_model.m_float64VariableArray[76].value = 0;	//Crank2$P_potential.v
    g_model.m_float64VariableArray[77].value = 0;	//Crank2$P_potential.v
    g_model.m_float64VariableArray[78].value = 0;	//Crank2$P_potential.a
    g_model.m_float64VariableArray[79].value = 0;	//Crank2$P_potential.a
    g_model.m_float64VariableArray[80].value = 0;	//Crank2$P_potential.a
    g_model.m_float64VariableArray[81].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[82].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[83].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[84].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[85].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[86].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[87].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[88].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[89].value = 0;	//Crank2$P_potential.R
    g_model.m_float64VariableArray[90].value = 0;	//Crank2$P_potential.w
    g_model.m_float64VariableArray[91].value = 0;	//Crank2$P_potential.w
    g_model.m_float64VariableArray[92].value = 0;	//Crank2$P_potential.w
    g_model.m_float64VariableArray[93].value = 0;	//Crank2$P_potential.alpha
    g_model.m_float64VariableArray[94].value = 0;	//Crank2$P_potential.alpha
    g_model.m_float64VariableArray[95].value = 0;	//Crank2$P_potential.alpha
    g_model.m_float64VariableArray[96].value = 0;	//Rev1$A_flow.F
    g_model.m_float64VariableArray[97].value = 0;	//Rev1$A_flow.F
    g_model.m_float64VariableArray[98].value = 0;	//Rev1$A_flow.F
    g_model.m_float64VariableArray[99].value = 0;	//Rev1$A_flow.T
    g_model.m_float64VariableArray[100].value = 0;	//Rev1$A_flow.T
    g_model.m_float64VariableArray[101].value = 0;	//Rev1$A_flow.T
    g_model.m_float64VariableArray[102].value = 0;	//Rev1$A_potential.x
    g_model.m_float64VariableArray[103].value = 0;	//Rev1$A_potential.x
    g_model.m_float64VariableArray[104].value = 0;	//Rev1$A_potential.x
    g_model.m_float64VariableArray[105].value = 0;	//Rev1$A_potential.v
    g_model.m_float64VariableArray[106].value = 0;	//Rev1$A_potential.v
    g_model.m_float64VariableArray[107].value = 0;	//Rev1$A_potential.v
    g_model.m_float64VariableArray[108].value = 0;	//Rev1$A_potential.a
    g_model.m_float64VariableArray[109].value = 0;	//Rev1$A_potential.a
    g_model.m_float64VariableArray[110].value = 0;	//Rev1$A_potential.a
    g_model.m_float64VariableArray[111].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[112].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[113].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[114].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[115].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[116].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[117].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[118].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[119].value = 0;	//Rev1$A_potential.R
    g_model.m_float64VariableArray[120].value = 0;	//Rev1$A_potential.w
    g_model.m_float64VariableArray[121].value = 0;	//Rev1$A_potential.w
    g_model.m_float64VariableArray[122].value = 0;	//Rev1$A_potential.w
    g_model.m_float64VariableArray[123].value = 0;	//Rev1$A_potential.alpha
    g_model.m_float64VariableArray[124].value = 0;	//Rev1$A_potential.alpha
    g_model.m_float64VariableArray[125].value = 0;	//Rev1$A_potential.alpha
    g_model.m_float64VariableArray[126].value = 0;	//Rev1$B_flow.F
    g_model.m_float64VariableArray[127].value = 0;	//Rev1$B_flow.F
    g_model.m_float64VariableArray[128].value = 0;	//Rev1$B_flow.F
    g_model.m_float64VariableArray[129].value = 0;	//Rev1$B_flow.T
    g_model.m_float64VariableArray[130].value = 0;	//Rev1$B_flow.T
    g_model.m_float64VariableArray[131].value = 0;	//Rev1$B_flow.T
    g_model.m_float64VariableArray[132].value = 0;	//Rev1$B_potential.x
    g_model.m_float64VariableArray[133].value = 0;	//Rev1$B_potential.x
    g_model.m_float64VariableArray[134].value = 0;	//Rev1$B_potential.x
    g_model.m_float64VariableArray[135].value = 0;	//Rev1$B_potential.v
    g_model.m_float64VariableArray[136].value = 0;	//Rev1$B_potential.v
    g_model.m_float64VariableArray[137].value = 0;	//Rev1$B_potential.v
    g_model.m_float64VariableArray[138].value = 0;	//Rev1$B_potential.a
    g_model.m_float64VariableArray[139].value = 0;	//Rev1$B_potential.a
    g_model.m_float64VariableArray[140].value = 0;	//Rev1$B_potential.a
    g_model.m_float64VariableArray[141].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[142].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[143].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[144].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[145].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[146].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[147].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[148].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[149].value = 0;	//Rev1$B_potential.R
    g_model.m_float64VariableArray[150].value = 0;	//Rev1$B_potential.w
    g_model.m_float64VariableArray[151].value = 0;	//Rev1$B_potential.w
    g_model.m_float64VariableArray[152].value = 0;	//Rev1$B_potential.w
    g_model.m_float64VariableArray[153].value = 0;	//Rev1$B_potential.alpha
    g_model.m_float64VariableArray[154].value = 0;	//Rev1$B_potential.alpha
    g_model.m_float64VariableArray[155].value = 0;	//Rev1$B_potential.alpha
    g_model.m_float64VariableArray[156].value = 0;	//Rev4$A_flow.F
    g_model.m_float64VariableArray[157].value = 0;	//Rev4$A_flow.F
    g_model.m_float64VariableArray[158].value = 0;	//Rev4$A_flow.F
    g_model.m_float64VariableArray[159].value = 0;	//Rev4$A_flow.T
    g_model.m_float64VariableArray[160].value = 0;	//Rev4$A_flow.T
    g_model.m_float64VariableArray[161].value = 0;	//Rev4$A_flow.T
    g_model.m_float64VariableArray[162].value = 0;	//Rev4$A_potential.x
    g_model.m_float64VariableArray[163].value = 0;	//Rev4$A_potential.x
    g_model.m_float64VariableArray[164].value = 0;	//Rev4$A_potential.x
    g_model.m_float64VariableArray[165].value = 0;	//Rev4$A_potential.v
    g_model.m_float64VariableArray[166].value = 0;	//Rev4$A_potential.v
    g_model.m_float64VariableArray[167].value = 0;	//Rev4$A_potential.v
    g_model.m_float64VariableArray[168].value = 0;	//Rev4$A_potential.a
    g_model.m_float64VariableArray[169].value = 0;	//Rev4$A_potential.a
    g_model.m_float64VariableArray[170].value = 0;	//Rev4$A_potential.a
    g_model.m_float64VariableArray[171].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[172].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[173].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[174].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[175].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[176].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[177].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[178].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[179].value = 0;	//Rev4$A_potential.R
    g_model.m_float64VariableArray[180].value = 0;	//Rev4$A_potential.w
    g_model.m_float64VariableArray[181].value = 0;	//Rev4$A_potential.w
    g_model.m_float64VariableArray[182].value = 0;	//Rev4$A_potential.w
    g_model.m_float64VariableArray[183].value = 0;	//Rev4$A_potential.alpha
    g_model.m_float64VariableArray[184].value = 0;	//Rev4$A_potential.alpha
    g_model.m_float64VariableArray[185].value = 0;	//Rev4$A_potential.alpha
    g_model.m_float64VariableArray[186].value = 0;	//Rev4$B_flow.F
    g_model.m_float64VariableArray[187].value = 0;	//Rev4$B_flow.F
    g_model.m_float64VariableArray[188].value = 0;	//Rev4$B_flow.F
    g_model.m_float64VariableArray[189].value = 0;	//Rev4$B_flow.T
    g_model.m_float64VariableArray[190].value = 0;	//Rev4$B_flow.T
    g_model.m_float64VariableArray[191].value = 0;	//Rev4$B_flow.T
    g_model.m_float64VariableArray[192].value = 0;	//Rev4$B_potential.x
    g_model.m_float64VariableArray[193].value = 0;	//Rev4$B_potential.x
    g_model.m_float64VariableArray[194].value = 0;	//Rev4$B_potential.x
    g_model.m_float64VariableArray[195].value = 0;	//Rev4$B_potential.v
    g_model.m_float64VariableArray[196].value = 0;	//Rev4$B_potential.v
    g_model.m_float64VariableArray[197].value = 0;	//Rev4$B_potential.v
    g_model.m_float64VariableArray[198].value = 0;	//Rev4$B_potential.a
    g_model.m_float64VariableArray[199].value = 0;	//Rev4$B_potential.a
    g_model.m_float64VariableArray[200].value = 0;	//Rev4$B_potential.a
    g_model.m_float64VariableArray[201].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[202].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[203].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[204].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[205].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[206].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[207].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[208].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[209].value = 0;	//Rev4$B_potential.R
    g_model.m_float64VariableArray[210].value = 0;	//Rev4$B_potential.w
    g_model.m_float64VariableArray[211].value = 0;	//Rev4$B_potential.w
    g_model.m_float64VariableArray[212].value = 0;	//Rev4$B_potential.w
    g_model.m_float64VariableArray[213].value = 0;	//Rev4$B_potential.alpha
    g_model.m_float64VariableArray[214].value = 0;	//Rev4$B_potential.alpha
    g_model.m_float64VariableArray[215].value = 0;	//Rev4$B_potential.alpha
    g_model.m_float64VariableArray[216].value = 0;	//Sph2$A_flow.F
    g_model.m_float64VariableArray[217].value = 0;	//Sph2$A_flow.F
    g_model.m_float64VariableArray[218].value = 0;	//Sph2$A_flow.F
    g_model.m_float64VariableArray[219].value = 0;	//Sph2$A_flow.T
    g_model.m_float64VariableArray[220].value = 0;	//Sph2$A_flow.T
    g_model.m_float64VariableArray[221].value = 0;	//Sph2$A_flow.T
    g_model.m_float64VariableArray[222].value = 0;	//Sph2$A_potential.x
    g_model.m_float64VariableArray[223].value = 0;	//Sph2$A_potential.x
    g_model.m_float64VariableArray[224].value = 0;	//Sph2$A_potential.x
    g_model.m_float64VariableArray[225].value = 0;	//Sph2$A_potential.v
    g_model.m_float64VariableArray[226].value = 0;	//Sph2$A_potential.v
    g_model.m_float64VariableArray[227].value = 0;	//Sph2$A_potential.v
    g_model.m_float64VariableArray[228].value = 0;	//Sph2$A_potential.a
    g_model.m_float64VariableArray[229].value = 0;	//Sph2$A_potential.a
    g_model.m_float64VariableArray[230].value = 0;	//Sph2$A_potential.a
    g_model.m_float64VariableArray[231].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[232].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[233].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[234].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[235].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[236].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[237].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[238].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[239].value = 0;	//Sph2$A_potential.R
    g_model.m_float64VariableArray[240].value = 0;	//Sph2$A_potential.w
    g_model.m_float64VariableArray[241].value = 0;	//Sph2$A_potential.w
    g_model.m_float64VariableArray[242].value = 0;	//Sph2$A_potential.w
    g_model.m_float64VariableArray[243].value = 0;	//Sph2$A_potential.alpha
    g_model.m_float64VariableArray[244].value = 0;	//Sph2$A_potential.alpha
    g_model.m_float64VariableArray[245].value = 0;	//Sph2$A_potential.alpha
    g_model.m_float64VariableArray[246].value = 0;	//Sph2$B_flow.F
    g_model.m_float64VariableArray[247].value = 0;	//Sph2$B_flow.F
    g_model.m_float64VariableArray[248].value = 0;	//Sph2$B_flow.F
    g_model.m_float64VariableArray[249].value = 0;	//Sph2$B_flow.T
    g_model.m_float64VariableArray[250].value = 0;	//Sph2$B_flow.T
    g_model.m_float64VariableArray[251].value = 0;	//Sph2$B_flow.T
    g_model.m_float64VariableArray[252].value = 0;	//Sph2$B_potential.x
    g_model.m_float64VariableArray[253].value = 0;	//Sph2$B_potential.x
    g_model.m_float64VariableArray[254].value = 0;	//Sph2$B_potential.x
    g_model.m_float64VariableArray[255].value = 0;	//Sph2$B_potential.v
    g_model.m_float64VariableArray[256].value = 0;	//Sph2$B_potential.v
    g_model.m_float64VariableArray[257].value = 0;	//Sph2$B_potential.v
    g_model.m_float64VariableArray[258].value = 0;	//Sph2$B_potential.a
    g_model.m_float64VariableArray[259].value = 0;	//Sph2$B_potential.a
    g_model.m_float64VariableArray[260].value = 0;	//Sph2$B_potential.a
    g_model.m_float64VariableArray[261].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[262].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[263].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[264].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[265].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[266].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[267].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[268].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[269].value = 0;	//Sph2$B_potential.R
    g_model.m_float64VariableArray[270].value = 0;	//Sph2$B_potential.w
    g_model.m_float64VariableArray[271].value = 0;	//Sph2$B_potential.w
    g_model.m_float64VariableArray[272].value = 0;	//Sph2$B_potential.w
    g_model.m_float64VariableArray[273].value = 0;	//Sph2$B_potential.alpha
    g_model.m_float64VariableArray[274].value = 0;	//Sph2$B_potential.alpha
    g_model.m_float64VariableArray[275].value = 0;	//Sph2$B_potential.alpha
    g_model.m_float64VariableArray[276].value = 0;	//Uni3$A_flow.F
    g_model.m_float64VariableArray[277].value = 0;	//Uni3$A_flow.F
    g_model.m_float64VariableArray[278].value = 0;	//Uni3$A_flow.F
    g_model.m_float64VariableArray[279].value = 0;	//Uni3$A_flow.T
    g_model.m_float64VariableArray[280].value = 0;	//Uni3$A_flow.T
    g_model.m_float64VariableArray[281].value = 0;	//Uni3$A_flow.T
    g_model.m_float64VariableArray[282].value = 0;	//Uni3$A_potential.x
    g_model.m_float64VariableArray[283].value = 0;	//Uni3$A_potential.x
    g_model.m_float64VariableArray[284].value = 0;	//Uni3$A_potential.x
    g_model.m_float64VariableArray[285].value = 0;	//Uni3$A_potential.v
    g_model.m_float64VariableArray[286].value = 0;	//Uni3$A_potential.v
    g_model.m_float64VariableArray[287].value = 0;	//Uni3$A_potential.v
    g_model.m_float64VariableArray[288].value = 0;	//Uni3$A_potential.a
    g_model.m_float64VariableArray[289].value = 0;	//Uni3$A_potential.a
    g_model.m_float64VariableArray[290].value = 0;	//Uni3$A_potential.a
    g_model.m_float64VariableArray[291].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[292].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[293].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[294].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[295].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[296].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[297].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[298].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[299].value = 0;	//Uni3$A_potential.R
    g_model.m_float64VariableArray[300].value = 0;	//Uni3$A_potential.w
    g_model.m_float64VariableArray[301].value = 0;	//Uni3$A_potential.w
    g_model.m_float64VariableArray[302].value = 0;	//Uni3$A_potential.w
    g_model.m_float64VariableArray[303].value = 0;	//Uni3$A_potential.alpha
    g_model.m_float64VariableArray[304].value = 0;	//Uni3$A_potential.alpha
    g_model.m_float64VariableArray[305].value = 0;	//Uni3$A_potential.alpha
    g_model.m_float64VariableArray[306].value = 0;	//Uni3$B_flow.F
    g_model.m_float64VariableArray[307].value = 0;	//Uni3$B_flow.F
    g_model.m_float64VariableArray[308].value = 0;	//Uni3$B_flow.F
    g_model.m_float64VariableArray[309].value = 0;	//Uni3$B_flow.T
    g_model.m_float64VariableArray[310].value = 0;	//Uni3$B_flow.T
    g_model.m_float64VariableArray[311].value = 0;	//Uni3$B_flow.T
    g_model.m_float64VariableArray[312].value = 0;	//Uni3$B_potential.x
    g_model.m_float64VariableArray[313].value = 0;	//Uni3$B_potential.x
    g_model.m_float64VariableArray[314].value = 0;	//Uni3$B_potential.x
    g_model.m_float64VariableArray[315].value = 0;	//Uni3$B_potential.v
    g_model.m_float64VariableArray[316].value = 0;	//Uni3$B_potential.v
    g_model.m_float64VariableArray[317].value = 0;	//Uni3$B_potential.v
    g_model.m_float64VariableArray[318].value = 0;	//Uni3$B_potential.a
    g_model.m_float64VariableArray[319].value = 0;	//Uni3$B_potential.a
    g_model.m_float64VariableArray[320].value = 0;	//Uni3$B_potential.a
    g_model.m_float64VariableArray[321].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[322].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[323].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[324].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[325].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[326].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[327].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[328].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[329].value = 0;	//Uni3$B_potential.R
    g_model.m_float64VariableArray[330].value = 0;	//Uni3$B_potential.w
    g_model.m_float64VariableArray[331].value = 0;	//Uni3$B_potential.w
    g_model.m_float64VariableArray[332].value = 0;	//Uni3$B_potential.w
    g_model.m_float64VariableArray[333].value = 0;	//Uni3$B_potential.alpha
    g_model.m_float64VariableArray[334].value = 0;	//Uni3$B_potential.alpha
    g_model.m_float64VariableArray[335].value = 0;	//Uni3$B_potential.alpha
    g_model.m_float64VariableArray[336].value = 0;	//Base$GroundPose.x
    g_model.m_float64VariableArray[337].value = 0;	//Base$GroundPose.x
    g_model.m_float64VariableArray[338].value = 0;	//Base$GroundPose.x
    g_model.m_float64VariableArray[339].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[340].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[341].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[342].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[343].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[344].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[345].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[346].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[347].value = 0;	//Base$GroundPose.R
    g_model.m_float64VariableArray[348].value = 0;	//Base$GroundPose.zero3
    g_model.m_float64VariableArray[349].value = 0;	//Base$GroundPose.zero3
    g_model.m_float64VariableArray[350].value = 0;	//Base$GroundPose.zero3
    g_model.m_float64VariableArray[351].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[352].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[353].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[354].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[355].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[356].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[357].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[358].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[359].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[360].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[361].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[362].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[363].value = 0;	//Base$GroundPose.init_out
    g_model.m_float64VariableArray[364].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[365].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[366].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[367].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[368].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[369].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[370].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[371].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[372].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[373].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[374].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[375].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[376].value = 0;	//Rev1$JointInit.init_out
    g_model.m_float64VariableArray[377].value = 0;	//Crank1$split.0
    g_model.m_float64VariableArray[378].value = 0;	//Crank1$split.0
    g_model.m_float64VariableArray[379].value = 0;	//Crank1$split.0
    g_model.m_float64VariableArray[380].value = 0;	//Crank1$split.1
    g_model.m_float64VariableArray[381].value = 0;	//Crank1$split.1
    g_model.m_float64VariableArray[382].value = 0;	//Crank1$split.1
    g_model.m_float64VariableArray[383].value = 0;	//Crank1$split.2
    g_model.m_float64VariableArray[384].value = 0;	//Crank1$split.2
    g_model.m_float64VariableArray[385].value = 0;	//Crank1$split.2
    g_model.m_float64VariableArray[386].value = 0;	//Crank1$split.2
    g_model.m_float64VariableArray[387].value = 0;	//Crank1$split.3
    g_model.m_float64VariableArray[388].value = 0;	//Crank1$split.3
    g_model.m_float64VariableArray[389].value = 0;	//Crank1$split.3
    g_model.m_float64VariableArray[390].value = 0;	//Crank1$Ix.u
    g_model.m_float64VariableArray[391].value = 0;	//Crank1$Ix.u
    g_model.m_float64VariableArray[392].value = 0;	//Crank1$Ix.u
    g_model.m_float64VariableArray[393].value = 0;	//Crank1$Ix.y
    g_model.m_float64VariableArray[394].value = 0;	//Crank1$Ix.y
    g_model.m_float64VariableArray[395].value = 0;	//Crank1$Ix.y
    g_model.m_float64VariableArray[396].value = 0;	//Crank1$Iv.u
    g_model.m_float64VariableArray[397].value = 0;	//Crank1$Iv.u
    g_model.m_float64VariableArray[398].value = 0;	//Crank1$Iv.u
    g_model.m_float64VariableArray[399].value = 0;	//Crank1$Iv.y
    g_model.m_float64VariableArray[400].value = 0;	//Crank1$Iv.y
    g_model.m_float64VariableArray[401].value = 0;	//Crank1$Iv.y
    g_model.m_float64VariableArray[402].value = 0;	//Crank1$Iq.u
    g_model.m_float64VariableArray[403].value = 0;	//Crank1$Iq.u
    g_model.m_float64VariableArray[404].value = 0;	//Crank1$Iq.u
    g_model.m_float64VariableArray[405].value = 0;	//Crank1$Iq.u
    g_model.m_float64VariableArray[406].value = 0;	//Crank1$Iq.y
    g_model.m_float64VariableArray[407].value = 0;	//Crank1$Iq.y
    g_model.m_float64VariableArray[408].value = 0;	//Crank1$Iq.y
    g_model.m_float64VariableArray[409].value = 0;	//Crank1$Iq.y
    g_model.m_float64VariableArray[410].value = 0;	//Crank1$Iw.u
    g_model.m_float64VariableArray[411].value = 0;	//Crank1$Iw.u
    g_model.m_float64VariableArray[412].value = 0;	//Crank1$Iw.u
    g_model.m_float64VariableArray[413].value = 0;	//Crank1$Iw.y
    g_model.m_float64VariableArray[414].value = 0;	//Crank1$Iw.y
    g_model.m_float64VariableArray[415].value = 0;	//Crank1$Iw.y
    g_model.m_float64VariableArray[416].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[417].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[418].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[419].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[420].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[421].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[422].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[423].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[424].value = 0;	//Crank1$BodyKin.R
    g_model.m_float64VariableArray[425].value = 0;	//Crank1$BodyKin.w
    g_model.m_float64VariableArray[426].value = 0;	//Crank1$BodyKin.w
    g_model.m_float64VariableArray[427].value = 0;	//Crank1$BodyKin.w
    g_model.m_float64VariableArray[428].value = 0;	//Crank1$BodyKin.euler
    g_model.m_float64VariableArray[429].value = 0;	//Crank1$BodyKin.euler
    g_model.m_float64VariableArray[430].value = 0;	//Crank1$BodyKin.euler
    g_model.m_float64VariableArray[431].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[432].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[433].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[434].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[435].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[436].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[437].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[438].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[439].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[440].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[441].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[442].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[443].value = 0;	//Sph2$JointInit.init_out
    g_model.m_float64VariableArray[444].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[445].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[446].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[447].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[448].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[449].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[450].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[451].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[452].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[453].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[454].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[455].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[456].value = 0;	//Uni3$JointInit.init_out
    g_model.m_float64VariableArray[457].value = 0;	//Crank2$split.0
    g_model.m_float64VariableArray[458].value = 0;	//Crank2$split.0
    g_model.m_float64VariableArray[459].value = 0;	//Crank2$split.0
    g_model.m_float64VariableArray[460].value = 0;	//Crank2$split.1
    g_model.m_float64VariableArray[461].value = 0;	//Crank2$split.1
    g_model.m_float64VariableArray[462].value = 0;	//Crank2$split.1
    g_model.m_float64VariableArray[463].value = 0;	//Crank2$split.2
    g_model.m_float64VariableArray[464].value = 0;	//Crank2$split.2
    g_model.m_float64VariableArray[465].value = 0;	//Crank2$split.2
    g_model.m_float64VariableArray[466].value = 0;	//Crank2$split.2
    g_model.m_float64VariableArray[467].value = 0;	//Crank2$split.3
    g_model.m_float64VariableArray[468].value = 0;	//Crank2$split.3
    g_model.m_float64VariableArray[469].value = 0;	//Crank2$split.3
    g_model.m_float64VariableArray[470].value = 0;	//Crank2$Ix.u
    g_model.m_float64VariableArray[471].value = 0;	//Crank2$Ix.u
    g_model.m_float64VariableArray[472].value = 0;	//Crank2$Ix.u
    g_model.m_float64VariableArray[473].value = 0;	//Crank2$Ix.y
    g_model.m_float64VariableArray[474].value = 0;	//Crank2$Ix.y
    g_model.m_float64VariableArray[475].value = 0;	//Crank2$Ix.y
    g_model.m_float64VariableArray[476].value = 0;	//Crank2$Iv.u
    g_model.m_float64VariableArray[477].value = 0;	//Crank2$Iv.u
    g_model.m_float64VariableArray[478].value = 0;	//Crank2$Iv.u
    g_model.m_float64VariableArray[479].value = 0;	//Crank2$Iv.y
    g_model.m_float64VariableArray[480].value = 0;	//Crank2$Iv.y
    g_model.m_float64VariableArray[481].value = 0;	//Crank2$Iv.y
    g_model.m_float64VariableArray[482].value = 0;	//Crank2$Iq.u
    g_model.m_float64VariableArray[483].value = 0;	//Crank2$Iq.u
    g_model.m_float64VariableArray[484].value = 0;	//Crank2$Iq.u
    g_model.m_float64VariableArray[485].value = 0;	//Crank2$Iq.u
    g_model.m_float64VariableArray[486].value = 0;	//Crank2$Iq.y
    g_model.m_float64VariableArray[487].value = 0;	//Crank2$Iq.y
    g_model.m_float64VariableArray[488].value = 0;	//Crank2$Iq.y
    g_model.m_float64VariableArray[489].value = 0;	//Crank2$Iq.y
    g_model.m_float64VariableArray[490].value = 0;	//Crank2$Iw.u
    g_model.m_float64VariableArray[491].value = 0;	//Crank2$Iw.u
    g_model.m_float64VariableArray[492].value = 0;	//Crank2$Iw.u
    g_model.m_float64VariableArray[493].value = 0;	//Crank2$Iw.y
    g_model.m_float64VariableArray[494].value = 0;	//Crank2$Iw.y
    g_model.m_float64VariableArray[495].value = 0;	//Crank2$Iw.y
    g_model.m_float64VariableArray[496].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[497].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[498].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[499].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[500].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[501].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[502].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[503].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[504].value = 0;	//Crank2$BodyKin.R
    g_model.m_float64VariableArray[505].value = 0;	//Crank2$BodyKin.w
    g_model.m_float64VariableArray[506].value = 0;	//Crank2$BodyKin.w
    g_model.m_float64VariableArray[507].value = 0;	//Crank2$BodyKin.w
    g_model.m_float64VariableArray[508].value = 0;	//Crank2$BodyKin.euler
    g_model.m_float64VariableArray[509].value = 0;	//Crank2$BodyKin.euler
    g_model.m_float64VariableArray[510].value = 0;	//Crank2$BodyKin.euler
    g_model.m_float64VariableArray[511].value = 0;	//Coupler$split.0
    g_model.m_float64VariableArray[512].value = 0;	//Coupler$split.0
    g_model.m_float64VariableArray[513].value = 0;	//Coupler$split.0
    g_model.m_float64VariableArray[514].value = 0;	//Coupler$split.1
    g_model.m_float64VariableArray[515].value = 0;	//Coupler$split.1
    g_model.m_float64VariableArray[516].value = 0;	//Coupler$split.1
    g_model.m_float64VariableArray[517].value = 0;	//Coupler$split.2
    g_model.m_float64VariableArray[518].value = 0;	//Coupler$split.2
    g_model.m_float64VariableArray[519].value = 0;	//Coupler$split.2
    g_model.m_float64VariableArray[520].value = 0;	//Coupler$split.2
    g_model.m_float64VariableArray[521].value = 0;	//Coupler$split.3
    g_model.m_float64VariableArray[522].value = 0;	//Coupler$split.3
    g_model.m_float64VariableArray[523].value = 0;	//Coupler$split.3
    g_model.m_float64VariableArray[524].value = 0;	//Coupler$Ix.u
    g_model.m_float64VariableArray[525].value = 0;	//Coupler$Ix.u
    g_model.m_float64VariableArray[526].value = 0;	//Coupler$Ix.u
    g_model.m_float64VariableArray[527].value = 0;	//Coupler$Ix.y
    g_model.m_float64VariableArray[528].value = 0;	//Coupler$Ix.y
    g_model.m_float64VariableArray[529].value = 0;	//Coupler$Ix.y
    g_model.m_float64VariableArray[530].value = 0;	//Coupler$Iv.u
    g_model.m_float64VariableArray[531].value = 0;	//Coupler$Iv.u
    g_model.m_float64VariableArray[532].value = 0;	//Coupler$Iv.u
    g_model.m_float64VariableArray[533].value = 0;	//Coupler$Iv.y
    g_model.m_float64VariableArray[534].value = 0;	//Coupler$Iv.y
    g_model.m_float64VariableArray[535].value = 0;	//Coupler$Iv.y
    g_model.m_float64VariableArray[536].value = 0;	//Coupler$Iq.u
    g_model.m_float64VariableArray[537].value = 0;	//Coupler$Iq.u
    g_model.m_float64VariableArray[538].value = 0;	//Coupler$Iq.u
    g_model.m_float64VariableArray[539].value = 0;	//Coupler$Iq.u
    g_model.m_float64VariableArray[540].value = 0;	//Coupler$Iq.y
    g_model.m_float64VariableArray[541].value = 0;	//Coupler$Iq.y
    g_model.m_float64VariableArray[542].value = 0;	//Coupler$Iq.y
    g_model.m_float64VariableArray[543].value = 0;	//Coupler$Iq.y
    g_model.m_float64VariableArray[544].value = 0;	//Coupler$Iw.u
    g_model.m_float64VariableArray[545].value = 0;	//Coupler$Iw.u
    g_model.m_float64VariableArray[546].value = 0;	//Coupler$Iw.u
    g_model.m_float64VariableArray[547].value = 0;	//Coupler$Iw.y
    g_model.m_float64VariableArray[548].value = 0;	//Coupler$Iw.y
    g_model.m_float64VariableArray[549].value = 0;	//Coupler$Iw.y
    g_model.m_float64VariableArray[550].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[551].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[552].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[553].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[554].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[555].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[556].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[557].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[558].value = 0;	//Coupler$BodyKin.R
    g_model.m_float64VariableArray[559].value = 0;	//Coupler$BodyKin.w
    g_model.m_float64VariableArray[560].value = 0;	//Coupler$BodyKin.w
    g_model.m_float64VariableArray[561].value = 0;	//Coupler$BodyKin.w
    g_model.m_float64VariableArray[562].value = 0;	//Coupler$BodyKin.euler
    g_model.m_float64VariableArray[563].value = 0;	//Coupler$BodyKin.euler
    g_model.m_float64VariableArray[564].value = 0;	//Coupler$BodyKin.euler
    g_model.m_float64VariableArray[565].value = 0;	//Rev1$JointForce.FA
    g_model.m_float64VariableArray[566].value = 0;	//Rev1$JointForce.FA
    g_model.m_float64VariableArray[567].value = 0;	//Rev1$JointForce.FA
    g_model.m_float64VariableArray[568].value = 0;	//Rev1$JointForce.TA
    g_model.m_float64VariableArray[569].value = 0;	//Rev1$JointForce.TA
    g_model.m_float64VariableArray[570].value = 0;	//Rev1$JointForce.TA
    g_model.m_float64VariableArray[571].value = 0;	//Rev1$JointForce.FB
    g_model.m_float64VariableArray[572].value = 0;	//Rev1$JointForce.FB
    g_model.m_float64VariableArray[573].value = 0;	//Rev1$JointForce.FB
    g_model.m_float64VariableArray[574].value = 0;	//Rev1$JointForce.TB
    g_model.m_float64VariableArray[575].value = 0;	//Rev1$JointForce.TB
    g_model.m_float64VariableArray[576].value = 0;	//Rev1$JointForce.TB
    g_model.m_float64VariableArray[577].value = 0;	//Rev1$JointForce.lam
    g_model.m_float64VariableArray[578].value = 0;	//Rev1$JointForce.lam
    g_model.m_float64VariableArray[579].value = 0;	//Rev1$JointForce.lam
    g_model.m_float64VariableArray[580].value = 0;	//Rev1$JointForce.lam
    g_model.m_float64VariableArray[581].value = 0;	//Rev1$JointForce.lam
    g_model.m_float64VariableArray[582].value = 0;	//Rev1$JointForce.lam
    g_model.m_float64VariableArray[583].value = 0;	//Rev4$JointForce.FA
    g_model.m_float64VariableArray[584].value = 0;	//Rev4$JointForce.FA
    g_model.m_float64VariableArray[585].value = 0;	//Rev4$JointForce.FA
    g_model.m_float64VariableArray[586].value = 0;	//Rev4$JointForce.TA
    g_model.m_float64VariableArray[587].value = 0;	//Rev4$JointForce.TA
    g_model.m_float64VariableArray[588].value = 0;	//Rev4$JointForce.TA
    g_model.m_float64VariableArray[589].value = 0;	//Rev4$JointForce.FB
    g_model.m_float64VariableArray[590].value = 0;	//Rev4$JointForce.FB
    g_model.m_float64VariableArray[591].value = 0;	//Rev4$JointForce.FB
    g_model.m_float64VariableArray[592].value = 0;	//Rev4$JointForce.TB
    g_model.m_float64VariableArray[593].value = 0;	//Rev4$JointForce.TB
    g_model.m_float64VariableArray[594].value = 0;	//Rev4$JointForce.TB
    g_model.m_float64VariableArray[595].value = 0;	//Rev4$JointForce.lam
    g_model.m_float64VariableArray[596].value = 0;	//Rev4$JointForce.lam
    g_model.m_float64VariableArray[597].value = 0;	//Rev4$JointForce.lam
    g_model.m_float64VariableArray[598].value = 0;	//Rev4$JointForce.lam
    g_model.m_float64VariableArray[599].value = 0;	//Rev4$JointForce.lam
    g_model.m_float64VariableArray[600].value = 0;	//Rev4$JointForce.lam
    g_model.m_float64VariableArray[601].value = 0;	//Sph2$JointForce.FA
    g_model.m_float64VariableArray[602].value = 0;	//Sph2$JointForce.FA
    g_model.m_float64VariableArray[603].value = 0;	//Sph2$JointForce.FA
    g_model.m_float64VariableArray[604].value = 0;	//Sph2$JointForce.TA
    g_model.m_float64VariableArray[605].value = 0;	//Sph2$JointForce.TA
    g_model.m_float64VariableArray[606].value = 0;	//Sph2$JointForce.TA
    g_model.m_float64VariableArray[607].value = 0;	//Sph2$JointForce.FB
    g_model.m_float64VariableArray[608].value = 0;	//Sph2$JointForce.FB
    g_model.m_float64VariableArray[609].value = 0;	//Sph2$JointForce.FB
    g_model.m_float64VariableArray[610].value = 0;	//Sph2$JointForce.TB
    g_model.m_float64VariableArray[611].value = 0;	//Sph2$JointForce.TB
    g_model.m_float64VariableArray[612].value = 0;	//Sph2$JointForce.TB
    g_model.m_float64VariableArray[613].value = 0;	//Sph2$JointForce.lam
    g_model.m_float64VariableArray[614].value = 0;	//Sph2$JointForce.lam
    g_model.m_float64VariableArray[615].value = 0;	//Sph2$JointForce.lam
    g_model.m_float64VariableArray[616].value = 0;	//Sph2$JointForce.lam
    g_model.m_float64VariableArray[617].value = 0;	//Sph2$JointForce.lam
    g_model.m_float64VariableArray[618].value = 0;	//Sph2$JointForce.lam
    g_model.m_float64VariableArray[619].value = 0;	//Crank1$P_flow.F
    g_model.m_float64VariableArray[620].value = 0;	//Crank1$P_flow.F
    g_model.m_float64VariableArray[621].value = 0;	//Crank1$P_flow.F
    g_model.m_float64VariableArray[622].value = 0;	//Crank1$P_flow.T
    g_model.m_float64VariableArray[623].value = 0;	//Crank1$P_flow.T
    g_model.m_float64VariableArray[624].value = 0;	//Crank1$P_flow.T
    g_model.m_float64VariableArray[625].value = 0;	//Crank1$BodyDyn.a
    g_model.m_float64VariableArray[626].value = 0;	//Crank1$BodyDyn.a
    g_model.m_float64VariableArray[627].value = 0;	//Crank1$BodyDyn.a
    g_model.m_float64VariableArray[628].value = 0;	//Crank1$BodyDyn.wbdot
    g_model.m_float64VariableArray[629].value = 0;	//Crank1$BodyDyn.wbdot
    g_model.m_float64VariableArray[630].value = 0;	//Crank1$BodyDyn.wbdot
    g_model.m_float64VariableArray[631].value = 0;	//Crank1$BodyDyn.qdot
    g_model.m_float64VariableArray[632].value = 0;	//Crank1$BodyDyn.qdot
    g_model.m_float64VariableArray[633].value = 0;	//Crank1$BodyDyn.qdot
    g_model.m_float64VariableArray[634].value = 0;	//Crank1$BodyDyn.qdot
    g_model.m_float64VariableArray[635].value = 0;	//Crank1$BodyDyn.alpha
    g_model.m_float64VariableArray[636].value = 0;	//Crank1$BodyDyn.alpha
    g_model.m_float64VariableArray[637].value = 0;	//Crank1$BodyDyn.alpha
    g_model.m_float64VariableArray[638].value = 0;	//Crank1$BodyDyn.Ekin
    g_model.m_float64VariableArray[639].value = 0;	//Crank1$BodyDyn.H
    g_model.m_float64VariableArray[640].value = 0;	//Crank1$BodyDyn.H
    g_model.m_float64VariableArray[641].value = 0;	//Crank1$BodyDyn.H
    g_model.m_float64VariableArray[642].value = 0;	//Rev1$JointResidual.res0
    g_model.m_float64VariableArray[643].value = 0;	//Rev1$JointResidual.res1
    g_model.m_float64VariableArray[644].value = 0;	//Rev1$JointResidual.res2
    g_model.m_float64VariableArray[645].value = 0;	//Rev1$JointResidual.res3
    g_model.m_float64VariableArray[646].value = 0;	//Rev1$JointResidual.res4
    g_model.m_float64VariableArray[647].value = 0;	//Rev1$JointResidual.res5
    g_model.m_float64VariableArray[648].value = 0;	//Rev1$JointResidual.C
    g_model.m_float64VariableArray[649].value = 0;	//Rev1$JointResidual.C
    g_model.m_float64VariableArray[650].value = 0;	//Rev1$JointResidual.C
    g_model.m_float64VariableArray[651].value = 0;	//Rev1$JointResidual.C
    g_model.m_float64VariableArray[652].value = 0;	//Rev1$JointResidual.C
    g_model.m_float64VariableArray[653].value = 0;	//Rev1$JointResidual.C
    g_model.m_float64VariableArray[654].value = 0;	//Uni3$JointForce.FA
    g_model.m_float64VariableArray[655].value = 0;	//Uni3$JointForce.FA
    g_model.m_float64VariableArray[656].value = 0;	//Uni3$JointForce.FA
    g_model.m_float64VariableArray[657].value = 0;	//Uni3$JointForce.TA
    g_model.m_float64VariableArray[658].value = 0;	//Uni3$JointForce.TA
    g_model.m_float64VariableArray[659].value = 0;	//Uni3$JointForce.TA
    g_model.m_float64VariableArray[660].value = 0;	//Uni3$JointForce.FB
    g_model.m_float64VariableArray[661].value = 0;	//Uni3$JointForce.FB
    g_model.m_float64VariableArray[662].value = 0;	//Uni3$JointForce.FB
    g_model.m_float64VariableArray[663].value = 0;	//Uni3$JointForce.TB
    g_model.m_float64VariableArray[664].value = 0;	//Uni3$JointForce.TB
    g_model.m_float64VariableArray[665].value = 0;	//Uni3$JointForce.TB
    g_model.m_float64VariableArray[666].value = 0;	//Uni3$JointForce.lam
    g_model.m_float64VariableArray[667].value = 0;	//Uni3$JointForce.lam
    g_model.m_float64VariableArray[668].value = 0;	//Uni3$JointForce.lam
    g_model.m_float64VariableArray[669].value = 0;	//Uni3$JointForce.lam
    g_model.m_float64VariableArray[670].value = 0;	//Uni3$JointForce.lam
    g_model.m_float64VariableArray[671].value = 0;	//Uni3$JointForce.lam
    g_model.m_float64VariableArray[672].value = 0;	//Crank2$P_flow.F
    g_model.m_float64VariableArray[673].value = 0;	//Crank2$P_flow.F
    g_model.m_float64VariableArray[674].value = 0;	//Crank2$P_flow.F
    g_model.m_float64VariableArray[675].value = 0;	//Crank2$P_flow.T
    g_model.m_float64VariableArray[676].value = 0;	//Crank2$P_flow.T
    g_model.m_float64VariableArray[677].value = 0;	//Crank2$P_flow.T
    g_model.m_float64VariableArray[678].value = 0;	//Crank2$BodyDyn.a
    g_model.m_float64VariableArray[679].value = 0;	//Crank2$BodyDyn.a
    g_model.m_float64VariableArray[680].value = 0;	//Crank2$BodyDyn.a
    g_model.m_float64VariableArray[681].value = 0;	//Crank2$BodyDyn.wbdot
    g_model.m_float64VariableArray[682].value = 0;	//Crank2$BodyDyn.wbdot
    g_model.m_float64VariableArray[683].value = 0;	//Crank2$BodyDyn.wbdot
    g_model.m_float64VariableArray[684].value = 0;	//Crank2$BodyDyn.qdot
    g_model.m_float64VariableArray[685].value = 0;	//Crank2$BodyDyn.qdot
    g_model.m_float64VariableArray[686].value = 0;	//Crank2$BodyDyn.qdot
    g_model.m_float64VariableArray[687].value = 0;	//Crank2$BodyDyn.qdot
    g_model.m_float64VariableArray[688].value = 0;	//Crank2$BodyDyn.alpha
    g_model.m_float64VariableArray[689].value = 0;	//Crank2$BodyDyn.alpha
    g_model.m_float64VariableArray[690].value = 0;	//Crank2$BodyDyn.alpha
    g_model.m_float64VariableArray[691].value = 0;	//Crank2$BodyDyn.Ekin
    g_model.m_float64VariableArray[692].value = 0;	//Crank2$BodyDyn.H
    g_model.m_float64VariableArray[693].value = 0;	//Crank2$BodyDyn.H
    g_model.m_float64VariableArray[694].value = 0;	//Crank2$BodyDyn.H
    g_model.m_float64VariableArray[695].value = 0;	//Rev4$JointResidual.res0
    g_model.m_float64VariableArray[696].value = 0;	//Rev4$JointResidual.res1
    g_model.m_float64VariableArray[697].value = 0;	//Rev4$JointResidual.res2
    g_model.m_float64VariableArray[698].value = 0;	//Rev4$JointResidual.res3
    g_model.m_float64VariableArray[699].value = 0;	//Rev4$JointResidual.res4
    g_model.m_float64VariableArray[700].value = 0;	//Rev4$JointResidual.res5
    g_model.m_float64VariableArray[701].value = 0;	//Rev4$JointResidual.C
    g_model.m_float64VariableArray[702].value = 0;	//Rev4$JointResidual.C
    g_model.m_float64VariableArray[703].value = 0;	//Rev4$JointResidual.C
    g_model.m_float64VariableArray[704].value = 0;	//Rev4$JointResidual.C
    g_model.m_float64VariableArray[705].value = 0;	//Rev4$JointResidual.C
    g_model.m_float64VariableArray[706].value = 0;	//Rev4$JointResidual.C
    g_model.m_float64VariableArray[707].value = 0;	//Coupler$P_flow.F
    g_model.m_float64VariableArray[708].value = 0;	//Coupler$P_flow.F
    g_model.m_float64VariableArray[709].value = 0;	//Coupler$P_flow.F
    g_model.m_float64VariableArray[710].value = 0;	//Coupler$P_flow.T
    g_model.m_float64VariableArray[711].value = 0;	//Coupler$P_flow.T
    g_model.m_float64VariableArray[712].value = 0;	//Coupler$P_flow.T
    g_model.m_float64VariableArray[713].value = 0;	//Coupler$BodyDyn.a
    g_model.m_float64VariableArray[714].value = 0;	//Coupler$BodyDyn.a
    g_model.m_float64VariableArray[715].value = 0;	//Coupler$BodyDyn.a
    g_model.m_float64VariableArray[716].value = 0;	//Coupler$BodyDyn.wbdot
    g_model.m_float64VariableArray[717].value = 0;	//Coupler$BodyDyn.wbdot
    g_model.m_float64VariableArray[718].value = 0;	//Coupler$BodyDyn.wbdot
    g_model.m_float64VariableArray[719].value = 0;	//Coupler$BodyDyn.qdot
    g_model.m_float64VariableArray[720].value = 0;	//Coupler$BodyDyn.qdot
    g_model.m_float64VariableArray[721].value = 0;	//Coupler$BodyDyn.qdot
    g_model.m_float64VariableArray[722].value = 0;	//Coupler$BodyDyn.qdot
    g_model.m_float64VariableArray[723].value = 0;	//Coupler$BodyDyn.alpha
    g_model.m_float64VariableArray[724].value = 0;	//Coupler$BodyDyn.alpha
    g_model.m_float64VariableArray[725].value = 0;	//Coupler$BodyDyn.alpha
    g_model.m_float64VariableArray[726].value = 0;	//Coupler$BodyDyn.Ekin
    g_model.m_float64VariableArray[727].value = 0;	//Coupler$BodyDyn.H
    g_model.m_float64VariableArray[728].value = 0;	//Coupler$BodyDyn.H
    g_model.m_float64VariableArray[729].value = 0;	//Coupler$BodyDyn.H
    g_model.m_float64VariableArray[730].value = 0;	//Sph2$JointResidual.res0
    g_model.m_float64VariableArray[731].value = 0;	//Sph2$JointResidual.res1
    g_model.m_float64VariableArray[732].value = 0;	//Sph2$JointResidual.res2
    g_model.m_float64VariableArray[733].value = 0;	//Sph2$JointResidual.res3
    g_model.m_float64VariableArray[734].value = 0;	//Sph2$JointResidual.res4
    g_model.m_float64VariableArray[735].value = 0;	//Sph2$JointResidual.res5
    g_model.m_float64VariableArray[736].value = 0;	//Sph2$JointResidual.C
    g_model.m_float64VariableArray[737].value = 0;	//Sph2$JointResidual.C
    g_model.m_float64VariableArray[738].value = 0;	//Sph2$JointResidual.C
    g_model.m_float64VariableArray[739].value = 0;	//Sph2$JointResidual.C
    g_model.m_float64VariableArray[740].value = 0;	//Sph2$JointResidual.C
    g_model.m_float64VariableArray[741].value = 0;	//Sph2$JointResidual.C
    g_model.m_float64VariableArray[742].value = 0;	//Uni3$JointResidual.res0
    g_model.m_float64VariableArray[743].value = 0;	//Uni3$JointResidual.res1
    g_model.m_float64VariableArray[744].value = 0;	//Uni3$JointResidual.res2
    g_model.m_float64VariableArray[745].value = 0;	//Uni3$JointResidual.res3
    g_model.m_float64VariableArray[746].value = 0;	//Uni3$JointResidual.res4
    g_model.m_float64VariableArray[747].value = 0;	//Uni3$JointResidual.res5
    g_model.m_float64VariableArray[748].value = 0;	//Uni3$JointResidual.C
    g_model.m_float64VariableArray[749].value = 0;	//Uni3$JointResidual.C
    g_model.m_float64VariableArray[750].value = 0;	//Uni3$JointResidual.C
    g_model.m_float64VariableArray[751].value = 0;	//Uni3$JointResidual.C
    g_model.m_float64VariableArray[752].value = 0;	//Uni3$JointResidual.C
    g_model.m_float64VariableArray[753].value = 0;	//Uni3$JointResidual.C
    g_model.m_float64VariableArray[754].value = 0;	//Base$P_flow.F
    g_model.m_float64VariableArray[755].value = 0;	//Base$P_flow.F
    g_model.m_float64VariableArray[756].value = 0;	//Base$P_flow.F
    g_model.m_float64VariableArray[757].value = 0;	//Base$P_flow.T
    g_model.m_float64VariableArray[758].value = 0;	//Base$P_flow.T
    g_model.m_float64VariableArray[759].value = 0;	//Base$P_flow.T
    g_model.m_float64VariableArray[760].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[761].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[762].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[763].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[764].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[765].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[766].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[767].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[768].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[769].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[770].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[771].value = 0;	//Rev4$JointInit.init_out
    g_model.m_float64VariableArray[772].value = 0;	//Rev4$JointInit.init_out
    Reset_TrimFourBar();

    dae_useData.g_model =  &g_model;
    dae_useData.g_modelX = &model_State;
    dae_useData.g_modelXDot = &model_StateDot;
    dae_useData.g_timeEvents = &model_TimeEvents[0];
    dae_useData.g_timeEventPeriods = &model_TimeEventPeriods[0];
    dae_useData.timeEventPeriodNum = 0;
    dae_useData.timeEventsNum = 0;

}
void InitValue_TrimFourBar(void)
{
    //This is an initialization function.
    char* message = Trim_TrimFourBar(&g_model,g_model.m_int8VariableArray[0].value);
    if(message[0] != '\0')
    {
        m_printErrorMess(message, -1, ERRMSGTYPE_TRIM);
    }
}
void Reset_TrimFourBar(void)
{
    //this is a ResetFunction;
    GroundPose_initFlag_3 = 1;
    JointInit_initFlag_52 = 1;
    Ix_initFlag_27 = 1;
    Iv_initFlag_25 = 1;
    Iq_initFlag_24 = 1;
    Iw_initFlag_26 = 1;
    BodyKin_initFlag_23 = 1;
    JointInit_initFlag_115 = 1;
    JointInit_initFlag_143 = 1;
    Ix_initFlag_39 = 1;
    Iv_initFlag_37 = 1;
    Iq_initFlag_36 = 1;
    Iw_initFlag_38 = 1;
    BodyKin_initFlag_35 = 1;
    Ix_initFlag_15 = 1;
    Iv_initFlag_13 = 1;
    Iq_initFlag_12 = 1;
    Iw_initFlag_14 = 1;
    BodyKin_initFlag_11 = 1;
    JointForce_initFlag_43 = 1;
    JointForce_initFlag_74 = 1;
    JointForce_initFlag_105 = 1;
    BodyDyn_initFlag_19 = 1;
    JointResidual_initFlag_62 = 1;
    JointForce_initFlag_137 = 1;
    BodyDyn_initFlag_31 = 1;
    JointResidual_initFlag_93 = 1;
    BodyDyn_initFlag_7 = 1;
    JointResidual_initFlag_124 = 1;
    JointResidual_initFlag_148 = 1;
    JointInit_initFlag_83 = 1;

    // Global Parameters

}


#ifdef _WIN32
#include <windows.h>
#else
#include <time.h>
#endif

double SolverDiagnosticCpuTime_TrimFourBar(void)
{
#ifdef _WIN32
    LARGE_INTEGER frequency, counter;
    if (!QueryPerformanceFrequency(&frequency) || frequency.QuadPart <= 0 || !QueryPerformanceCounter(&counter))
        return NAN;
    return (double)counter.QuadPart / (double)frequency.QuadPart;
#else
    struct timespec value;
    if (clock_gettime(CLOCK_MONOTONIC, &value) != 0)
        return NAN;
    return (double)value.tv_sec + (double)value.tv_nsec * 1e-9;
#endif
}

double SolverDiagnosticWallTime_TrimFourBar(void)
{
#ifdef _WIN32
    LARGE_INTEGER frequency, counter;
    if (!QueryPerformanceFrequency(&frequency) || frequency.QuadPart <= 0 || !QueryPerformanceCounter(&counter))
        return NAN;
    return (double)counter.QuadPart / (double)frequency.QuadPart;
#else
    struct timespec value;
    if (clock_gettime(CLOCK_MONOTONIC, &value) != 0)
        return NAN;
    return (double)value.tv_sec + (double)value.tv_nsec * 1e-9;
#endif
}

static double g_diagnosticSegments[7];
static double g_diagnosticRunStart, g_diagnosticStepStart, g_diagnosticStageStart;
static int g_diagnosticStage = -1;
static bool_T g_diagnosticHasRun;
void ResetDiagnosticRuntime_TrimFourBar(void)
{
    memset(g_diagnosticSegments, 0, sizeof(g_diagnosticSegments));
    g_diagnosticStage = -1;
    g_diagnosticHasRun = false;
}
int SetDiagnosticStage_TrimFourBar(int stage)
{
    double now = SolverDiagnosticWallTime_TrimFourBar();
    int previous = g_diagnosticStage;
    if (previous >= 0)
    {
        double duration = now - g_diagnosticStageStart;
        g_diagnosticSegments[previous] += duration >= 0.0 ? duration : NAN;
        g_diagnosticStage = stage;
        g_diagnosticStageStart = now;
    }
    return previous;
}
static void BeginDiagnosticStep_TrimFourBar(bool_T initialization)
{
    double now = SolverDiagnosticWallTime_TrimFourBar();
    if (!g_diagnosticHasRun)
    {
        g_diagnosticHasRun = true;
        g_diagnosticRunStart = now;
    }
    g_diagnosticStepStart = g_diagnosticStageStart = now;
    g_diagnosticStage = initialization ? 5 : 3;
}
static double EndDiagnosticStep_TrimFourBar(void)
{
    double now, duration;
    SetDiagnosticStage_TrimFourBar(-1);
    now = SolverDiagnosticWallTime_TrimFourBar();
    duration = now - g_diagnosticStepStart;
    g_diagnosticSegments[4] += duration >= 0.0 ? duration : NAN;
    return now - g_diagnosticRunStart;
}
void CalcModelOutputs_TrimFourBar(real_T t)
{
    int i;
    int32_T _loop_i;
    g_model.m_simTime.currTime = t;



    GC_SetCurrentSimTime(SIMTIME);
    // Define static variables to record whether it is the first frame
    //model name: Base$Zero
    g_model.m_realVariableArray[136].value = 0;

    simVarTmp.bUpdateContinuousState = m_isUpdateContinuousState;
    simVarTmp.stepTime = g_model.m_simTime.stepTime;
    simVarTmp.simTime = SIMTIME;
    //model name: Base$GroundPose
    /*C_Code block code*/
    GroundPoseInData_0.dummy = gisnan(g_model.m_realVariableArray[136].value) ? GroundPoseInData_0.dummy : g_model.m_realVariableArray[136].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)GroundPosePaData_2.x0)[_loop_i] = g_model.m_realVariableArray[12 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)GroundPosePaData_2.angles0)[_loop_i] = g_model.m_realVariableArray[9 + _loop_i].value;
    }
    if (!!GroundPose_initFlag_3) {
        (void)MBSJointC_Code_5userInit(GroundPoseInData_0, &GroundPoseOuData_1, &GroundPosePaData_2, simVarTmp);
        GroundPose_initFlag_3 = 0;
    } else {
        (void)MBSJointC_Code_5userDoStep(GroundPoseInData_0, &GroundPoseOuData_1, GroundPosePaData_2, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[336 + _loop_i].value = ((double*)GroundPoseOuData_1.x)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[339 + _loop_i].value = ((double*)GroundPoseOuData_1.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[348 + _loop_i].value = ((double*)GroundPoseOuData_1.zero3)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[351 + _loop_i].value = ((double*)GroundPoseOuData_1.init_out)[_loop_i];
    }

    //model name: Rev1$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_49.init_in)[_loop_i] = g_model.m_float64VariableArray[351 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.r_A)[_loop_i] = g_model.m_realVariableArray[63 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.angles_A)[_loop_i] = JointInitangles_AArray_54[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.r_B)[_loop_i] = g_model.m_realVariableArray[66 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.angles_B)[_loop_i] = JointInitangles_BArray_55[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.axis)[_loop_i] = g_model.m_realVariableArray[54 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.d0)[_loop_i] = JointInitd0Array_56[_loop_i];
    }
    JointInitang0Array_53[0] = g_model.m_realVariableArray[60].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.ang0)[_loop_i] = JointInitang0Array_53[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.dd0)[_loop_i] = JointInitdd0Array_57[_loop_i];
    }
    JointInitw0Array_58[0] = g_model.m_realVariableArray[69].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.w0)[_loop_i] = JointInitw0Array_58[_loop_i];
    }
    if (!!JointInit_initFlag_52) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_49, &JointInitOuData_50, &JointInitPaData_51, simVarTmp);
        JointInit_initFlag_52 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_49, &JointInitOuData_50, JointInitPaData_51, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[364 + _loop_i].value = ((double*)JointInitOuData_50.init_out)[_loop_i];
    }

    //model name: Crank1$split
    g_model.m_float64VariableArray[377].value = g_model.m_float64VariableArray[364].value;
	g_model.m_float64VariableArray[377 + 1].value = g_model.m_float64VariableArray[364 + 1].value;
	g_model.m_float64VariableArray[377 + 2].value = g_model.m_float64VariableArray[364 + 2].value;
	g_model.m_float64VariableArray[377 + 3].value = g_model.m_float64VariableArray[364 + 3].value;
	g_model.m_float64VariableArray[377 + 4].value = g_model.m_float64VariableArray[364 + 4].value;
	g_model.m_float64VariableArray[377 + 5].value = g_model.m_float64VariableArray[364 + 5].value;
	g_model.m_float64VariableArray[377 + 6].value = g_model.m_float64VariableArray[364 + 6].value;
	g_model.m_float64VariableArray[377 + 7].value = g_model.m_float64VariableArray[364 + 7].value;
	g_model.m_float64VariableArray[377 + 8].value = g_model.m_float64VariableArray[364 + 8].value;
	g_model.m_float64VariableArray[377 + 9].value = g_model.m_float64VariableArray[364 + 9].value;
	g_model.m_float64VariableArray[377 + 10].value = g_model.m_float64VariableArray[364 + 10].value;
	g_model.m_float64VariableArray[377 + 11].value = g_model.m_float64VariableArray[364 + 11].value;
	g_model.m_float64VariableArray[377 + 12].value = g_model.m_float64VariableArray[364 + 12].value;
	
    //model name: Crank1$Ix
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Ix_initFlag_27) {
            model_State.m_realVariableArray[_loop_i].value = g_model.m_float64VariableArray[377 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[_loop_i].value)
    		||isinf(model_State.m_realVariableArray[_loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Ix", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[393 + _loop_i].value = model_State.m_realVariableArray[_loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[390 + _loop_i].value = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    Ix_initFlag_27 = 0;

    //model name: Crank1$Iv
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iv_initFlag_25) {
            model_State.m_realVariableArray[3 + _loop_i].value = g_model.m_float64VariableArray[380 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[3 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[3 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Iv", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[399 + _loop_i].value = model_State.m_realVariableArray[3 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[396 + _loop_i].value = g_model.m_float64VariableArray[625 + _loop_i].value;
    }
    Iv_initFlag_25 = 0;

    //model name: Crank1$Iq
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        if (!!Iq_initFlag_24) {
            model_State.m_realVariableArray[6 + _loop_i].value = g_model.m_float64VariableArray[383 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[6 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[6 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Iq", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[406 + _loop_i].value = model_State.m_realVariableArray[6 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[402 + _loop_i].value = g_model.m_float64VariableArray[631 + _loop_i].value;
    }
    Iq_initFlag_24 = 0;

    //model name: Crank1$Iw
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iw_initFlag_26) {
            model_State.m_realVariableArray[10 + _loop_i].value = g_model.m_float64VariableArray[387 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[10 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[10 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Iw", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[413 + _loop_i].value = model_State.m_realVariableArray[10 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[410 + _loop_i].value = g_model.m_float64VariableArray[628 + _loop_i].value;
    }
    Iw_initFlag_26 = 0;

    //model name: Crank1$BodyKin
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyKinInData_20.q)[_loop_i] = g_model.m_float64VariableArray[406 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyKinInData_20.wb)[_loop_i] = g_model.m_float64VariableArray[413 + _loop_i].value;
    }
    BodyKinPaData_22.placeholder = 0;
    if (!!BodyKin_initFlag_23) {
        (void)MBSTyreSimpleC_Code_6userInit(BodyKinInData_20, &BodyKinOuData_21, &BodyKinPaData_22, simVarTmp);
        BodyKin_initFlag_23 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_6userDoStep(BodyKinInData_20, &BodyKinOuData_21, BodyKinPaData_22, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[416 + _loop_i].value = ((double*)BodyKinOuData_21.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[425 + _loop_i].value = ((double*)BodyKinOuData_21.w)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[428 + _loop_i].value = ((double*)BodyKinOuData_21.euler)[_loop_i];
    }

    //model name: Rev1$Zero
    g_model.m_realVariableArray[137].value = 0;

    //model name: Sph2$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_112.init_in)[_loop_i] = g_model.m_float64VariableArray[364 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.r_A)[_loop_i] = g_model.m_realVariableArray[90 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.angles_A)[_loop_i] = JointInitangles_AArray_116[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.r_B)[_loop_i] = g_model.m_realVariableArray[93 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.angles_B)[_loop_i] = JointInitangles_BArray_117[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.axis)[_loop_i] = JointInitaxisArray_118[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.d0)[_loop_i] = JointInitd0Array_119[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.ang0)[_loop_i] = g_model.m_realVariableArray[86 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.dd0)[_loop_i] = JointInitdd0Array_120[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.w0)[_loop_i] = g_model.m_realVariableArray[96 + _loop_i].value;
    }
    if (!!JointInit_initFlag_115) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_112, &JointInitOuData_113, &JointInitPaData_114, simVarTmp);
        JointInit_initFlag_115 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_112, &JointInitOuData_113, JointInitPaData_114, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[431 + _loop_i].value = ((double*)JointInitOuData_113.init_out)[_loop_i];
    }

    //model name: Uni3$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_140.init_in)[_loop_i] = g_model.m_float64VariableArray[431 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.r_A)[_loop_i] = g_model.m_realVariableArray[119 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.angles_A)[_loop_i] = g_model.m_realVariableArray[103 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.r_B)[_loop_i] = g_model.m_realVariableArray[122 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.angles_B)[_loop_i] = g_model.m_realVariableArray[106 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.axis)[_loop_i] = JointInitaxisArray_144[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.d0)[_loop_i] = g_model.m_realVariableArray[110 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.ang0)[_loop_i] = g_model.m_realVariableArray[100 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.dd0)[_loop_i] = g_model.m_realVariableArray[115 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.w0)[_loop_i] = g_model.m_realVariableArray[133 + _loop_i].value;
    }
    if (!!JointInit_initFlag_143) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_140, &JointInitOuData_141, &JointInitPaData_142, simVarTmp);
        JointInit_initFlag_143 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_140, &JointInitOuData_141, JointInitPaData_142, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[444 + _loop_i].value = ((double*)JointInitOuData_141.init_out)[_loop_i];
    }

    //model name: Crank2$split
    g_model.m_float64VariableArray[457].value = g_model.m_float64VariableArray[444].value;
	g_model.m_float64VariableArray[457 + 1].value = g_model.m_float64VariableArray[444 + 1].value;
	g_model.m_float64VariableArray[457 + 2].value = g_model.m_float64VariableArray[444 + 2].value;
	g_model.m_float64VariableArray[457 + 3].value = g_model.m_float64VariableArray[444 + 3].value;
	g_model.m_float64VariableArray[457 + 4].value = g_model.m_float64VariableArray[444 + 4].value;
	g_model.m_float64VariableArray[457 + 5].value = g_model.m_float64VariableArray[444 + 5].value;
	g_model.m_float64VariableArray[457 + 6].value = g_model.m_float64VariableArray[444 + 6].value;
	g_model.m_float64VariableArray[457 + 7].value = g_model.m_float64VariableArray[444 + 7].value;
	g_model.m_float64VariableArray[457 + 8].value = g_model.m_float64VariableArray[444 + 8].value;
	g_model.m_float64VariableArray[457 + 9].value = g_model.m_float64VariableArray[444 + 9].value;
	g_model.m_float64VariableArray[457 + 10].value = g_model.m_float64VariableArray[444 + 10].value;
	g_model.m_float64VariableArray[457 + 11].value = g_model.m_float64VariableArray[444 + 11].value;
	g_model.m_float64VariableArray[457 + 12].value = g_model.m_float64VariableArray[444 + 12].value;
	
    //model name: Crank2$Ix
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Ix_initFlag_39) {
            model_State.m_realVariableArray[13 + _loop_i].value = g_model.m_float64VariableArray[457 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[13 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[13 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Ix", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[473 + _loop_i].value = model_State.m_realVariableArray[13 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[470 + _loop_i].value = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    Ix_initFlag_39 = 0;

    //model name: Crank2$Iv
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iv_initFlag_37) {
            model_State.m_realVariableArray[16 + _loop_i].value = g_model.m_float64VariableArray[460 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[16 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[16 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Iv", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[479 + _loop_i].value = model_State.m_realVariableArray[16 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[476 + _loop_i].value = g_model.m_float64VariableArray[678 + _loop_i].value;
    }
    Iv_initFlag_37 = 0;

    //model name: Crank2$Iq
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        if (!!Iq_initFlag_36) {
            model_State.m_realVariableArray[19 + _loop_i].value = g_model.m_float64VariableArray[463 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[19 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[19 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Iq", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[486 + _loop_i].value = model_State.m_realVariableArray[19 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[482 + _loop_i].value = g_model.m_float64VariableArray[684 + _loop_i].value;
    }
    Iq_initFlag_36 = 0;

    //model name: Crank2$Iw
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iw_initFlag_38) {
            model_State.m_realVariableArray[23 + _loop_i].value = g_model.m_float64VariableArray[467 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[23 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[23 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Iw", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[493 + _loop_i].value = model_State.m_realVariableArray[23 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[490 + _loop_i].value = g_model.m_float64VariableArray[681 + _loop_i].value;
    }
    Iw_initFlag_38 = 0;

    //model name: Crank2$BodyKin
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyKinInData_32.q)[_loop_i] = g_model.m_float64VariableArray[486 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyKinInData_32.wb)[_loop_i] = g_model.m_float64VariableArray[493 + _loop_i].value;
    }
    BodyKinPaData_34.placeholder = 0;
    if (!!BodyKin_initFlag_35) {
        (void)MBSTyreSimpleC_Code_6userInit(BodyKinInData_32, &BodyKinOuData_33, &BodyKinPaData_34, simVarTmp);
        BodyKin_initFlag_35 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_6userDoStep(BodyKinInData_32, &BodyKinOuData_33, BodyKinPaData_34, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[496 + _loop_i].value = ((double*)BodyKinOuData_33.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[505 + _loop_i].value = ((double*)BodyKinOuData_33.w)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[508 + _loop_i].value = ((double*)BodyKinOuData_33.euler)[_loop_i];
    }

    //model name: Rev4$Zero
    g_model.m_realVariableArray[138].value = 0;

    //model name: Coupler$split
    g_model.m_float64VariableArray[511].value = g_model.m_float64VariableArray[431].value;
	g_model.m_float64VariableArray[511 + 1].value = g_model.m_float64VariableArray[431 + 1].value;
	g_model.m_float64VariableArray[511 + 2].value = g_model.m_float64VariableArray[431 + 2].value;
	g_model.m_float64VariableArray[511 + 3].value = g_model.m_float64VariableArray[431 + 3].value;
	g_model.m_float64VariableArray[511 + 4].value = g_model.m_float64VariableArray[431 + 4].value;
	g_model.m_float64VariableArray[511 + 5].value = g_model.m_float64VariableArray[431 + 5].value;
	g_model.m_float64VariableArray[511 + 6].value = g_model.m_float64VariableArray[431 + 6].value;
	g_model.m_float64VariableArray[511 + 7].value = g_model.m_float64VariableArray[431 + 7].value;
	g_model.m_float64VariableArray[511 + 8].value = g_model.m_float64VariableArray[431 + 8].value;
	g_model.m_float64VariableArray[511 + 9].value = g_model.m_float64VariableArray[431 + 9].value;
	g_model.m_float64VariableArray[511 + 10].value = g_model.m_float64VariableArray[431 + 10].value;
	g_model.m_float64VariableArray[511 + 11].value = g_model.m_float64VariableArray[431 + 11].value;
	g_model.m_float64VariableArray[511 + 12].value = g_model.m_float64VariableArray[431 + 12].value;
	
    //model name: Coupler$Ix
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Ix_initFlag_15) {
            model_State.m_realVariableArray[26 + _loop_i].value = g_model.m_float64VariableArray[511 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[26 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[26 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Ix", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[527 + _loop_i].value = model_State.m_realVariableArray[26 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[524 + _loop_i].value = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    Ix_initFlag_15 = 0;

    //model name: Coupler$Iv
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iv_initFlag_13) {
            model_State.m_realVariableArray[29 + _loop_i].value = g_model.m_float64VariableArray[514 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[29 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[29 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Iv", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[533 + _loop_i].value = model_State.m_realVariableArray[29 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[530 + _loop_i].value = g_model.m_float64VariableArray[713 + _loop_i].value;
    }
    Iv_initFlag_13 = 0;

    //model name: Coupler$Iq
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        if (!!Iq_initFlag_12) {
            model_State.m_realVariableArray[32 + _loop_i].value = g_model.m_float64VariableArray[517 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[32 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[32 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Iq", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[540 + _loop_i].value = model_State.m_realVariableArray[32 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[536 + _loop_i].value = g_model.m_float64VariableArray[719 + _loop_i].value;
    }
    Iq_initFlag_12 = 0;

    //model name: Coupler$Iw
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iw_initFlag_14) {
            model_State.m_realVariableArray[36 + _loop_i].value = g_model.m_float64VariableArray[521 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[36 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[36 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Iw", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[547 + _loop_i].value = model_State.m_realVariableArray[36 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[544 + _loop_i].value = g_model.m_float64VariableArray[716 + _loop_i].value;
    }
    Iw_initFlag_14 = 0;

    //model name: Coupler$BodyKin
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyKinInData_8.q)[_loop_i] = g_model.m_float64VariableArray[540 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyKinInData_8.wb)[_loop_i] = g_model.m_float64VariableArray[547 + _loop_i].value;
    }
    BodyKinPaData_10.placeholder = 0;
    if (!!BodyKin_initFlag_11) {
        (void)MBSTyreSimpleC_Code_6userInit(BodyKinInData_8, &BodyKinOuData_9, &BodyKinPaData_10, simVarTmp);
        BodyKin_initFlag_11 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_6userDoStep(BodyKinInData_8, &BodyKinOuData_9, BodyKinPaData_10, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[550 + _loop_i].value = ((double*)BodyKinOuData_9.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[559 + _loop_i].value = ((double*)BodyKinOuData_9.w)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[562 + _loop_i].value = ((double*)BodyKinOuData_9.euler)[_loop_i];
    }

    //model name: Sph2$Zero
    g_model.m_realVariableArray[139].value = 0;

    //model name: Uni3$Zero
    g_model.m_realVariableArray[140].value = 0;

    //model name: Rev1$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_40.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.xB)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.vB)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_40.RB)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.wB)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    JointForceInData_40.lam0 = gisnan(model_State.m_realVariableArray[57].value) ? JointForceInData_40.lam0 : model_State.m_realVariableArray[57].value;
    JointForceInData_40.lam1 = gisnan(model_State.m_realVariableArray[58].value) ? JointForceInData_40.lam1 : model_State.m_realVariableArray[58].value;
    JointForceInData_40.lam2 = gisnan(model_State.m_realVariableArray[59].value) ? JointForceInData_40.lam2 : model_State.m_realVariableArray[59].value;
    JointForceInData_40.lam3 = gisnan(model_State.m_realVariableArray[60].value) ? JointForceInData_40.lam3 : model_State.m_realVariableArray[60].value;
    JointForceInData_40.lam4 = gisnan(model_State.m_realVariableArray[61].value) ? JointForceInData_40.lam4 : model_State.m_realVariableArray[61].value;
    JointForceInData_40.lam5 = gisnan(model_State.m_realVariableArray[62].value) ? JointForceInData_40.lam5 : model_State.m_realVariableArray[62].value;
    JointForceInData_40.tau1 = gisnan(g_model.m_realVariableArray[137].value) ? JointForceInData_40.tau1 : g_model.m_realVariableArray[137].value;
    JointForceInData_40.F1 = gisnan(g_model.m_realVariableArray[137].value) ? JointForceInData_40.F1 : g_model.m_realVariableArray[137].value;
    JointForcePaData_42.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.r_A)[_loop_i] = g_model.m_realVariableArray[63 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.angles_A)[_loop_i] = JointForceangles_AArray_44[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.r_B)[_loop_i] = g_model.m_realVariableArray[66 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.angles_B)[_loop_i] = JointForceangles_BArray_45[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.axis)[_loop_i] = g_model.m_realVariableArray[54 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_42.tstop)[_loop_i] = JointForcetstopArray_48[_loop_i];
    }
    JointForcerstopArray_47[0] = g_model.m_realVariableArray[62].value;
    JointForcerstopArray_47[1] = g_model.m_realVariableArray[61].value;
    JointForcerstopArray_47[2] = g_model.m_realVariableArray[59].value;
    JointForcerstopArray_47[3] = g_model.m_realVariableArray[57].value;
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_42.rstop)[_loop_i] = JointForcerstopArray_47[_loop_i];
    }
    JointForcedampArray_46[1] = g_model.m_realVariableArray[58].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_42.damp)[_loop_i] = JointForcedampArray_46[_loop_i];
    }
    if (!!JointForce_initFlag_43) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_40, &JointForceOuData_41, &JointForcePaData_42, simVarTmp);
        JointForce_initFlag_43 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_40, &JointForceOuData_41, JointForcePaData_42, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[565 + _loop_i].value = ((double*)JointForceOuData_41.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[568 + _loop_i].value = ((double*)JointForceOuData_41.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[571 + _loop_i].value = ((double*)JointForceOuData_41.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[574 + _loop_i].value = ((double*)JointForceOuData_41.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[577 + _loop_i].value = ((double*)JointForceOuData_41.lam)[_loop_i];
    }

    //model name: Rev4$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_71.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_71.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    JointForceInData_71.lam0 = gisnan(model_State.m_realVariableArray[45].value) ? JointForceInData_71.lam0 : model_State.m_realVariableArray[45].value;
    JointForceInData_71.lam1 = gisnan(model_State.m_realVariableArray[46].value) ? JointForceInData_71.lam1 : model_State.m_realVariableArray[46].value;
    JointForceInData_71.lam2 = gisnan(model_State.m_realVariableArray[47].value) ? JointForceInData_71.lam2 : model_State.m_realVariableArray[47].value;
    JointForceInData_71.lam3 = gisnan(model_State.m_realVariableArray[48].value) ? JointForceInData_71.lam3 : model_State.m_realVariableArray[48].value;
    JointForceInData_71.lam4 = gisnan(model_State.m_realVariableArray[49].value) ? JointForceInData_71.lam4 : model_State.m_realVariableArray[49].value;
    JointForceInData_71.lam5 = gisnan(model_State.m_realVariableArray[50].value) ? JointForceInData_71.lam5 : model_State.m_realVariableArray[50].value;
    JointForceInData_71.tau1 = gisnan(g_model.m_realVariableArray[138].value) ? JointForceInData_71.tau1 : g_model.m_realVariableArray[138].value;
    JointForceInData_71.F1 = gisnan(g_model.m_realVariableArray[138].value) ? JointForceInData_71.F1 : g_model.m_realVariableArray[138].value;
    JointForcePaData_73.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.r_A)[_loop_i] = g_model.m_realVariableArray[79 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.angles_A)[_loop_i] = JointForceangles_AArray_75[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.r_B)[_loop_i] = g_model.m_realVariableArray[82 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.angles_B)[_loop_i] = JointForceangles_BArray_76[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.axis)[_loop_i] = g_model.m_realVariableArray[70 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_73.tstop)[_loop_i] = JointForcetstopArray_79[_loop_i];
    }
    JointForcerstopArray_78[0] = g_model.m_realVariableArray[78].value;
    JointForcerstopArray_78[1] = g_model.m_realVariableArray[77].value;
    JointForcerstopArray_78[2] = g_model.m_realVariableArray[75].value;
    JointForcerstopArray_78[3] = g_model.m_realVariableArray[73].value;
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_73.rstop)[_loop_i] = JointForcerstopArray_78[_loop_i];
    }
    JointForcedampArray_77[1] = g_model.m_realVariableArray[74].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_73.damp)[_loop_i] = JointForcedampArray_77[_loop_i];
    }
    if (!!JointForce_initFlag_74) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_71, &JointForceOuData_72, &JointForcePaData_73, simVarTmp);
        JointForce_initFlag_74 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_71, &JointForceOuData_72, JointForcePaData_73, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[583 + _loop_i].value = ((double*)JointForceOuData_72.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[586 + _loop_i].value = ((double*)JointForceOuData_72.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[589 + _loop_i].value = ((double*)JointForceOuData_72.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[592 + _loop_i].value = ((double*)JointForceOuData_72.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[595 + _loop_i].value = ((double*)JointForceOuData_72.lam)[_loop_i];
    }

    //model name: Sph2$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.xA)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.vA)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_102.RA)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.wA)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.xB)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.vB)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_102.RB)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.wB)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    JointForceInData_102.lam0 = gisnan(model_State.m_realVariableArray[51].value) ? JointForceInData_102.lam0 : model_State.m_realVariableArray[51].value;
    JointForceInData_102.lam1 = gisnan(model_State.m_realVariableArray[52].value) ? JointForceInData_102.lam1 : model_State.m_realVariableArray[52].value;
    JointForceInData_102.lam2 = gisnan(model_State.m_realVariableArray[53].value) ? JointForceInData_102.lam2 : model_State.m_realVariableArray[53].value;
    JointForceInData_102.lam3 = gisnan(model_State.m_realVariableArray[54].value) ? JointForceInData_102.lam3 : model_State.m_realVariableArray[54].value;
    JointForceInData_102.lam4 = gisnan(model_State.m_realVariableArray[55].value) ? JointForceInData_102.lam4 : model_State.m_realVariableArray[55].value;
    JointForceInData_102.lam5 = gisnan(model_State.m_realVariableArray[56].value) ? JointForceInData_102.lam5 : model_State.m_realVariableArray[56].value;
    JointForceInData_102.tau1 = gisnan(g_model.m_realVariableArray[139].value) ? JointForceInData_102.tau1 : g_model.m_realVariableArray[139].value;
    JointForceInData_102.F1 = gisnan(g_model.m_realVariableArray[139].value) ? JointForceInData_102.F1 : g_model.m_realVariableArray[139].value;
    JointForcePaData_104.jtype = 4;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.r_A)[_loop_i] = g_model.m_realVariableArray[90 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.angles_A)[_loop_i] = JointForceangles_AArray_106[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.r_B)[_loop_i] = g_model.m_realVariableArray[93 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.angles_B)[_loop_i] = JointForceangles_BArray_107[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.axis)[_loop_i] = JointForceaxisArray_108[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_104.tstop)[_loop_i] = JointForcetstopArray_111[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_104.rstop)[_loop_i] = JointForcerstopArray_110[_loop_i];
    }
    JointForcedampArray_109[1] = g_model.m_realVariableArray[89].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_104.damp)[_loop_i] = JointForcedampArray_109[_loop_i];
    }
    if (!!JointForce_initFlag_105) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_102, &JointForceOuData_103, &JointForcePaData_104, simVarTmp);
        JointForce_initFlag_105 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_102, &JointForceOuData_103, JointForcePaData_104, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[601 + _loop_i].value = ((double*)JointForceOuData_103.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[604 + _loop_i].value = ((double*)JointForceOuData_103.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[607 + _loop_i].value = ((double*)JointForceOuData_103.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[610 + _loop_i].value = ((double*)JointForceOuData_103.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[613 + _loop_i].value = ((double*)JointForceOuData_103.lam)[_loop_i];
    }

    //model name: Crank1$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[619 + i].value = (real_T)g_model.m_float64VariableArray[571 + i].value
            +((real_T)g_model.m_float64VariableArray[601 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[622 + i].value = (real_T)g_model.m_float64VariableArray[574 + i].value
            +((real_T)g_model.m_float64VariableArray[604 + i].value);
    }

    //model name: Crank1$BodyDyn
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.F)[_loop_i] = g_model.m_float64VariableArray[619 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.T)[_loop_i] = g_model.m_float64VariableArray[622 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.v)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyDynInData_16.q)[_loop_i] = g_model.m_float64VariableArray[406 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.wb)[_loop_i] = g_model.m_float64VariableArray[413 + _loop_i].value;
    }
    BodyDynPaData_18.m = g_model.m_realVariableArray[40].value;
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)BodyDynPaData_18.J)[_loop_i] = g_model.m_realVariableArray[28 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynPaData_18.g)[_loop_i] = g_model.m_realVariableArray[37 + _loop_i].value;
    }
    if (!!BodyDyn_initFlag_19) {
        (void)MBSBodyC_CodeuserInit(BodyDynInData_16, &BodyDynOuData_17, &BodyDynPaData_18, simVarTmp);
        BodyDyn_initFlag_19 = 0;
    } else {
        (void)MBSBodyC_CodeuserDoStep(BodyDynInData_16, &BodyDynOuData_17, BodyDynPaData_18, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[625 + _loop_i].value = ((double*)BodyDynOuData_17.a)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[628 + _loop_i].value = ((double*)BodyDynOuData_17.wbdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        g_model.m_float64VariableArray[631 + _loop_i].value = ((double*)BodyDynOuData_17.qdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[635 + _loop_i].value = ((double*)BodyDynOuData_17.alpha)[_loop_i];
    }
    g_model.m_float64VariableArray[638].value = BodyDynOuData_17.Ekin;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[639 + _loop_i].value = ((double*)BodyDynOuData_17.H)[_loop_i];
    }

    //model name: Rev1$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.aA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_59.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.alA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.xB)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.vB)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.aB)[_loop_i] = g_model.m_float64VariableArray[625 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_59.RB)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.wB)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.alB)[_loop_i] = g_model.m_float64VariableArray[635 + _loop_i].value;
    }
    JointResidualInData_59.lam0 = gisnan(model_State.m_realVariableArray[57].value) ? JointResidualInData_59.lam0 : model_State.m_realVariableArray[57].value;
    JointResidualInData_59.lam1 = gisnan(model_State.m_realVariableArray[58].value) ? JointResidualInData_59.lam1 : model_State.m_realVariableArray[58].value;
    JointResidualInData_59.lam2 = gisnan(model_State.m_realVariableArray[59].value) ? JointResidualInData_59.lam2 : model_State.m_realVariableArray[59].value;
    JointResidualInData_59.lam3 = gisnan(model_State.m_realVariableArray[60].value) ? JointResidualInData_59.lam3 : model_State.m_realVariableArray[60].value;
    JointResidualInData_59.lam4 = gisnan(model_State.m_realVariableArray[61].value) ? JointResidualInData_59.lam4 : model_State.m_realVariableArray[61].value;
    JointResidualInData_59.lam5 = gisnan(model_State.m_realVariableArray[62].value) ? JointResidualInData_59.lam5 : model_State.m_realVariableArray[62].value;
    JointResidualPaData_61.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.r_A)[_loop_i] = g_model.m_realVariableArray[63 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.angles_A)[_loop_i] = JointResidualangles_AArray_63[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.r_B)[_loop_i] = g_model.m_realVariableArray[66 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.angles_B)[_loop_i] = JointResidualangles_BArray_64[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.axis)[_loop_i] = g_model.m_realVariableArray[54 + _loop_i].value;
    }
    JointResidualPaData_61.alpha = 10;
    JointResidualPaData_61.beta = 15;
    if (!!JointResidual_initFlag_62) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_59, &JointResidualOuData_60, &JointResidualPaData_61, simVarTmp);
        JointResidual_initFlag_62 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_59, &JointResidualOuData_60, JointResidualPaData_61, simVarTmp);
    }
    g_model.m_float64VariableArray[642].value = JointResidualOuData_60.res0;
    g_model.m_float64VariableArray[643].value = JointResidualOuData_60.res1;
    g_model.m_float64VariableArray[644].value = JointResidualOuData_60.res2;
    g_model.m_float64VariableArray[645].value = JointResidualOuData_60.res3;
    g_model.m_float64VariableArray[646].value = JointResidualOuData_60.res4;
    g_model.m_float64VariableArray[647].value = JointResidualOuData_60.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[648 + _loop_i].value = ((double*)JointResidualOuData_60.C)[_loop_i];
    }

    //model name: Rev1$L0
    //Rev1$L0z Value Assignment 
    g_model.m_realVariableArray[165].value = model_State.m_realVariableArray[57].value;
    //model name: Rev1$L1
    //Rev1$L1z Value Assignment 
    g_model.m_realVariableArray[166].value = model_State.m_realVariableArray[58].value;
    //model name: Rev1$L2
    //Rev1$L2z Value Assignment 
    g_model.m_realVariableArray[167].value = model_State.m_realVariableArray[59].value;
    //model name: Rev1$L3
    //Rev1$L3z Value Assignment 
    g_model.m_realVariableArray[168].value = model_State.m_realVariableArray[60].value;
    //model name: Rev1$L4
    //Rev1$L4z Value Assignment 
    g_model.m_realVariableArray[169].value = model_State.m_realVariableArray[61].value;
    //model name: Rev1$L5
    //Rev1$L5z Value Assignment 
    g_model.m_realVariableArray[170].value = model_State.m_realVariableArray[62].value;
    //model name: Uni3$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.xA)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.vA)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_134.RA)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.wA)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_134.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    JointForceInData_134.lam0 = gisnan(model_State.m_realVariableArray[39].value) ? JointForceInData_134.lam0 : model_State.m_realVariableArray[39].value;
    JointForceInData_134.lam1 = gisnan(model_State.m_realVariableArray[40].value) ? JointForceInData_134.lam1 : model_State.m_realVariableArray[40].value;
    JointForceInData_134.lam2 = gisnan(model_State.m_realVariableArray[41].value) ? JointForceInData_134.lam2 : model_State.m_realVariableArray[41].value;
    JointForceInData_134.lam3 = gisnan(model_State.m_realVariableArray[42].value) ? JointForceInData_134.lam3 : model_State.m_realVariableArray[42].value;
    JointForceInData_134.lam4 = gisnan(model_State.m_realVariableArray[43].value) ? JointForceInData_134.lam4 : model_State.m_realVariableArray[43].value;
    JointForceInData_134.lam5 = gisnan(model_State.m_realVariableArray[44].value) ? JointForceInData_134.lam5 : model_State.m_realVariableArray[44].value;
    JointForceInData_134.tau1 = gisnan(g_model.m_realVariableArray[140].value) ? JointForceInData_134.tau1 : g_model.m_realVariableArray[140].value;
    JointForceInData_134.F1 = gisnan(g_model.m_realVariableArray[140].value) ? JointForceInData_134.F1 : g_model.m_realVariableArray[140].value;
    JointForcePaData_136.jtype = g_model.m_realVariableArray[118].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.r_A)[_loop_i] = g_model.m_realVariableArray[119 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.angles_A)[_loop_i] = g_model.m_realVariableArray[103 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.r_B)[_loop_i] = g_model.m_realVariableArray[122 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.angles_B)[_loop_i] = g_model.m_realVariableArray[106 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.axis)[_loop_i] = JointForceaxisArray_138[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_136.tstop)[_loop_i] = g_model.m_realVariableArray[129 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_136.rstop)[_loop_i] = g_model.m_realVariableArray[125 + _loop_i].value;
    }
    JointForcedampArray_139[0] = g_model.m_realVariableArray[114].value;
    JointForcedampArray_139[1] = g_model.m_realVariableArray[113].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_136.damp)[_loop_i] = JointForcedampArray_139[_loop_i];
    }
    if (!!JointForce_initFlag_137) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_134, &JointForceOuData_135, &JointForcePaData_136, simVarTmp);
        JointForce_initFlag_137 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_134, &JointForceOuData_135, JointForcePaData_136, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[654 + _loop_i].value = ((double*)JointForceOuData_135.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[657 + _loop_i].value = ((double*)JointForceOuData_135.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[660 + _loop_i].value = ((double*)JointForceOuData_135.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[663 + _loop_i].value = ((double*)JointForceOuData_135.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[666 + _loop_i].value = ((double*)JointForceOuData_135.lam)[_loop_i];
    }

    //model name: Crank2$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[672 + i].value = (real_T)g_model.m_float64VariableArray[660 + i].value
            +((real_T)g_model.m_float64VariableArray[589 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[675 + i].value = (real_T)g_model.m_float64VariableArray[663 + i].value
            +((real_T)g_model.m_float64VariableArray[592 + i].value);
    }

    //model name: Crank2$BodyDyn
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.F)[_loop_i] = g_model.m_float64VariableArray[672 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.T)[_loop_i] = g_model.m_float64VariableArray[675 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.v)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyDynInData_28.q)[_loop_i] = g_model.m_float64VariableArray[486 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.wb)[_loop_i] = g_model.m_float64VariableArray[493 + _loop_i].value;
    }
    BodyDynPaData_30.m = g_model.m_realVariableArray[53].value;
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)BodyDynPaData_30.J)[_loop_i] = g_model.m_realVariableArray[41 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynPaData_30.g)[_loop_i] = g_model.m_realVariableArray[50 + _loop_i].value;
    }
    if (!!BodyDyn_initFlag_31) {
        (void)MBSBodyC_CodeuserInit(BodyDynInData_28, &BodyDynOuData_29, &BodyDynPaData_30, simVarTmp);
        BodyDyn_initFlag_31 = 0;
    } else {
        (void)MBSBodyC_CodeuserDoStep(BodyDynInData_28, &BodyDynOuData_29, BodyDynPaData_30, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[678 + _loop_i].value = ((double*)BodyDynOuData_29.a)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[681 + _loop_i].value = ((double*)BodyDynOuData_29.wbdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        g_model.m_float64VariableArray[684 + _loop_i].value = ((double*)BodyDynOuData_29.qdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[688 + _loop_i].value = ((double*)BodyDynOuData_29.alpha)[_loop_i];
    }
    g_model.m_float64VariableArray[691].value = BodyDynOuData_29.Ekin;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[692 + _loop_i].value = ((double*)BodyDynOuData_29.H)[_loop_i];
    }

    //model name: Rev4$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.aA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_90.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.alA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.aB)[_loop_i] = g_model.m_float64VariableArray[678 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_90.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.alB)[_loop_i] = g_model.m_float64VariableArray[688 + _loop_i].value;
    }
    JointResidualInData_90.lam0 = gisnan(model_State.m_realVariableArray[45].value) ? JointResidualInData_90.lam0 : model_State.m_realVariableArray[45].value;
    JointResidualInData_90.lam1 = gisnan(model_State.m_realVariableArray[46].value) ? JointResidualInData_90.lam1 : model_State.m_realVariableArray[46].value;
    JointResidualInData_90.lam2 = gisnan(model_State.m_realVariableArray[47].value) ? JointResidualInData_90.lam2 : model_State.m_realVariableArray[47].value;
    JointResidualInData_90.lam3 = gisnan(model_State.m_realVariableArray[48].value) ? JointResidualInData_90.lam3 : model_State.m_realVariableArray[48].value;
    JointResidualInData_90.lam4 = gisnan(model_State.m_realVariableArray[49].value) ? JointResidualInData_90.lam4 : model_State.m_realVariableArray[49].value;
    JointResidualInData_90.lam5 = gisnan(model_State.m_realVariableArray[50].value) ? JointResidualInData_90.lam5 : model_State.m_realVariableArray[50].value;
    JointResidualPaData_92.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.r_A)[_loop_i] = g_model.m_realVariableArray[79 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.angles_A)[_loop_i] = JointResidualangles_AArray_94[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.r_B)[_loop_i] = g_model.m_realVariableArray[82 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.angles_B)[_loop_i] = JointResidualangles_BArray_95[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.axis)[_loop_i] = g_model.m_realVariableArray[70 + _loop_i].value;
    }
    JointResidualPaData_92.alpha = 10;
    JointResidualPaData_92.beta = 15;
    if (!!JointResidual_initFlag_93) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_90, &JointResidualOuData_91, &JointResidualPaData_92, simVarTmp);
        JointResidual_initFlag_93 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_90, &JointResidualOuData_91, JointResidualPaData_92, simVarTmp);
    }
    g_model.m_float64VariableArray[695].value = JointResidualOuData_91.res0;
    g_model.m_float64VariableArray[696].value = JointResidualOuData_91.res1;
    g_model.m_float64VariableArray[697].value = JointResidualOuData_91.res2;
    g_model.m_float64VariableArray[698].value = JointResidualOuData_91.res3;
    g_model.m_float64VariableArray[699].value = JointResidualOuData_91.res4;
    g_model.m_float64VariableArray[700].value = JointResidualOuData_91.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[701 + _loop_i].value = ((double*)JointResidualOuData_91.C)[_loop_i];
    }

    //model name: Rev4$L0
    //Rev4$L0z Value Assignment 
    g_model.m_realVariableArray[183].value = model_State.m_realVariableArray[45].value;
    //model name: Rev4$L1
    //Rev4$L1z Value Assignment 
    g_model.m_realVariableArray[184].value = model_State.m_realVariableArray[46].value;
    //model name: Rev4$L2
    //Rev4$L2z Value Assignment 
    g_model.m_realVariableArray[185].value = model_State.m_realVariableArray[47].value;
    //model name: Rev4$L3
    //Rev4$L3z Value Assignment 
    g_model.m_realVariableArray[186].value = model_State.m_realVariableArray[48].value;
    //model name: Rev4$L4
    //Rev4$L4z Value Assignment 
    g_model.m_realVariableArray[187].value = model_State.m_realVariableArray[49].value;
    //model name: Rev4$L5
    //Rev4$L5z Value Assignment 
    g_model.m_realVariableArray[188].value = model_State.m_realVariableArray[50].value;
    //model name: Coupler$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[707 + i].value = (real_T)g_model.m_float64VariableArray[607 + i].value
            +((real_T)g_model.m_float64VariableArray[654 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[710 + i].value = (real_T)g_model.m_float64VariableArray[610 + i].value
            +((real_T)g_model.m_float64VariableArray[657 + i].value);
    }

    //model name: Coupler$BodyDyn
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.F)[_loop_i] = g_model.m_float64VariableArray[707 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.T)[_loop_i] = g_model.m_float64VariableArray[710 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.v)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyDynInData_4.q)[_loop_i] = g_model.m_float64VariableArray[540 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.wb)[_loop_i] = g_model.m_float64VariableArray[547 + _loop_i].value;
    }
    BodyDynPaData_6.m = g_model.m_realVariableArray[27].value;
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)BodyDynPaData_6.J)[_loop_i] = g_model.m_realVariableArray[15 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynPaData_6.g)[_loop_i] = g_model.m_realVariableArray[24 + _loop_i].value;
    }
    if (!!BodyDyn_initFlag_7) {
        (void)MBSBodyC_CodeuserInit(BodyDynInData_4, &BodyDynOuData_5, &BodyDynPaData_6, simVarTmp);
        BodyDyn_initFlag_7 = 0;
    } else {
        (void)MBSBodyC_CodeuserDoStep(BodyDynInData_4, &BodyDynOuData_5, BodyDynPaData_6, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[713 + _loop_i].value = ((double*)BodyDynOuData_5.a)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[716 + _loop_i].value = ((double*)BodyDynOuData_5.wbdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        g_model.m_float64VariableArray[719 + _loop_i].value = ((double*)BodyDynOuData_5.qdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[723 + _loop_i].value = ((double*)BodyDynOuData_5.alpha)[_loop_i];
    }
    g_model.m_float64VariableArray[726].value = BodyDynOuData_5.Ekin;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[727 + _loop_i].value = ((double*)BodyDynOuData_5.H)[_loop_i];
    }

    //model name: Sph2$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.xA)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.vA)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.aA)[_loop_i] = g_model.m_float64VariableArray[625 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_121.RA)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.wA)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.alA)[_loop_i] = g_model.m_float64VariableArray[635 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.xB)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.vB)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.aB)[_loop_i] = g_model.m_float64VariableArray[713 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_121.RB)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.wB)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.alB)[_loop_i] = g_model.m_float64VariableArray[723 + _loop_i].value;
    }
    JointResidualInData_121.lam0 = gisnan(model_State.m_realVariableArray[51].value) ? JointResidualInData_121.lam0 : model_State.m_realVariableArray[51].value;
    JointResidualInData_121.lam1 = gisnan(model_State.m_realVariableArray[52].value) ? JointResidualInData_121.lam1 : model_State.m_realVariableArray[52].value;
    JointResidualInData_121.lam2 = gisnan(model_State.m_realVariableArray[53].value) ? JointResidualInData_121.lam2 : model_State.m_realVariableArray[53].value;
    JointResidualInData_121.lam3 = gisnan(model_State.m_realVariableArray[54].value) ? JointResidualInData_121.lam3 : model_State.m_realVariableArray[54].value;
    JointResidualInData_121.lam4 = gisnan(model_State.m_realVariableArray[55].value) ? JointResidualInData_121.lam4 : model_State.m_realVariableArray[55].value;
    JointResidualInData_121.lam5 = gisnan(model_State.m_realVariableArray[56].value) ? JointResidualInData_121.lam5 : model_State.m_realVariableArray[56].value;
    JointResidualPaData_123.jtype = 4;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.r_A)[_loop_i] = g_model.m_realVariableArray[90 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.angles_A)[_loop_i] = JointResidualangles_AArray_125[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.r_B)[_loop_i] = g_model.m_realVariableArray[93 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.angles_B)[_loop_i] = JointResidualangles_BArray_126[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.axis)[_loop_i] = JointResidualaxisArray_127[_loop_i];
    }
    JointResidualPaData_123.alpha = 10;
    JointResidualPaData_123.beta = 15;
    if (!!JointResidual_initFlag_124) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_121, &JointResidualOuData_122, &JointResidualPaData_123, simVarTmp);
        JointResidual_initFlag_124 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_121, &JointResidualOuData_122, JointResidualPaData_123, simVarTmp);
    }
    g_model.m_float64VariableArray[730].value = JointResidualOuData_122.res0;
    g_model.m_float64VariableArray[731].value = JointResidualOuData_122.res1;
    g_model.m_float64VariableArray[732].value = JointResidualOuData_122.res2;
    g_model.m_float64VariableArray[733].value = JointResidualOuData_122.res3;
    g_model.m_float64VariableArray[734].value = JointResidualOuData_122.res4;
    g_model.m_float64VariableArray[735].value = JointResidualOuData_122.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[736 + _loop_i].value = ((double*)JointResidualOuData_122.C)[_loop_i];
    }

    //model name: Sph2$L0
    //Sph2$L0z Value Assignment 
    g_model.m_realVariableArray[195].value = model_State.m_realVariableArray[51].value;
    //model name: Sph2$L1
    //Sph2$L1z Value Assignment 
    g_model.m_realVariableArray[196].value = model_State.m_realVariableArray[52].value;
    //model name: Sph2$L2
    //Sph2$L2z Value Assignment 
    g_model.m_realVariableArray[197].value = model_State.m_realVariableArray[53].value;
    //model name: Sph2$L3
    //Sph2$L3z Value Assignment 
    g_model.m_realVariableArray[198].value = model_State.m_realVariableArray[54].value;
    //model name: Sph2$L4
    //Sph2$L4z Value Assignment 
    g_model.m_realVariableArray[199].value = model_State.m_realVariableArray[55].value;
    //model name: Sph2$L5
    //Sph2$L5z Value Assignment 
    g_model.m_realVariableArray[200].value = model_State.m_realVariableArray[56].value;
    //model name: Uni3$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.xA)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.vA)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.aA)[_loop_i] = g_model.m_float64VariableArray[713 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_145.RA)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.wA)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.alA)[_loop_i] = g_model.m_float64VariableArray[723 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.aB)[_loop_i] = g_model.m_float64VariableArray[678 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_145.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.alB)[_loop_i] = g_model.m_float64VariableArray[688 + _loop_i].value;
    }
    JointResidualInData_145.lam0 = gisnan(model_State.m_realVariableArray[39].value) ? JointResidualInData_145.lam0 : model_State.m_realVariableArray[39].value;
    JointResidualInData_145.lam1 = gisnan(model_State.m_realVariableArray[40].value) ? JointResidualInData_145.lam1 : model_State.m_realVariableArray[40].value;
    JointResidualInData_145.lam2 = gisnan(model_State.m_realVariableArray[41].value) ? JointResidualInData_145.lam2 : model_State.m_realVariableArray[41].value;
    JointResidualInData_145.lam3 = gisnan(model_State.m_realVariableArray[42].value) ? JointResidualInData_145.lam3 : model_State.m_realVariableArray[42].value;
    JointResidualInData_145.lam4 = gisnan(model_State.m_realVariableArray[43].value) ? JointResidualInData_145.lam4 : model_State.m_realVariableArray[43].value;
    JointResidualInData_145.lam5 = gisnan(model_State.m_realVariableArray[44].value) ? JointResidualInData_145.lam5 : model_State.m_realVariableArray[44].value;
    JointResidualPaData_147.jtype = g_model.m_realVariableArray[118].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.r_A)[_loop_i] = g_model.m_realVariableArray[119 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.angles_A)[_loop_i] = g_model.m_realVariableArray[103 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.r_B)[_loop_i] = g_model.m_realVariableArray[122 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.angles_B)[_loop_i] = g_model.m_realVariableArray[106 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.axis)[_loop_i] = JointResidualaxisArray_149[_loop_i];
    }
    JointResidualPaData_147.alpha = g_model.m_realVariableArray[99].value;
    JointResidualPaData_147.beta = g_model.m_realVariableArray[109].value;
    if (!!JointResidual_initFlag_148) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_145, &JointResidualOuData_146, &JointResidualPaData_147, simVarTmp);
        JointResidual_initFlag_148 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_145, &JointResidualOuData_146, JointResidualPaData_147, simVarTmp);
    }
    g_model.m_float64VariableArray[742].value = JointResidualOuData_146.res0;
    g_model.m_float64VariableArray[743].value = JointResidualOuData_146.res1;
    g_model.m_float64VariableArray[744].value = JointResidualOuData_146.res2;
    g_model.m_float64VariableArray[745].value = JointResidualOuData_146.res3;
    g_model.m_float64VariableArray[746].value = JointResidualOuData_146.res4;
    g_model.m_float64VariableArray[747].value = JointResidualOuData_146.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[748 + _loop_i].value = ((double*)JointResidualOuData_146.C)[_loop_i];
    }

    //model name: Uni3$L0
    //Uni3$L0z Value Assignment 
    g_model.m_realVariableArray[207].value = model_State.m_realVariableArray[39].value;
    //model name: Uni3$L1
    //Uni3$L1z Value Assignment 
    g_model.m_realVariableArray[208].value = model_State.m_realVariableArray[40].value;
    //model name: Uni3$L2
    //Uni3$L2z Value Assignment 
    g_model.m_realVariableArray[209].value = model_State.m_realVariableArray[41].value;
    //model name: Uni3$L3
    //Uni3$L3z Value Assignment 
    g_model.m_realVariableArray[210].value = model_State.m_realVariableArray[42].value;
    //model name: Uni3$L4
    //Uni3$L4z Value Assignment 
    g_model.m_realVariableArray[211].value = model_State.m_realVariableArray[43].value;
    //model name: Uni3$L5
    //Uni3$L5z Value Assignment 
    g_model.m_realVariableArray[212].value = model_State.m_realVariableArray[44].value;
    //model name: Base$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[754 + i].value = (real_T)g_model.m_float64VariableArray[565 + i].value
            +((real_T)g_model.m_float64VariableArray[583 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[757 + i].value = (real_T)g_model.m_float64VariableArray[568 + i].value
            +((real_T)g_model.m_float64VariableArray[586 + i].value);
    }

    //model name: Rev4$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_80.init_in)[_loop_i] = g_model.m_float64VariableArray[351 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.r_A)[_loop_i] = g_model.m_realVariableArray[79 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.angles_A)[_loop_i] = JointInitangles_AArray_85[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.r_B)[_loop_i] = g_model.m_realVariableArray[82 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.angles_B)[_loop_i] = JointInitangles_BArray_86[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.axis)[_loop_i] = g_model.m_realVariableArray[70 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.d0)[_loop_i] = JointInitd0Array_87[_loop_i];
    }
    JointInitang0Array_84[0] = g_model.m_realVariableArray[76].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.ang0)[_loop_i] = JointInitang0Array_84[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.dd0)[_loop_i] = JointInitdd0Array_88[_loop_i];
    }
    JointInitw0Array_89[0] = g_model.m_realVariableArray[85].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.w0)[_loop_i] = JointInitw0Array_89[_loop_i];
    }
    if (!!JointInit_initFlag_83) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_80, &JointInitOuData_81, &JointInitPaData_82, simVarTmp);
        JointInit_initFlag_83 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_80, &JointInitOuData_81, JointInitPaData_82, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[760 + _loop_i].value = ((double*)JointInitOuData_81.init_out)[_loop_i];
    }
//end of model code



    g_model.m_realVariableArray[171].value = model_State.m_realVariableArray[39].value;
	g_model.m_realVariableArray[172].value = model_State.m_realVariableArray[40].value;
	g_model.m_realVariableArray[173].value = model_State.m_realVariableArray[41].value;
	g_model.m_realVariableArray[174].value = model_State.m_realVariableArray[42].value;
	g_model.m_realVariableArray[175].value = model_State.m_realVariableArray[43].value;
	g_model.m_realVariableArray[176].value = model_State.m_realVariableArray[44].value;
	g_model.m_realVariableArray[147].value = model_State.m_realVariableArray[45].value;
	g_model.m_realVariableArray[148].value = model_State.m_realVariableArray[46].value;
	g_model.m_realVariableArray[149].value = model_State.m_realVariableArray[47].value;
	g_model.m_realVariableArray[150].value = model_State.m_realVariableArray[48].value;
	g_model.m_realVariableArray[151].value = model_State.m_realVariableArray[49].value;
	g_model.m_realVariableArray[152].value = model_State.m_realVariableArray[50].value;
	g_model.m_realVariableArray[153].value = model_State.m_realVariableArray[51].value;
	g_model.m_realVariableArray[154].value = model_State.m_realVariableArray[52].value;
	g_model.m_realVariableArray[155].value = model_State.m_realVariableArray[53].value;
	g_model.m_realVariableArray[156].value = model_State.m_realVariableArray[54].value;
	g_model.m_realVariableArray[157].value = model_State.m_realVariableArray[55].value;
	g_model.m_realVariableArray[158].value = model_State.m_realVariableArray[56].value;
	g_model.m_realVariableArray[141].value = model_State.m_realVariableArray[57].value;
	g_model.m_realVariableArray[142].value = model_State.m_realVariableArray[58].value;
	g_model.m_realVariableArray[143].value = model_State.m_realVariableArray[59].value;
	g_model.m_realVariableArray[144].value = model_State.m_realVariableArray[60].value;
	g_model.m_realVariableArray[145].value = model_State.m_realVariableArray[61].value;
	g_model.m_realVariableArray[146].value = model_State.m_realVariableArray[62].value;
	g_model.m_realVariableArray[159].value = model_State.m_realVariableArray[57].value;
	g_model.m_realVariableArray[160].value = model_State.m_realVariableArray[58].value;
	g_model.m_realVariableArray[161].value = model_State.m_realVariableArray[59].value;
	g_model.m_realVariableArray[162].value = model_State.m_realVariableArray[60].value;
	g_model.m_realVariableArray[163].value = model_State.m_realVariableArray[61].value;
	g_model.m_realVariableArray[164].value = model_State.m_realVariableArray[62].value;
	g_model.m_realVariableArray[177].value = model_State.m_realVariableArray[45].value;
	g_model.m_realVariableArray[178].value = model_State.m_realVariableArray[46].value;
	g_model.m_realVariableArray[179].value = model_State.m_realVariableArray[47].value;
	g_model.m_realVariableArray[180].value = model_State.m_realVariableArray[48].value;
	g_model.m_realVariableArray[181].value = model_State.m_realVariableArray[49].value;
	g_model.m_realVariableArray[182].value = model_State.m_realVariableArray[50].value;
	g_model.m_realVariableArray[189].value = model_State.m_realVariableArray[51].value;
	g_model.m_realVariableArray[190].value = model_State.m_realVariableArray[52].value;
	g_model.m_realVariableArray[191].value = model_State.m_realVariableArray[53].value;
	g_model.m_realVariableArray[192].value = model_State.m_realVariableArray[54].value;
	g_model.m_realVariableArray[193].value = model_State.m_realVariableArray[55].value;
	g_model.m_realVariableArray[194].value = model_State.m_realVariableArray[56].value;
	g_model.m_realVariableArray[201].value = model_State.m_realVariableArray[39].value;
	g_model.m_realVariableArray[202].value = model_State.m_realVariableArray[40].value;
	g_model.m_realVariableArray[203].value = model_State.m_realVariableArray[41].value;
	g_model.m_realVariableArray[204].value = model_State.m_realVariableArray[42].value;
	g_model.m_realVariableArray[205].value = model_State.m_realVariableArray[43].value;
	g_model.m_realVariableArray[206].value = model_State.m_realVariableArray[44].value;
	return;
}


void TrimFourBar_terminate(void)
{
    /* The terminate execution function runs after the simulation ends. */
}



void FrequencyModel_TrimFourBar(void);
void TrimFourBar_step(void)
{
    BeginDiagnosticStep_TrimFourBar(g_model.m_simTime.stepCount == 0);
    model_TrimFourBar g_modelOrigin;
    g_model.m_simTime.currTime = g_model.m_realVariableArray[0].value * g_model.m_simTime.stepCount;
    g_modelOrigin = g_model;
    if(g_model.m_simTime.stepCount == 0) {
        bool initOk = InitDAESolver_TrimFourBar(&dae_solverSetting, &dae_useData);
        if(!initOk) {
            m_printErrorMess("Error:FailedInitialize!", SIMTIME, ERRMSGTYPE_IDA);
            if (g_trimEvaluationStatus > 0) { g_trimEvaluationStatus = -1; return; }
        }
        Reset_TrimFourBar();
    }
    if (g_model.m_simTime.stepCount > 0)
    {
        m_isUpdateContinuousState = 1;
        SetDiagnosticStage_TrimFourBar(2);
        char* daeMess = CalculateDAEStateVal_TrimFourBar(&dae_solverSetting,g_model.m_simTime.currTime,&dae_useData); 
        if (daeMess[0] != '\0')
        {
            m_printErrorMess(daeMess, SIMTIME, ERRMSGTYPE_IDA);
        }
        g_model = g_modelOrigin;
        m_isUpdateContinuousState = 0;
        SetDiagnosticStage_TrimFourBar(3);
    }
    (void)CalcModelOutputs_TrimFourBar(SIMTIME);
        SetDiagnosticStage_TrimFourBar(6);

    /* Frequency samples are accepted-frame ODE Jacobians, not DAE residual Jacobians. */
    g_model.m_realVariableArray[215].value = 0.0;
    g_model.m_realVariableArray[216].value = SIMTIME;
    g_model.m_realVariableArray[217].value = -1;
    SetDiagnosticStage_TrimFourBar(6);
    g_model.m_realVariableArray[213].value = 2.0;
    g_model.m_realVariableArray[214].value = 2.0;
    UpdateIdaSolverDiagnostic_TrimFourBar(&dae_solverSetting, &g_model);
    g_model.m_realVariableArray[218].value = g_diagnosticSegments[0];
    g_model.m_realVariableArray[219].value = g_diagnosticSegments[1];
    g_model.m_realVariableArray[220].value = g_diagnosticSegments[2];
    g_model.m_realVariableArray[221].value = g_diagnosticSegments[3];
    g_model.m_realVariableArray[222].value = g_diagnosticSegments[4];
    g_model.m_realVariableArray[223].value = g_diagnosticSegments[5];
    g_model.m_realVariableArray[224].value = g_diagnosticSegments[6];
    double diagnosticElapsed = EndDiagnosticStep_TrimFourBar();
    /* These final three snapshot stores are outside the measured interval. */
    g_model.m_realVariableArray[225].value = diagnosticElapsed;
    g_model.m_realVariableArray[222].value = g_diagnosticSegments[4];
    g_model.m_realVariableArray[224].value = g_diagnosticSegments[6];
    g_model.m_simTime.stepCount++;
    return;
}
void FrequencyModel_TrimFourBar(void)
{
    int i;
    int32_T _loop_i;

//model name: Base$Zero
    g_model.m_realVariableArray[136].value = 0;

    //model name: Base$GroundPose
    /*C_Code block code*/
    GroundPoseInData_0.dummy = gisnan(g_model.m_realVariableArray[136].value) ? GroundPoseInData_0.dummy : g_model.m_realVariableArray[136].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)GroundPosePaData_2.x0)[_loop_i] = g_model.m_realVariableArray[12 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)GroundPosePaData_2.angles0)[_loop_i] = g_model.m_realVariableArray[9 + _loop_i].value;
    }
    if (!!GroundPose_initFlag_3) {
        (void)MBSJointC_Code_5userInit(GroundPoseInData_0, &GroundPoseOuData_1, &GroundPosePaData_2, simVarTmp);
        GroundPose_initFlag_3 = 0;
    } else {
        (void)MBSJointC_Code_5userDoStep(GroundPoseInData_0, &GroundPoseOuData_1, GroundPosePaData_2, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[336 + _loop_i].value = ((double*)GroundPoseOuData_1.x)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[339 + _loop_i].value = ((double*)GroundPoseOuData_1.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[348 + _loop_i].value = ((double*)GroundPoseOuData_1.zero3)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[351 + _loop_i].value = ((double*)GroundPoseOuData_1.init_out)[_loop_i];
    }

    //model name: Rev1$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_49.init_in)[_loop_i] = g_model.m_float64VariableArray[351 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.r_A)[_loop_i] = g_model.m_realVariableArray[63 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.angles_A)[_loop_i] = JointInitangles_AArray_54[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.r_B)[_loop_i] = g_model.m_realVariableArray[66 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.angles_B)[_loop_i] = JointInitangles_BArray_55[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.axis)[_loop_i] = g_model.m_realVariableArray[54 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.d0)[_loop_i] = JointInitd0Array_56[_loop_i];
    }
    JointInitang0Array_53[0] = g_model.m_realVariableArray[60].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.ang0)[_loop_i] = JointInitang0Array_53[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.dd0)[_loop_i] = JointInitdd0Array_57[_loop_i];
    }
    JointInitw0Array_58[0] = g_model.m_realVariableArray[69].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_51.w0)[_loop_i] = JointInitw0Array_58[_loop_i];
    }
    if (!!JointInit_initFlag_52) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_49, &JointInitOuData_50, &JointInitPaData_51, simVarTmp);
        JointInit_initFlag_52 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_49, &JointInitOuData_50, JointInitPaData_51, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[364 + _loop_i].value = ((double*)JointInitOuData_50.init_out)[_loop_i];
    }

    //model name: Crank1$split
    g_model.m_float64VariableArray[377].value = g_model.m_float64VariableArray[364].value;
	g_model.m_float64VariableArray[377 + 1].value = g_model.m_float64VariableArray[364 + 1].value;
	g_model.m_float64VariableArray[377 + 2].value = g_model.m_float64VariableArray[364 + 2].value;
	g_model.m_float64VariableArray[377 + 3].value = g_model.m_float64VariableArray[364 + 3].value;
	g_model.m_float64VariableArray[377 + 4].value = g_model.m_float64VariableArray[364 + 4].value;
	g_model.m_float64VariableArray[377 + 5].value = g_model.m_float64VariableArray[364 + 5].value;
	g_model.m_float64VariableArray[377 + 6].value = g_model.m_float64VariableArray[364 + 6].value;
	g_model.m_float64VariableArray[377 + 7].value = g_model.m_float64VariableArray[364 + 7].value;
	g_model.m_float64VariableArray[377 + 8].value = g_model.m_float64VariableArray[364 + 8].value;
	g_model.m_float64VariableArray[377 + 9].value = g_model.m_float64VariableArray[364 + 9].value;
	g_model.m_float64VariableArray[377 + 10].value = g_model.m_float64VariableArray[364 + 10].value;
	g_model.m_float64VariableArray[377 + 11].value = g_model.m_float64VariableArray[364 + 11].value;
	g_model.m_float64VariableArray[377 + 12].value = g_model.m_float64VariableArray[364 + 12].value;
	
    //model name: Crank1$Ix
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Ix_initFlag_27) {
            model_State.m_realVariableArray[_loop_i].value = g_model.m_float64VariableArray[377 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[_loop_i].value)
    		||isinf(model_State.m_realVariableArray[_loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Ix", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[393 + _loop_i].value = model_State.m_realVariableArray[_loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[390 + _loop_i].value = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    Ix_initFlag_27 = 0;

    //model name: Crank1$Iv
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iv_initFlag_25) {
            model_State.m_realVariableArray[3 + _loop_i].value = g_model.m_float64VariableArray[380 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[3 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[3 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Iv", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[399 + _loop_i].value = model_State.m_realVariableArray[3 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[396 + _loop_i].value = g_model.m_float64VariableArray[625 + _loop_i].value;
    }
    Iv_initFlag_25 = 0;

    //model name: Crank1$Iq
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        if (!!Iq_initFlag_24) {
            model_State.m_realVariableArray[6 + _loop_i].value = g_model.m_float64VariableArray[383 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[6 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[6 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Iq", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[406 + _loop_i].value = model_State.m_realVariableArray[6 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[402 + _loop_i].value = g_model.m_float64VariableArray[631 + _loop_i].value;
    }
    Iq_initFlag_24 = 0;

    //model name: Crank1$Iw
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iw_initFlag_26) {
            model_State.m_realVariableArray[10 + _loop_i].value = g_model.m_float64VariableArray[387 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[10 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[10 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank1@Iw", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[413 + _loop_i].value = model_State.m_realVariableArray[10 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[410 + _loop_i].value = g_model.m_float64VariableArray[628 + _loop_i].value;
    }
    Iw_initFlag_26 = 0;

    //model name: Crank1$BodyKin
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyKinInData_20.q)[_loop_i] = g_model.m_float64VariableArray[406 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyKinInData_20.wb)[_loop_i] = g_model.m_float64VariableArray[413 + _loop_i].value;
    }
    BodyKinPaData_22.placeholder = 0;
    if (!!BodyKin_initFlag_23) {
        (void)MBSTyreSimpleC_Code_6userInit(BodyKinInData_20, &BodyKinOuData_21, &BodyKinPaData_22, simVarTmp);
        BodyKin_initFlag_23 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_6userDoStep(BodyKinInData_20, &BodyKinOuData_21, BodyKinPaData_22, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[416 + _loop_i].value = ((double*)BodyKinOuData_21.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[425 + _loop_i].value = ((double*)BodyKinOuData_21.w)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[428 + _loop_i].value = ((double*)BodyKinOuData_21.euler)[_loop_i];
    }

    //model name: Rev1$Zero
    g_model.m_realVariableArray[137].value = 0;

    //model name: Sph2$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_112.init_in)[_loop_i] = g_model.m_float64VariableArray[364 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.r_A)[_loop_i] = g_model.m_realVariableArray[90 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.angles_A)[_loop_i] = JointInitangles_AArray_116[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.r_B)[_loop_i] = g_model.m_realVariableArray[93 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.angles_B)[_loop_i] = JointInitangles_BArray_117[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.axis)[_loop_i] = JointInitaxisArray_118[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.d0)[_loop_i] = JointInitd0Array_119[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.ang0)[_loop_i] = g_model.m_realVariableArray[86 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.dd0)[_loop_i] = JointInitdd0Array_120[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_114.w0)[_loop_i] = g_model.m_realVariableArray[96 + _loop_i].value;
    }
    if (!!JointInit_initFlag_115) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_112, &JointInitOuData_113, &JointInitPaData_114, simVarTmp);
        JointInit_initFlag_115 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_112, &JointInitOuData_113, JointInitPaData_114, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[431 + _loop_i].value = ((double*)JointInitOuData_113.init_out)[_loop_i];
    }

    //model name: Uni3$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_140.init_in)[_loop_i] = g_model.m_float64VariableArray[431 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.r_A)[_loop_i] = g_model.m_realVariableArray[119 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.angles_A)[_loop_i] = g_model.m_realVariableArray[103 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.r_B)[_loop_i] = g_model.m_realVariableArray[122 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.angles_B)[_loop_i] = g_model.m_realVariableArray[106 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.axis)[_loop_i] = JointInitaxisArray_144[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.d0)[_loop_i] = g_model.m_realVariableArray[110 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.ang0)[_loop_i] = g_model.m_realVariableArray[100 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.dd0)[_loop_i] = g_model.m_realVariableArray[115 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_142.w0)[_loop_i] = g_model.m_realVariableArray[133 + _loop_i].value;
    }
    if (!!JointInit_initFlag_143) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_140, &JointInitOuData_141, &JointInitPaData_142, simVarTmp);
        JointInit_initFlag_143 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_140, &JointInitOuData_141, JointInitPaData_142, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[444 + _loop_i].value = ((double*)JointInitOuData_141.init_out)[_loop_i];
    }

    //model name: Crank2$split
    g_model.m_float64VariableArray[457].value = g_model.m_float64VariableArray[444].value;
	g_model.m_float64VariableArray[457 + 1].value = g_model.m_float64VariableArray[444 + 1].value;
	g_model.m_float64VariableArray[457 + 2].value = g_model.m_float64VariableArray[444 + 2].value;
	g_model.m_float64VariableArray[457 + 3].value = g_model.m_float64VariableArray[444 + 3].value;
	g_model.m_float64VariableArray[457 + 4].value = g_model.m_float64VariableArray[444 + 4].value;
	g_model.m_float64VariableArray[457 + 5].value = g_model.m_float64VariableArray[444 + 5].value;
	g_model.m_float64VariableArray[457 + 6].value = g_model.m_float64VariableArray[444 + 6].value;
	g_model.m_float64VariableArray[457 + 7].value = g_model.m_float64VariableArray[444 + 7].value;
	g_model.m_float64VariableArray[457 + 8].value = g_model.m_float64VariableArray[444 + 8].value;
	g_model.m_float64VariableArray[457 + 9].value = g_model.m_float64VariableArray[444 + 9].value;
	g_model.m_float64VariableArray[457 + 10].value = g_model.m_float64VariableArray[444 + 10].value;
	g_model.m_float64VariableArray[457 + 11].value = g_model.m_float64VariableArray[444 + 11].value;
	g_model.m_float64VariableArray[457 + 12].value = g_model.m_float64VariableArray[444 + 12].value;
	
    //model name: Crank2$Ix
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Ix_initFlag_39) {
            model_State.m_realVariableArray[13 + _loop_i].value = g_model.m_float64VariableArray[457 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[13 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[13 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Ix", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[473 + _loop_i].value = model_State.m_realVariableArray[13 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[470 + _loop_i].value = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    Ix_initFlag_39 = 0;

    //model name: Crank2$Iv
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iv_initFlag_37) {
            model_State.m_realVariableArray[16 + _loop_i].value = g_model.m_float64VariableArray[460 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[16 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[16 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Iv", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[479 + _loop_i].value = model_State.m_realVariableArray[16 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[476 + _loop_i].value = g_model.m_float64VariableArray[678 + _loop_i].value;
    }
    Iv_initFlag_37 = 0;

    //model name: Crank2$Iq
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        if (!!Iq_initFlag_36) {
            model_State.m_realVariableArray[19 + _loop_i].value = g_model.m_float64VariableArray[463 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[19 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[19 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Iq", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[486 + _loop_i].value = model_State.m_realVariableArray[19 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[482 + _loop_i].value = g_model.m_float64VariableArray[684 + _loop_i].value;
    }
    Iq_initFlag_36 = 0;

    //model name: Crank2$Iw
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iw_initFlag_38) {
            model_State.m_realVariableArray[23 + _loop_i].value = g_model.m_float64VariableArray[467 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[23 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[23 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Crank2@Iw", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[493 + _loop_i].value = model_State.m_realVariableArray[23 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[490 + _loop_i].value = g_model.m_float64VariableArray[681 + _loop_i].value;
    }
    Iw_initFlag_38 = 0;

    //model name: Crank2$BodyKin
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyKinInData_32.q)[_loop_i] = g_model.m_float64VariableArray[486 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyKinInData_32.wb)[_loop_i] = g_model.m_float64VariableArray[493 + _loop_i].value;
    }
    BodyKinPaData_34.placeholder = 0;
    if (!!BodyKin_initFlag_35) {
        (void)MBSTyreSimpleC_Code_6userInit(BodyKinInData_32, &BodyKinOuData_33, &BodyKinPaData_34, simVarTmp);
        BodyKin_initFlag_35 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_6userDoStep(BodyKinInData_32, &BodyKinOuData_33, BodyKinPaData_34, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[496 + _loop_i].value = ((double*)BodyKinOuData_33.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[505 + _loop_i].value = ((double*)BodyKinOuData_33.w)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[508 + _loop_i].value = ((double*)BodyKinOuData_33.euler)[_loop_i];
    }

    //model name: Rev4$Zero
    g_model.m_realVariableArray[138].value = 0;

    //model name: Coupler$split
    g_model.m_float64VariableArray[511].value = g_model.m_float64VariableArray[431].value;
	g_model.m_float64VariableArray[511 + 1].value = g_model.m_float64VariableArray[431 + 1].value;
	g_model.m_float64VariableArray[511 + 2].value = g_model.m_float64VariableArray[431 + 2].value;
	g_model.m_float64VariableArray[511 + 3].value = g_model.m_float64VariableArray[431 + 3].value;
	g_model.m_float64VariableArray[511 + 4].value = g_model.m_float64VariableArray[431 + 4].value;
	g_model.m_float64VariableArray[511 + 5].value = g_model.m_float64VariableArray[431 + 5].value;
	g_model.m_float64VariableArray[511 + 6].value = g_model.m_float64VariableArray[431 + 6].value;
	g_model.m_float64VariableArray[511 + 7].value = g_model.m_float64VariableArray[431 + 7].value;
	g_model.m_float64VariableArray[511 + 8].value = g_model.m_float64VariableArray[431 + 8].value;
	g_model.m_float64VariableArray[511 + 9].value = g_model.m_float64VariableArray[431 + 9].value;
	g_model.m_float64VariableArray[511 + 10].value = g_model.m_float64VariableArray[431 + 10].value;
	g_model.m_float64VariableArray[511 + 11].value = g_model.m_float64VariableArray[431 + 11].value;
	g_model.m_float64VariableArray[511 + 12].value = g_model.m_float64VariableArray[431 + 12].value;
	
    //model name: Coupler$Ix
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Ix_initFlag_15) {
            model_State.m_realVariableArray[26 + _loop_i].value = g_model.m_float64VariableArray[511 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[26 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[26 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Ix", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[527 + _loop_i].value = model_State.m_realVariableArray[26 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[524 + _loop_i].value = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    Ix_initFlag_15 = 0;

    //model name: Coupler$Iv
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iv_initFlag_13) {
            model_State.m_realVariableArray[29 + _loop_i].value = g_model.m_float64VariableArray[514 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[29 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[29 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Iv", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[533 + _loop_i].value = model_State.m_realVariableArray[29 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[530 + _loop_i].value = g_model.m_float64VariableArray[713 + _loop_i].value;
    }
    Iv_initFlag_13 = 0;

    //model name: Coupler$Iq
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        if (!!Iq_initFlag_12) {
            model_State.m_realVariableArray[32 + _loop_i].value = g_model.m_float64VariableArray[517 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[32 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[32 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Iq", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[540 + _loop_i].value = model_State.m_realVariableArray[32 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[536 + _loop_i].value = g_model.m_float64VariableArray[719 + _loop_i].value;
    }
    Iq_initFlag_12 = 0;

    //model name: Coupler$Iw
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        if (!!Iw_initFlag_14) {
            model_State.m_realVariableArray[36 + _loop_i].value = g_model.m_float64VariableArray[521 + _loop_i].value;
                            /** no saturation **/
        }
        if((isnan(model_State.m_realVariableArray[36 + _loop_i].value)
    		||isinf(model_State.m_realVariableArray[36 + _loop_i].value)
    		) && m_printErrorMess!= NULL )
        {
            m_printErrorMess("Error:InitFlagData!Coupler@Iw", SIMTIME, ERRMSGTYPE_CVODE); 
        }
        g_model.m_float64VariableArray[547 + _loop_i].value = model_State.m_realVariableArray[36 + _loop_i].value;
        /** For automated testing only, so that the input has a value **/
        g_model.m_float64VariableArray[544 + _loop_i].value = g_model.m_float64VariableArray[716 + _loop_i].value;
    }
    Iw_initFlag_14 = 0;

    //model name: Coupler$BodyKin
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyKinInData_8.q)[_loop_i] = g_model.m_float64VariableArray[540 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyKinInData_8.wb)[_loop_i] = g_model.m_float64VariableArray[547 + _loop_i].value;
    }
    BodyKinPaData_10.placeholder = 0;
    if (!!BodyKin_initFlag_11) {
        (void)MBSTyreSimpleC_Code_6userInit(BodyKinInData_8, &BodyKinOuData_9, &BodyKinPaData_10, simVarTmp);
        BodyKin_initFlag_11 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_6userDoStep(BodyKinInData_8, &BodyKinOuData_9, BodyKinPaData_10, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        g_model.m_float64VariableArray[550 + _loop_i].value = ((double*)BodyKinOuData_9.R)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[559 + _loop_i].value = ((double*)BodyKinOuData_9.w)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[562 + _loop_i].value = ((double*)BodyKinOuData_9.euler)[_loop_i];
    }

    //model name: Sph2$Zero
    g_model.m_realVariableArray[139].value = 0;

    //model name: Uni3$Zero
    g_model.m_realVariableArray[140].value = 0;

    //model name: Rev1$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_40.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.xB)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.vB)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_40.RB)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_40.wB)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    JointForceInData_40.lam0 = gisnan(model_State.m_realVariableArray[57].value) ? JointForceInData_40.lam0 : model_State.m_realVariableArray[57].value;
    JointForceInData_40.lam1 = gisnan(model_State.m_realVariableArray[58].value) ? JointForceInData_40.lam1 : model_State.m_realVariableArray[58].value;
    JointForceInData_40.lam2 = gisnan(model_State.m_realVariableArray[59].value) ? JointForceInData_40.lam2 : model_State.m_realVariableArray[59].value;
    JointForceInData_40.lam3 = gisnan(model_State.m_realVariableArray[60].value) ? JointForceInData_40.lam3 : model_State.m_realVariableArray[60].value;
    JointForceInData_40.lam4 = gisnan(model_State.m_realVariableArray[61].value) ? JointForceInData_40.lam4 : model_State.m_realVariableArray[61].value;
    JointForceInData_40.lam5 = gisnan(model_State.m_realVariableArray[62].value) ? JointForceInData_40.lam5 : model_State.m_realVariableArray[62].value;
    JointForceInData_40.tau1 = gisnan(g_model.m_realVariableArray[137].value) ? JointForceInData_40.tau1 : g_model.m_realVariableArray[137].value;
    JointForceInData_40.F1 = gisnan(g_model.m_realVariableArray[137].value) ? JointForceInData_40.F1 : g_model.m_realVariableArray[137].value;
    JointForcePaData_42.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.r_A)[_loop_i] = g_model.m_realVariableArray[63 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.angles_A)[_loop_i] = JointForceangles_AArray_44[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.r_B)[_loop_i] = g_model.m_realVariableArray[66 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.angles_B)[_loop_i] = JointForceangles_BArray_45[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_42.axis)[_loop_i] = g_model.m_realVariableArray[54 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_42.tstop)[_loop_i] = JointForcetstopArray_48[_loop_i];
    }
    JointForcerstopArray_47[0] = g_model.m_realVariableArray[62].value;
    JointForcerstopArray_47[1] = g_model.m_realVariableArray[61].value;
    JointForcerstopArray_47[2] = g_model.m_realVariableArray[59].value;
    JointForcerstopArray_47[3] = g_model.m_realVariableArray[57].value;
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_42.rstop)[_loop_i] = JointForcerstopArray_47[_loop_i];
    }
    JointForcedampArray_46[1] = g_model.m_realVariableArray[58].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_42.damp)[_loop_i] = JointForcedampArray_46[_loop_i];
    }
    if (!!JointForce_initFlag_43) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_40, &JointForceOuData_41, &JointForcePaData_42, simVarTmp);
        JointForce_initFlag_43 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_40, &JointForceOuData_41, JointForcePaData_42, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[565 + _loop_i].value = ((double*)JointForceOuData_41.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[568 + _loop_i].value = ((double*)JointForceOuData_41.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[571 + _loop_i].value = ((double*)JointForceOuData_41.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[574 + _loop_i].value = ((double*)JointForceOuData_41.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[577 + _loop_i].value = ((double*)JointForceOuData_41.lam)[_loop_i];
    }

    //model name: Rev4$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_71.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_71.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_71.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    JointForceInData_71.lam0 = gisnan(model_State.m_realVariableArray[45].value) ? JointForceInData_71.lam0 : model_State.m_realVariableArray[45].value;
    JointForceInData_71.lam1 = gisnan(model_State.m_realVariableArray[46].value) ? JointForceInData_71.lam1 : model_State.m_realVariableArray[46].value;
    JointForceInData_71.lam2 = gisnan(model_State.m_realVariableArray[47].value) ? JointForceInData_71.lam2 : model_State.m_realVariableArray[47].value;
    JointForceInData_71.lam3 = gisnan(model_State.m_realVariableArray[48].value) ? JointForceInData_71.lam3 : model_State.m_realVariableArray[48].value;
    JointForceInData_71.lam4 = gisnan(model_State.m_realVariableArray[49].value) ? JointForceInData_71.lam4 : model_State.m_realVariableArray[49].value;
    JointForceInData_71.lam5 = gisnan(model_State.m_realVariableArray[50].value) ? JointForceInData_71.lam5 : model_State.m_realVariableArray[50].value;
    JointForceInData_71.tau1 = gisnan(g_model.m_realVariableArray[138].value) ? JointForceInData_71.tau1 : g_model.m_realVariableArray[138].value;
    JointForceInData_71.F1 = gisnan(g_model.m_realVariableArray[138].value) ? JointForceInData_71.F1 : g_model.m_realVariableArray[138].value;
    JointForcePaData_73.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.r_A)[_loop_i] = g_model.m_realVariableArray[79 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.angles_A)[_loop_i] = JointForceangles_AArray_75[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.r_B)[_loop_i] = g_model.m_realVariableArray[82 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.angles_B)[_loop_i] = JointForceangles_BArray_76[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_73.axis)[_loop_i] = g_model.m_realVariableArray[70 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_73.tstop)[_loop_i] = JointForcetstopArray_79[_loop_i];
    }
    JointForcerstopArray_78[0] = g_model.m_realVariableArray[78].value;
    JointForcerstopArray_78[1] = g_model.m_realVariableArray[77].value;
    JointForcerstopArray_78[2] = g_model.m_realVariableArray[75].value;
    JointForcerstopArray_78[3] = g_model.m_realVariableArray[73].value;
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_73.rstop)[_loop_i] = JointForcerstopArray_78[_loop_i];
    }
    JointForcedampArray_77[1] = g_model.m_realVariableArray[74].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_73.damp)[_loop_i] = JointForcedampArray_77[_loop_i];
    }
    if (!!JointForce_initFlag_74) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_71, &JointForceOuData_72, &JointForcePaData_73, simVarTmp);
        JointForce_initFlag_74 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_71, &JointForceOuData_72, JointForcePaData_73, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[583 + _loop_i].value = ((double*)JointForceOuData_72.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[586 + _loop_i].value = ((double*)JointForceOuData_72.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[589 + _loop_i].value = ((double*)JointForceOuData_72.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[592 + _loop_i].value = ((double*)JointForceOuData_72.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[595 + _loop_i].value = ((double*)JointForceOuData_72.lam)[_loop_i];
    }

    //model name: Sph2$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.xA)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.vA)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_102.RA)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.wA)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.xB)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.vB)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_102.RB)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_102.wB)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    JointForceInData_102.lam0 = gisnan(model_State.m_realVariableArray[51].value) ? JointForceInData_102.lam0 : model_State.m_realVariableArray[51].value;
    JointForceInData_102.lam1 = gisnan(model_State.m_realVariableArray[52].value) ? JointForceInData_102.lam1 : model_State.m_realVariableArray[52].value;
    JointForceInData_102.lam2 = gisnan(model_State.m_realVariableArray[53].value) ? JointForceInData_102.lam2 : model_State.m_realVariableArray[53].value;
    JointForceInData_102.lam3 = gisnan(model_State.m_realVariableArray[54].value) ? JointForceInData_102.lam3 : model_State.m_realVariableArray[54].value;
    JointForceInData_102.lam4 = gisnan(model_State.m_realVariableArray[55].value) ? JointForceInData_102.lam4 : model_State.m_realVariableArray[55].value;
    JointForceInData_102.lam5 = gisnan(model_State.m_realVariableArray[56].value) ? JointForceInData_102.lam5 : model_State.m_realVariableArray[56].value;
    JointForceInData_102.tau1 = gisnan(g_model.m_realVariableArray[139].value) ? JointForceInData_102.tau1 : g_model.m_realVariableArray[139].value;
    JointForceInData_102.F1 = gisnan(g_model.m_realVariableArray[139].value) ? JointForceInData_102.F1 : g_model.m_realVariableArray[139].value;
    JointForcePaData_104.jtype = 4;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.r_A)[_loop_i] = g_model.m_realVariableArray[90 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.angles_A)[_loop_i] = JointForceangles_AArray_106[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.r_B)[_loop_i] = g_model.m_realVariableArray[93 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.angles_B)[_loop_i] = JointForceangles_BArray_107[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_104.axis)[_loop_i] = JointForceaxisArray_108[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_104.tstop)[_loop_i] = JointForcetstopArray_111[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_104.rstop)[_loop_i] = JointForcerstopArray_110[_loop_i];
    }
    JointForcedampArray_109[1] = g_model.m_realVariableArray[89].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_104.damp)[_loop_i] = JointForcedampArray_109[_loop_i];
    }
    if (!!JointForce_initFlag_105) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_102, &JointForceOuData_103, &JointForcePaData_104, simVarTmp);
        JointForce_initFlag_105 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_102, &JointForceOuData_103, JointForcePaData_104, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[601 + _loop_i].value = ((double*)JointForceOuData_103.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[604 + _loop_i].value = ((double*)JointForceOuData_103.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[607 + _loop_i].value = ((double*)JointForceOuData_103.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[610 + _loop_i].value = ((double*)JointForceOuData_103.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[613 + _loop_i].value = ((double*)JointForceOuData_103.lam)[_loop_i];
    }

    //model name: Crank1$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[619 + i].value = (real_T)g_model.m_float64VariableArray[571 + i].value
            +((real_T)g_model.m_float64VariableArray[601 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[622 + i].value = (real_T)g_model.m_float64VariableArray[574 + i].value
            +((real_T)g_model.m_float64VariableArray[604 + i].value);
    }

    //model name: Crank1$BodyDyn
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.F)[_loop_i] = g_model.m_float64VariableArray[619 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.T)[_loop_i] = g_model.m_float64VariableArray[622 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.v)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyDynInData_16.q)[_loop_i] = g_model.m_float64VariableArray[406 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_16.wb)[_loop_i] = g_model.m_float64VariableArray[413 + _loop_i].value;
    }
    BodyDynPaData_18.m = g_model.m_realVariableArray[40].value;
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)BodyDynPaData_18.J)[_loop_i] = g_model.m_realVariableArray[28 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynPaData_18.g)[_loop_i] = g_model.m_realVariableArray[37 + _loop_i].value;
    }
    if (!!BodyDyn_initFlag_19) {
        (void)MBSBodyC_CodeuserInit(BodyDynInData_16, &BodyDynOuData_17, &BodyDynPaData_18, simVarTmp);
        BodyDyn_initFlag_19 = 0;
    } else {
        (void)MBSBodyC_CodeuserDoStep(BodyDynInData_16, &BodyDynOuData_17, BodyDynPaData_18, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[625 + _loop_i].value = ((double*)BodyDynOuData_17.a)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[628 + _loop_i].value = ((double*)BodyDynOuData_17.wbdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        g_model.m_float64VariableArray[631 + _loop_i].value = ((double*)BodyDynOuData_17.qdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[635 + _loop_i].value = ((double*)BodyDynOuData_17.alpha)[_loop_i];
    }
    g_model.m_float64VariableArray[638].value = BodyDynOuData_17.Ekin;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[639 + _loop_i].value = ((double*)BodyDynOuData_17.H)[_loop_i];
    }

    //model name: Rev1$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.aA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_59.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.alA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.xB)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.vB)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.aB)[_loop_i] = g_model.m_float64VariableArray[625 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_59.RB)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.wB)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_59.alB)[_loop_i] = g_model.m_float64VariableArray[635 + _loop_i].value;
    }
    JointResidualInData_59.lam0 = gisnan(model_State.m_realVariableArray[57].value) ? JointResidualInData_59.lam0 : model_State.m_realVariableArray[57].value;
    JointResidualInData_59.lam1 = gisnan(model_State.m_realVariableArray[58].value) ? JointResidualInData_59.lam1 : model_State.m_realVariableArray[58].value;
    JointResidualInData_59.lam2 = gisnan(model_State.m_realVariableArray[59].value) ? JointResidualInData_59.lam2 : model_State.m_realVariableArray[59].value;
    JointResidualInData_59.lam3 = gisnan(model_State.m_realVariableArray[60].value) ? JointResidualInData_59.lam3 : model_State.m_realVariableArray[60].value;
    JointResidualInData_59.lam4 = gisnan(model_State.m_realVariableArray[61].value) ? JointResidualInData_59.lam4 : model_State.m_realVariableArray[61].value;
    JointResidualInData_59.lam5 = gisnan(model_State.m_realVariableArray[62].value) ? JointResidualInData_59.lam5 : model_State.m_realVariableArray[62].value;
    JointResidualPaData_61.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.r_A)[_loop_i] = g_model.m_realVariableArray[63 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.angles_A)[_loop_i] = JointResidualangles_AArray_63[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.r_B)[_loop_i] = g_model.m_realVariableArray[66 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.angles_B)[_loop_i] = JointResidualangles_BArray_64[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_61.axis)[_loop_i] = g_model.m_realVariableArray[54 + _loop_i].value;
    }
    JointResidualPaData_61.alpha = 10;
    JointResidualPaData_61.beta = 15;
    if (!!JointResidual_initFlag_62) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_59, &JointResidualOuData_60, &JointResidualPaData_61, simVarTmp);
        JointResidual_initFlag_62 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_59, &JointResidualOuData_60, JointResidualPaData_61, simVarTmp);
    }
    g_model.m_float64VariableArray[642].value = JointResidualOuData_60.res0;
    g_model.m_float64VariableArray[643].value = JointResidualOuData_60.res1;
    g_model.m_float64VariableArray[644].value = JointResidualOuData_60.res2;
    g_model.m_float64VariableArray[645].value = JointResidualOuData_60.res3;
    g_model.m_float64VariableArray[646].value = JointResidualOuData_60.res4;
    g_model.m_float64VariableArray[647].value = JointResidualOuData_60.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[648 + _loop_i].value = ((double*)JointResidualOuData_60.C)[_loop_i];
    }

    //model name: Rev1$L0
    //Rev1$L0z Value Assignment 

    //model name: Rev1$L1
    //Rev1$L1z Value Assignment 

    //model name: Rev1$L2
    //Rev1$L2z Value Assignment 

    //model name: Rev1$L3
    //Rev1$L3z Value Assignment 

    //model name: Rev1$L4
    //Rev1$L4z Value Assignment 

    //model name: Rev1$L5
    //Rev1$L5z Value Assignment 

    //model name: Uni3$JointForce
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.xA)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.vA)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_134.RA)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.wA)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointForceInData_134.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForceInData_134.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    JointForceInData_134.lam0 = gisnan(model_State.m_realVariableArray[39].value) ? JointForceInData_134.lam0 : model_State.m_realVariableArray[39].value;
    JointForceInData_134.lam1 = gisnan(model_State.m_realVariableArray[40].value) ? JointForceInData_134.lam1 : model_State.m_realVariableArray[40].value;
    JointForceInData_134.lam2 = gisnan(model_State.m_realVariableArray[41].value) ? JointForceInData_134.lam2 : model_State.m_realVariableArray[41].value;
    JointForceInData_134.lam3 = gisnan(model_State.m_realVariableArray[42].value) ? JointForceInData_134.lam3 : model_State.m_realVariableArray[42].value;
    JointForceInData_134.lam4 = gisnan(model_State.m_realVariableArray[43].value) ? JointForceInData_134.lam4 : model_State.m_realVariableArray[43].value;
    JointForceInData_134.lam5 = gisnan(model_State.m_realVariableArray[44].value) ? JointForceInData_134.lam5 : model_State.m_realVariableArray[44].value;
    JointForceInData_134.tau1 = gisnan(g_model.m_realVariableArray[140].value) ? JointForceInData_134.tau1 : g_model.m_realVariableArray[140].value;
    JointForceInData_134.F1 = gisnan(g_model.m_realVariableArray[140].value) ? JointForceInData_134.F1 : g_model.m_realVariableArray[140].value;
    JointForcePaData_136.jtype = g_model.m_realVariableArray[118].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.r_A)[_loop_i] = g_model.m_realVariableArray[119 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.angles_A)[_loop_i] = g_model.m_realVariableArray[103 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.r_B)[_loop_i] = g_model.m_realVariableArray[122 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.angles_B)[_loop_i] = g_model.m_realVariableArray[106 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointForcePaData_136.axis)[_loop_i] = JointForceaxisArray_138[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_136.tstop)[_loop_i] = g_model.m_realVariableArray[129 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)JointForcePaData_136.rstop)[_loop_i] = g_model.m_realVariableArray[125 + _loop_i].value;
    }
    JointForcedampArray_139[0] = g_model.m_realVariableArray[114].value;
    JointForcedampArray_139[1] = g_model.m_realVariableArray[113].value;
    for (_loop_i = 0; _loop_i < 2; ++_loop_i) {
        ((double*)JointForcePaData_136.damp)[_loop_i] = JointForcedampArray_139[_loop_i];
    }
    if (!!JointForce_initFlag_137) {
        (void)MBSTyreSimpleC_Code_1userInit(JointForceInData_134, &JointForceOuData_135, &JointForcePaData_136, simVarTmp);
        JointForce_initFlag_137 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_1userDoStep(JointForceInData_134, &JointForceOuData_135, JointForcePaData_136, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[654 + _loop_i].value = ((double*)JointForceOuData_135.FA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[657 + _loop_i].value = ((double*)JointForceOuData_135.TA)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[660 + _loop_i].value = ((double*)JointForceOuData_135.FB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[663 + _loop_i].value = ((double*)JointForceOuData_135.TB)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[666 + _loop_i].value = ((double*)JointForceOuData_135.lam)[_loop_i];
    }

    //model name: Crank2$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[672 + i].value = (real_T)g_model.m_float64VariableArray[660 + i].value
            +((real_T)g_model.m_float64VariableArray[589 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[675 + i].value = (real_T)g_model.m_float64VariableArray[663 + i].value
            +((real_T)g_model.m_float64VariableArray[592 + i].value);
    }

    //model name: Crank2$BodyDyn
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.F)[_loop_i] = g_model.m_float64VariableArray[672 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.T)[_loop_i] = g_model.m_float64VariableArray[675 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.v)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyDynInData_28.q)[_loop_i] = g_model.m_float64VariableArray[486 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_28.wb)[_loop_i] = g_model.m_float64VariableArray[493 + _loop_i].value;
    }
    BodyDynPaData_30.m = g_model.m_realVariableArray[53].value;
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)BodyDynPaData_30.J)[_loop_i] = g_model.m_realVariableArray[41 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynPaData_30.g)[_loop_i] = g_model.m_realVariableArray[50 + _loop_i].value;
    }
    if (!!BodyDyn_initFlag_31) {
        (void)MBSBodyC_CodeuserInit(BodyDynInData_28, &BodyDynOuData_29, &BodyDynPaData_30, simVarTmp);
        BodyDyn_initFlag_31 = 0;
    } else {
        (void)MBSBodyC_CodeuserDoStep(BodyDynInData_28, &BodyDynOuData_29, BodyDynPaData_30, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[678 + _loop_i].value = ((double*)BodyDynOuData_29.a)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[681 + _loop_i].value = ((double*)BodyDynOuData_29.wbdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        g_model.m_float64VariableArray[684 + _loop_i].value = ((double*)BodyDynOuData_29.qdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[688 + _loop_i].value = ((double*)BodyDynOuData_29.alpha)[_loop_i];
    }
    g_model.m_float64VariableArray[691].value = BodyDynOuData_29.Ekin;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[692 + _loop_i].value = ((double*)BodyDynOuData_29.H)[_loop_i];
    }

    //model name: Rev4$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.xA)[_loop_i] = g_model.m_float64VariableArray[336 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.vA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.aA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_90.RA)[_loop_i] = g_model.m_float64VariableArray[339 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.wA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.alA)[_loop_i] = g_model.m_float64VariableArray[348 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.aB)[_loop_i] = g_model.m_float64VariableArray[678 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_90.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_90.alB)[_loop_i] = g_model.m_float64VariableArray[688 + _loop_i].value;
    }
    JointResidualInData_90.lam0 = gisnan(model_State.m_realVariableArray[45].value) ? JointResidualInData_90.lam0 : model_State.m_realVariableArray[45].value;
    JointResidualInData_90.lam1 = gisnan(model_State.m_realVariableArray[46].value) ? JointResidualInData_90.lam1 : model_State.m_realVariableArray[46].value;
    JointResidualInData_90.lam2 = gisnan(model_State.m_realVariableArray[47].value) ? JointResidualInData_90.lam2 : model_State.m_realVariableArray[47].value;
    JointResidualInData_90.lam3 = gisnan(model_State.m_realVariableArray[48].value) ? JointResidualInData_90.lam3 : model_State.m_realVariableArray[48].value;
    JointResidualInData_90.lam4 = gisnan(model_State.m_realVariableArray[49].value) ? JointResidualInData_90.lam4 : model_State.m_realVariableArray[49].value;
    JointResidualInData_90.lam5 = gisnan(model_State.m_realVariableArray[50].value) ? JointResidualInData_90.lam5 : model_State.m_realVariableArray[50].value;
    JointResidualPaData_92.jtype = 1;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.r_A)[_loop_i] = g_model.m_realVariableArray[79 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.angles_A)[_loop_i] = JointResidualangles_AArray_94[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.r_B)[_loop_i] = g_model.m_realVariableArray[82 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.angles_B)[_loop_i] = JointResidualangles_BArray_95[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_92.axis)[_loop_i] = g_model.m_realVariableArray[70 + _loop_i].value;
    }
    JointResidualPaData_92.alpha = 10;
    JointResidualPaData_92.beta = 15;
    if (!!JointResidual_initFlag_93) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_90, &JointResidualOuData_91, &JointResidualPaData_92, simVarTmp);
        JointResidual_initFlag_93 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_90, &JointResidualOuData_91, JointResidualPaData_92, simVarTmp);
    }
    g_model.m_float64VariableArray[695].value = JointResidualOuData_91.res0;
    g_model.m_float64VariableArray[696].value = JointResidualOuData_91.res1;
    g_model.m_float64VariableArray[697].value = JointResidualOuData_91.res2;
    g_model.m_float64VariableArray[698].value = JointResidualOuData_91.res3;
    g_model.m_float64VariableArray[699].value = JointResidualOuData_91.res4;
    g_model.m_float64VariableArray[700].value = JointResidualOuData_91.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[701 + _loop_i].value = ((double*)JointResidualOuData_91.C)[_loop_i];
    }

    //model name: Rev4$L0
    //Rev4$L0z Value Assignment 

    //model name: Rev4$L1
    //Rev4$L1z Value Assignment 

    //model name: Rev4$L2
    //Rev4$L2z Value Assignment 

    //model name: Rev4$L3
    //Rev4$L3z Value Assignment 

    //model name: Rev4$L4
    //Rev4$L4z Value Assignment 

    //model name: Rev4$L5
    //Rev4$L5z Value Assignment 

    //model name: Coupler$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[707 + i].value = (real_T)g_model.m_float64VariableArray[607 + i].value
            +((real_T)g_model.m_float64VariableArray[654 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[710 + i].value = (real_T)g_model.m_float64VariableArray[610 + i].value
            +((real_T)g_model.m_float64VariableArray[657 + i].value);
    }

    //model name: Coupler$BodyDyn
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.F)[_loop_i] = g_model.m_float64VariableArray[707 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.T)[_loop_i] = g_model.m_float64VariableArray[710 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.v)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        ((double*)BodyDynInData_4.q)[_loop_i] = g_model.m_float64VariableArray[540 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynInData_4.wb)[_loop_i] = g_model.m_float64VariableArray[547 + _loop_i].value;
    }
    BodyDynPaData_6.m = g_model.m_realVariableArray[27].value;
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)BodyDynPaData_6.J)[_loop_i] = g_model.m_realVariableArray[15 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)BodyDynPaData_6.g)[_loop_i] = g_model.m_realVariableArray[24 + _loop_i].value;
    }
    if (!!BodyDyn_initFlag_7) {
        (void)MBSBodyC_CodeuserInit(BodyDynInData_4, &BodyDynOuData_5, &BodyDynPaData_6, simVarTmp);
        BodyDyn_initFlag_7 = 0;
    } else {
        (void)MBSBodyC_CodeuserDoStep(BodyDynInData_4, &BodyDynOuData_5, BodyDynPaData_6, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[713 + _loop_i].value = ((double*)BodyDynOuData_5.a)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[716 + _loop_i].value = ((double*)BodyDynOuData_5.wbdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 4; ++_loop_i) {
        g_model.m_float64VariableArray[719 + _loop_i].value = ((double*)BodyDynOuData_5.qdot)[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[723 + _loop_i].value = ((double*)BodyDynOuData_5.alpha)[_loop_i];
    }
    g_model.m_float64VariableArray[726].value = BodyDynOuData_5.Ekin;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        g_model.m_float64VariableArray[727 + _loop_i].value = ((double*)BodyDynOuData_5.H)[_loop_i];
    }

    //model name: Sph2$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.xA)[_loop_i] = g_model.m_float64VariableArray[393 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.vA)[_loop_i] = g_model.m_float64VariableArray[399 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.aA)[_loop_i] = g_model.m_float64VariableArray[625 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_121.RA)[_loop_i] = g_model.m_float64VariableArray[416 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.wA)[_loop_i] = g_model.m_float64VariableArray[425 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.alA)[_loop_i] = g_model.m_float64VariableArray[635 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.xB)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.vB)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.aB)[_loop_i] = g_model.m_float64VariableArray[713 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_121.RB)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.wB)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_121.alB)[_loop_i] = g_model.m_float64VariableArray[723 + _loop_i].value;
    }
    JointResidualInData_121.lam0 = gisnan(model_State.m_realVariableArray[51].value) ? JointResidualInData_121.lam0 : model_State.m_realVariableArray[51].value;
    JointResidualInData_121.lam1 = gisnan(model_State.m_realVariableArray[52].value) ? JointResidualInData_121.lam1 : model_State.m_realVariableArray[52].value;
    JointResidualInData_121.lam2 = gisnan(model_State.m_realVariableArray[53].value) ? JointResidualInData_121.lam2 : model_State.m_realVariableArray[53].value;
    JointResidualInData_121.lam3 = gisnan(model_State.m_realVariableArray[54].value) ? JointResidualInData_121.lam3 : model_State.m_realVariableArray[54].value;
    JointResidualInData_121.lam4 = gisnan(model_State.m_realVariableArray[55].value) ? JointResidualInData_121.lam4 : model_State.m_realVariableArray[55].value;
    JointResidualInData_121.lam5 = gisnan(model_State.m_realVariableArray[56].value) ? JointResidualInData_121.lam5 : model_State.m_realVariableArray[56].value;
    JointResidualPaData_123.jtype = 4;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.r_A)[_loop_i] = g_model.m_realVariableArray[90 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.angles_A)[_loop_i] = JointResidualangles_AArray_125[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.r_B)[_loop_i] = g_model.m_realVariableArray[93 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.angles_B)[_loop_i] = JointResidualangles_BArray_126[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_123.axis)[_loop_i] = JointResidualaxisArray_127[_loop_i];
    }
    JointResidualPaData_123.alpha = 10;
    JointResidualPaData_123.beta = 15;
    if (!!JointResidual_initFlag_124) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_121, &JointResidualOuData_122, &JointResidualPaData_123, simVarTmp);
        JointResidual_initFlag_124 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_121, &JointResidualOuData_122, JointResidualPaData_123, simVarTmp);
    }
    g_model.m_float64VariableArray[730].value = JointResidualOuData_122.res0;
    g_model.m_float64VariableArray[731].value = JointResidualOuData_122.res1;
    g_model.m_float64VariableArray[732].value = JointResidualOuData_122.res2;
    g_model.m_float64VariableArray[733].value = JointResidualOuData_122.res3;
    g_model.m_float64VariableArray[734].value = JointResidualOuData_122.res4;
    g_model.m_float64VariableArray[735].value = JointResidualOuData_122.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[736 + _loop_i].value = ((double*)JointResidualOuData_122.C)[_loop_i];
    }

    //model name: Sph2$L0
    //Sph2$L0z Value Assignment 

    //model name: Sph2$L1
    //Sph2$L1z Value Assignment 

    //model name: Sph2$L2
    //Sph2$L2z Value Assignment 

    //model name: Sph2$L3
    //Sph2$L3z Value Assignment 

    //model name: Sph2$L4
    //Sph2$L4z Value Assignment 

    //model name: Sph2$L5
    //Sph2$L5z Value Assignment 

    //model name: Uni3$JointResidual
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.xA)[_loop_i] = g_model.m_float64VariableArray[527 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.vA)[_loop_i] = g_model.m_float64VariableArray[533 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.aA)[_loop_i] = g_model.m_float64VariableArray[713 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_145.RA)[_loop_i] = g_model.m_float64VariableArray[550 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.wA)[_loop_i] = g_model.m_float64VariableArray[559 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.alA)[_loop_i] = g_model.m_float64VariableArray[723 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.xB)[_loop_i] = g_model.m_float64VariableArray[473 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.vB)[_loop_i] = g_model.m_float64VariableArray[479 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.aB)[_loop_i] = g_model.m_float64VariableArray[678 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 9; ++_loop_i) {
        ((double*)JointResidualInData_145.RB)[_loop_i] = g_model.m_float64VariableArray[496 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.wB)[_loop_i] = g_model.m_float64VariableArray[505 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualInData_145.alB)[_loop_i] = g_model.m_float64VariableArray[688 + _loop_i].value;
    }
    JointResidualInData_145.lam0 = gisnan(model_State.m_realVariableArray[39].value) ? JointResidualInData_145.lam0 : model_State.m_realVariableArray[39].value;
    JointResidualInData_145.lam1 = gisnan(model_State.m_realVariableArray[40].value) ? JointResidualInData_145.lam1 : model_State.m_realVariableArray[40].value;
    JointResidualInData_145.lam2 = gisnan(model_State.m_realVariableArray[41].value) ? JointResidualInData_145.lam2 : model_State.m_realVariableArray[41].value;
    JointResidualInData_145.lam3 = gisnan(model_State.m_realVariableArray[42].value) ? JointResidualInData_145.lam3 : model_State.m_realVariableArray[42].value;
    JointResidualInData_145.lam4 = gisnan(model_State.m_realVariableArray[43].value) ? JointResidualInData_145.lam4 : model_State.m_realVariableArray[43].value;
    JointResidualInData_145.lam5 = gisnan(model_State.m_realVariableArray[44].value) ? JointResidualInData_145.lam5 : model_State.m_realVariableArray[44].value;
    JointResidualPaData_147.jtype = g_model.m_realVariableArray[118].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.r_A)[_loop_i] = g_model.m_realVariableArray[119 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.angles_A)[_loop_i] = g_model.m_realVariableArray[103 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.r_B)[_loop_i] = g_model.m_realVariableArray[122 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.angles_B)[_loop_i] = g_model.m_realVariableArray[106 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointResidualPaData_147.axis)[_loop_i] = JointResidualaxisArray_149[_loop_i];
    }
    JointResidualPaData_147.alpha = g_model.m_realVariableArray[99].value;
    JointResidualPaData_147.beta = g_model.m_realVariableArray[109].value;
    if (!!JointResidual_initFlag_148) {
        (void)MBSTyreSimpleC_Code_3userInit(JointResidualInData_145, &JointResidualOuData_146, &JointResidualPaData_147, simVarTmp);
        JointResidual_initFlag_148 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_3userDoStep(JointResidualInData_145, &JointResidualOuData_146, JointResidualPaData_147, simVarTmp);
    }
    g_model.m_float64VariableArray[742].value = JointResidualOuData_146.res0;
    g_model.m_float64VariableArray[743].value = JointResidualOuData_146.res1;
    g_model.m_float64VariableArray[744].value = JointResidualOuData_146.res2;
    g_model.m_float64VariableArray[745].value = JointResidualOuData_146.res3;
    g_model.m_float64VariableArray[746].value = JointResidualOuData_146.res4;
    g_model.m_float64VariableArray[747].value = JointResidualOuData_146.res5;
    for (_loop_i = 0; _loop_i < 6; ++_loop_i) {
        g_model.m_float64VariableArray[748 + _loop_i].value = ((double*)JointResidualOuData_146.C)[_loop_i];
    }

    //model name: Uni3$L0
    //Uni3$L0z Value Assignment 

    //model name: Uni3$L1
    //Uni3$L1z Value Assignment 

    //model name: Uni3$L2
    //Uni3$L2z Value Assignment 

    //model name: Uni3$L3
    //Uni3$L3z Value Assignment 

    //model name: Uni3$L4
    //Uni3$L4z Value Assignment 

    //model name: Uni3$L5
    //Uni3$L5z Value Assignment 

    //model name: Base$P_flow
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[754 + i].value = (real_T)g_model.m_float64VariableArray[565 + i].value
            +((real_T)g_model.m_float64VariableArray[583 + i].value);
    }
    for(i = 0; i < 3; i++){
        g_model.m_float64VariableArray[757 + i].value = (real_T)g_model.m_float64VariableArray[568 + i].value
            +((real_T)g_model.m_float64VariableArray[586 + i].value);
    }

    //model name: Rev4$JointInit
    /*C_Code block code*/
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        ((double*)JointInitInData_80.init_in)[_loop_i] = g_model.m_float64VariableArray[351 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.r_A)[_loop_i] = g_model.m_realVariableArray[79 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.angles_A)[_loop_i] = JointInitangles_AArray_85[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.r_B)[_loop_i] = g_model.m_realVariableArray[82 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.angles_B)[_loop_i] = JointInitangles_BArray_86[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.axis)[_loop_i] = g_model.m_realVariableArray[70 + _loop_i].value;
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.d0)[_loop_i] = JointInitd0Array_87[_loop_i];
    }
    JointInitang0Array_84[0] = g_model.m_realVariableArray[76].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.ang0)[_loop_i] = JointInitang0Array_84[_loop_i];
    }
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.dd0)[_loop_i] = JointInitdd0Array_88[_loop_i];
    }
    JointInitw0Array_89[0] = g_model.m_realVariableArray[85].value;
    for (_loop_i = 0; _loop_i < 3; ++_loop_i) {
        ((double*)JointInitPaData_82.w0)[_loop_i] = JointInitw0Array_89[_loop_i];
    }
    if (!!JointInit_initFlag_83) {
        (void)MBSTyreSimpleC_Code_2userInit(JointInitInData_80, &JointInitOuData_81, &JointInitPaData_82, simVarTmp);
        JointInit_initFlag_83 = 0;
    } else {
        (void)MBSTyreSimpleC_Code_2userDoStep(JointInitInData_80, &JointInitOuData_81, JointInitPaData_82, simVarTmp);
    }
    for (_loop_i = 0; _loop_i < 13; ++_loop_i) {
        g_model.m_float64VariableArray[760 + _loop_i].value = ((double*)JointInitOuData_81.init_out)[_loop_i];
    }



}





#ifdef _GC_DEBUG

static void GC_DebugPrintError(const char* message, double time, enum ErrMsgType type)
{
    fprintf(stderr, "[GCKontrol][%d][%g] %s\n", (int)type, time, message != NULL ? message : "");
}

/* 
* This main function is used for debugging
*/
int main(void)
{
    // simulation step
    real_T step = 0.001;
    // simulation total time
    real_T simTotalTime = 0.1;

    InitPrintErrorMess_TrimFourBar(GC_DebugPrintError);
    TrimFourBar_init();
    real_T simTime = 0;
    while ((simTotalTime - simTime) > EPS)
    {
        // Calculating at each step
        (void)TrimFourBar_step();
        simTime += step;
    }
    TrimFourBar_terminate();
    return 0;
}

#endif // _GC_DEBUG

