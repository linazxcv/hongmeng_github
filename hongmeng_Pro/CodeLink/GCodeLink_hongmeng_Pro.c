/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_hongmeng_Pro.c
*
* Code generated for GCKontrol model 'hongmeng_Pro'.
*
* Solver configuration: discrete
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
* GCKontrol version                  : 11.0.0 2026-12-3
* C source code generated on         : 2026-12-04 15:02:13
*
*************************************************************/

#include "GCodeLink_hongmeng_Pro.h"
#include <float.h>
#include <stdio.h>
#include <stdlib.h>




#define SIMTIME  g_model.m_simTime.currTime

#ifdef GCKONTROL_COMPILE
# define DATA_STRUCT_PREFIX        // Used by GCKontrol
#else
# define DATA_STRUCT_PREFIX static // Used by user
#endif

DATA_STRUCT_PREFIX model_hongmeng_Pro g_model = { 0 };
int32_T _step_tm;


void InitPrintErrorMess_hongmeng_Pro(void(*ModelError)(const char* errorMess, double time, enum ErrMsgType type))
{
    m_printErrorMess = ModelError;
}
void CreateInstance_hongmeng_Pro(void);
void InitValue_hongmeng_Pro(void);
void Reset_hongmeng_Pro(void);

void hongmeng_Pro_init(void)
{
    CreateInstance_hongmeng_Pro();
    InitValue_hongmeng_Pro();
}
void CreateInstance_hongmeng_Pro(void)
{
    (void)memset(&g_model,0,sizeof(model_hongmeng_Pro));
    g_model.m_realVariableArray[0].value = 0.001;	//SIM_STEP
    g_model.m_simTime.stepTime =0.001;
    _step_tm = (int32_T)(g_model.m_simTime.stepTime * 20000);

    // Global Parameters

    // Module Variables
    g_model.m_realVariableArray[1].value = 0.0;	//Function.x0
    g_model.m_realVariableArray[2].value = 0.0;	//Function.y0
    // loop iter Variables
    Reset_hongmeng_Pro();

}
void InitValue_hongmeng_Pro(void)
{
    //This is an initialization function.
}
void Reset_hongmeng_Pro(void)
{
    //this is a ResetFunction;

    // Global Parameters

}

void hongmeng_Pro_step(void)
{
    real_T Functionx0;
    g_model.m_simTime.currTime = g_model.m_realVariableArray[0].value * g_model.m_simTime.stepCount;
    GC_SetCurrentSimTime(SIMTIME);
    // Define static variables to record whether it is the first frame
    //model name: Function
    Functionx0 = g_model.m_realVariableArray[1].value;
    g_model.m_realVariableArray[2].value = (real_T)Functionx0;
//end of model code


    g_model.m_simTime.stepCount++;

    return;
}


void hongmeng_Pro_terminate(void)
{
    /* The terminate execution function runs after the simulation ends. */
}





#ifdef _GC_DEBUG

/* 
* This main function is used for debugging
*/
int main(void)
{
    // simulation step
    real_T step = 0.001;
    // simulation total time
    real_T simTotalTime = 10;

    hongmeng_Pro_init();
    real_T simTime = 0;
    while ((simTotalTime - simTime) > EPS)
    {
        // Calculating at each step
        (void)hongmeng_Pro_step();
        simTime += step;
    }
    hongmeng_Pro_terminate();
    return 0;
}

#endif // _GC_DEBUG

