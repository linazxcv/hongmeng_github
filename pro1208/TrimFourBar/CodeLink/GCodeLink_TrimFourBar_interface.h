/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_interface.h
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

#ifndef CODE_LINK_TRIMFOURBAR_INTERFACE_H
#define CODE_LINK_TRIMFOURBAR_INTERFACE_H
#include <stdbool.h>
#include "Libs/GDataTypes.h"
#include <nvector/nvector_serial.h>
#include <sundials/sundials_types.h>

#if defined(WIN32) || defined(WIN64) || defined(_WIN32) || defined(_WIN64)
#define DLL_API __declspec(dllexport)
#else
#define DLL_API
#endif

typedef struct
{
    GC_SIMTIME m_simTime;
    GC_INT8 m_int8VariableArray[1];
    GC_INT16 m_int16VariableArray[2];
    GC_REAL m_realVariableArray[438];
    GC_BOOL m_boolVariableArray[2];
    GC_FLOAT64 m_float64VariableArray[773];
}model_TrimFourBar;

typedef struct
{
    GC_REAL m_realVariableArray[63];
}State_TrimFourBar;

typedef struct
{
    GC_REAL m_realVariableArray[63];
}StateDot_TrimFourBar;


#ifndef GCK_STATECHART_DEBUG_DECLARED
#define GCK_STATECHART_DEBUG_DECLARED
#include <stdio.h>
#include <string.h>
#define GCK_SC_ENTRY 1
#define GCK_SC_DURING 2
#define GCK_SC_TRANSITION_VALID 4
#define GCK_SC_CANCELLED -2
#define GCK_SC_READ_UNAVAILABLE -2
#define GCK_SC_SNAPSHOT_QUERY 8
#ifdef __cplusplus
extern "C" {
#endif
typedef int (*GCK_StateChartDebugCallback)(void*, unsigned int, int, double);
enum {
    GCK_SC_VALUE_UNAVAILABLE, GCK_SC_VALUE_SIGNED, GCK_SC_VALUE_UNSIGNED,
    GCK_SC_VALUE_REAL, GCK_SC_VALUE_FLOAT, GCK_SC_VALUE_TEXT_SIZE = 128
};
typedef struct {
    const char* m_name;
    int m_kind;
    long long m_signedValue;
    unsigned long long m_unsignedValue;
    double m_realValue;
} GCK_StateChartDebugValue;
int GCK_ShouldSaveStateChartValues(void);
void GCK_SaveStateChartInitialValues(unsigned int slot, const GCK_StateChartDebugValue* values,
    unsigned int count);
void GCK_SaveStateChartRecentValues(unsigned int slot, const GCK_StateChartDebugValue* values,
    unsigned int count, double time);
// 仅查询是否命中；负数表示取消，不读取变量或发布暂停通知。
int GCK_QueryStateChartCheckpoint(unsigned int index, int event, double time);
int GCK_StateChartCheckpoint(unsigned int index, int event, double time,
    const unsigned char* activePages, unsigned int pageCount,
    const GCK_StateChartDebugValue* values, unsigned int valueCount);
int GCK_IsStateChartCancelled(void);
void GCK_BeginStateChartStep(void);
#ifdef __cplusplus
}
#endif
#endif
DLL_API void InitPrintErrorMess_TrimFourBar(void(*ModelError)(const char* errorMess,double time, enum ErrMsgType type));
DLL_API void TrimFourBar_init(void);
DLL_API void TrimFourBar_step(void);
DLL_API void CreateInstance_TrimFourBar(void);
DLL_API void InitValue_TrimFourBar(void);
DLL_API void Reset_TrimFourBar(void);
DLL_API void TrimFourBar_terminate(void);
DLL_API void CalcModelOutputs_TrimFourBar(real_T t);

#endif
