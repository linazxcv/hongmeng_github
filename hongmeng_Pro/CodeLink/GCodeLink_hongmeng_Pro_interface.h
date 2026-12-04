/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_hongmeng_Pro_interface.h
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

#ifndef CODE_LINK_HONGMENG_PRO_INTERFACE_H
#define CODE_LINK_HONGMENG_PRO_INTERFACE_H
#include <stdbool.h>
#include "Libs/GDataTypes.h"

#if defined(WIN32) || defined(WIN64) || defined(_WIN32) || defined(_WIN64)
#define DLL_API __declspec(dllexport)
#else
#define DLL_API
#endif

typedef struct
{
    GC_SIMTIME m_simTime;
    GC_REAL m_realVariableArray[3];
}model_hongmeng_Pro;

DLL_API void InitPrintErrorMess_hongmeng_Pro(void(*ModelError)(const char* errorMess,double time, enum ErrMsgType type));
DLL_API void hongmeng_Pro_init(void);
DLL_API void hongmeng_Pro_step(void);
DLL_API void CreateInstance_hongmeng_Pro(void);
DLL_API void InitValue_hongmeng_Pro(void);
DLL_API void Reset_hongmeng_Pro(void);
DLL_API void hongmeng_Pro_terminate(void);

#endif
