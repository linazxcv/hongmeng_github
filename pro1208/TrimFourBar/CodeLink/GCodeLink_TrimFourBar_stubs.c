/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_stubs.c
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

//注意：该文件用作GCKontrol仿真，在与其他平台代码集成时无需包含该文件！

#include "Libs/GBasicAlgorithm.h"
#include <stddef.h>
#include <string.h>
#include "GCodeLink_TrimFourBar_interface.h"

#include "GCodeLink_TrimFourBar_DAE.h"

const size_t GC_REAL_MIN_ID = 0;
const size_t GC_INT8_MIN_ID = 438;
const size_t GC_UINT8_MIN_ID = 439;
const size_t GC_INT16_MIN_ID = 439;
const size_t GC_UINT16_MIN_ID = 441;
const size_t GC_INT32_MIN_ID = 441;
const size_t GC_UINT32_MIN_ID = 441;
const size_t GC_INT64_MIN_ID = 441;
const size_t GC_UINT64_MIN_ID = 441;
const size_t GC_BOOL_MIN_ID = 441;
const size_t GC_FLOAT32_MIN_ID = 443;
const size_t GC_FLOAT64_MIN_ID = 443;

extern model_TrimFourBar g_model;

extern DAESolverSetting_TrimFourBar dae_solverSetting;



#ifdef __cplusplus
extern "C" {
#endif
static GCK_StateChartDebugCallback g_stateChartDebugCallback = 0;
static void* g_stateChartDebugContext = 0;
static int g_stateChartCancelled = 0;

typedef struct {
    const char* m_instanceId;
    const GCK_StateChartDebugValue* m_initial;
    const GCK_StateChartDebugValue* m_recent;
    unsigned int m_initialCount;
    unsigned int m_recentCount;
    double m_time;
} GCK_StateChartRecentSlot;
static int g_stateChartRecentEnabled = 0;
static GCK_StateChartRecentSlot g_stateChartRecent[] = {
    {0, 0, 0, 0, 0, 0}
};
static const unsigned int g_stateChartRecentCount = 0U;
DLL_API void ConfigureStateChartRecentValues(int enabled) {
    unsigned int slot;
    g_stateChartRecentEnabled = enabled;
    for (slot = 0; slot < g_stateChartRecentCount; ++slot) g_stateChartRecent[slot].m_recent = 0;
}
int GCK_ShouldSaveStateChartValues(void) {
    return g_stateChartRecentEnabled && !g_stateChartCancelled;
}
void GCK_SaveStateChartInitialValues(unsigned int slot, const GCK_StateChartDebugValue* values,
    unsigned int count) {
    g_stateChartRecent[slot].m_initial = values;
    g_stateChartRecent[slot].m_initialCount = count;
    g_stateChartRecent[slot].m_recent = 0;
}
void GCK_SaveStateChartRecentValues(unsigned int slot, const GCK_StateChartDebugValue* values,
    unsigned int count, double time) {
    g_stateChartRecent[slot].m_recent = values;
    g_stateChartRecent[slot].m_recentCount = count;
    g_stateChartRecent[slot].m_time = time;
}
DLL_API const char* GetStateChartRecentInfo(unsigned int slot, int* executed, double* time) {
    if (slot >= g_stateChartRecentCount) return 0;
    *executed = g_stateChartRecent[slot].m_recent != 0;
    *time = *executed ? g_stateChartRecent[slot].m_time : 0;
    return g_stateChartRecent[slot].m_instanceId;
}

static const GCK_StateChartDebugValue* g_stateChartValues = 0;
static unsigned int g_stateChartValueCount = 0;
static int GCK_FormatStateChartValue(const GCK_StateChartDebugValue* item,
    const char** name, const char** value) {
    static char text[GCK_SC_VALUE_TEXT_SIZE];
    int length;
    *name = item->m_name;
    *value = "Unsupported state chart variable type";
    switch (item->m_kind) {
    case GCK_SC_VALUE_SIGNED:
        length = snprintf(text, sizeof(text), "%lld", item->m_signedValue); break;
    case GCK_SC_VALUE_UNSIGNED:
        length = snprintf(text, sizeof(text), "%llu", item->m_unsignedValue); break;
    case GCK_SC_VALUE_REAL:
        length = snprintf(text, sizeof(text), "%.17g", item->m_realValue); break;
    case GCK_SC_VALUE_FLOAT:
        length = snprintf(text, sizeof(text), "%.9g", item->m_realValue); break;
    default: return GCK_SC_READ_UNAVAILABLE;
    }
    if (length < 0 || (unsigned int)length >= sizeof(text)) {
        *value = "Cannot format state chart variable";
        return GCK_SC_READ_UNAVAILABLE;
    }
    *value = text;
    return 1;
}
DLL_API int ReadStateChartDebugValue(unsigned int index, const char** name, const char** value) {
    if (!g_stateChartValues || !name || !value) return -1;
    if (index >= g_stateChartValueCount) return 0;
    return GCK_FormatStateChartValue(&g_stateChartValues[index], name, value);
}
DLL_API int ReadStateChartRecentValue(unsigned int slot, unsigned int index,
    const char** name, const char** value) {
    const GCK_StateChartRecentSlot* chart;
    if (slot >= g_stateChartRecentCount || !name || !value) return -1;
    chart = &g_stateChartRecent[slot];
    if (chart->m_recent) {
        if (index >= chart->m_recentCount) return 0;
        return GCK_FormatStateChartValue(&chart->m_recent[index], name, value);
    }
    if (!chart->m_initial || index >= chart->m_initialCount) return 0;
    return GCK_FormatStateChartValue(&chart->m_initial[index], name, value);
}


static const unsigned char* g_stateChartActivePages = 0;
static unsigned int g_stateChartActivePageCount = 0;
DLL_API int GetStateChartActivePage(unsigned int page) {
    if (!g_stateChartActivePages || page >= g_stateChartActivePageCount) return -1;
    return g_stateChartActivePages[page];
}
void GCK_BeginStateChartStep(void) {
    g_stateChartCancelled = 0;
    g_stateChartActivePages = 0;
    g_stateChartActivePageCount = 0;
    g_stateChartValues = 0;
    g_stateChartValueCount = 0;
}
int GCK_IsStateChartCancelled(void) { return g_stateChartCancelled; }
int GCK_QueryStateChartCheckpoint(unsigned int index, int event, double time) {
    int result;
    if (g_stateChartCancelled) return g_stateChartCancelled;
    if (!g_stateChartDebugCallback) return 0;
    result = g_stateChartDebugCallback(
        g_stateChartDebugContext, index, event | GCK_SC_SNAPSHOT_QUERY, time);
    if (result < 0) g_stateChartCancelled = result;
    return result;
}
int GCK_StateChartCheckpoint(unsigned int index, int event, double time,
    const unsigned char* activePages, unsigned int pageCount,
    const GCK_StateChartDebugValue* values, unsigned int valueCount) {
    if (g_stateChartCancelled) return g_stateChartCancelled;
    g_stateChartActivePages = activePages;
    g_stateChartActivePageCount = pageCount;
    g_stateChartValues = values;
    g_stateChartValueCount = valueCount;
    if (g_stateChartDebugCallback)
        g_stateChartCancelled = g_stateChartDebugCallback(g_stateChartDebugContext, index, event, time);
    g_stateChartActivePages = 0;
    g_stateChartActivePageCount = 0;
    g_stateChartValues = 0;
    g_stateChartValueCount = 0;
    return g_stateChartCancelled;
}

DLL_API int RegisterStateChartDebug(GCK_StateChartDebugCallback callback, void* context) {
    g_stateChartDebugCallback = callback;
    g_stateChartDebugContext = context;
    g_stateChartCancelled = 0;
    return 4;
}
DLL_API const char* GetStateChartDebugManifest(void) {
    return "[]";
}
#ifdef __cplusplus
}
#endif

DLL_API void CreateValue(void) {
    TrimFourBar_init();
}

DLL_API int DoStep(double step) {
    GCK_BeginStateChartStep();
    TrimFourBar_step();
    return GCK_IsStateChartCancelled() ? GCK_SC_CANCELLED : 0;
}
DLL_API int SetInt8Value(size_t* id, int size, int8_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value = (real_T)value[i];
        else
            g_model.m_int8VariableArray[id[i] - GC_INT8_MIN_ID].value = value[i];
    }
    return 0;
}

DLL_API int GetInt8Value(size_t* id, int size, int8_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            value[i] = (int8_T)g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value;
        else
            value[i] = g_model.m_int8VariableArray[id[i] - GC_INT8_MIN_ID].value;
    }
    return 0;
}

DLL_API int SetInt16Value(size_t* id, int size, int16_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value = (real_T)value[i];
        else
            g_model.m_int16VariableArray[id[i] - GC_INT16_MIN_ID].value = value[i];
    }
    return 0;
}

DLL_API int GetInt16Value(size_t* id, int size, int16_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            value[i] = (int16_T)g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value;
        else
            value[i] = g_model.m_int16VariableArray[id[i] - GC_INT16_MIN_ID].value;
    }
    return 0;
}

DLL_API int SetDoubleValue(size_t* id, int size, float64_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value = value[i];
        else
            g_model.m_float64VariableArray[id[i] - GC_FLOAT64_MIN_ID].value = value[i];
    }
    return 0;
}

DLL_API int GetDoubleValue(size_t* id, int size, float64_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            value[i] = g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value;
        else
            value[i] = g_model.m_float64VariableArray[id[i] - GC_FLOAT64_MIN_ID].value;
    }
    return 0;
}

DLL_API int SetBoolValue(size_t* id, int size, bool_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value = (real_T)value[i];
        else
            g_model.m_boolVariableArray[id[i] - GC_BOOL_MIN_ID].value = value[i];
    }
    return 0;
}

DLL_API int GetBoolValue(size_t* id, int size, bool_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            value[i] = (bool_T)g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value;
        else
            value[i] = g_model.m_boolVariableArray[id[i] - GC_BOOL_MIN_ID].value;
    }
    return 0;
}

DLL_API int SetFloat64Value(size_t* id, int size, float64_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value = (real_T)value[i];
        else
            g_model.m_float64VariableArray[id[i] - GC_FLOAT64_MIN_ID].value = value[i];
    }
    return 0;
}

DLL_API int GetFloat64Value(size_t* id, int size, float64_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        if (id[i] < GC_INT8_MIN_ID)
            value[i] = (float64_T)g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value;
        else
            value[i] = g_model.m_float64VariableArray[id[i] - GC_FLOAT64_MIN_ID].value;
    }
    return 0;
}

DLL_API void DestroyValue(void)
{
    PrintIDAInfor_TrimFourBar(&dae_solverSetting);
    ReleaseDAEMemory_TrimFourBar(&dae_solverSetting);
}

DLL_API void Terminate(void) {
    TrimFourBar_terminate();
}

#define PATH_MAX_LEN 512
char sResPath[PATH_MAX_LEN]={0};
 DLL_API void SetResourcePath(const char* path) 
{
	 if (path != NULL) {
		 memset(sResPath, 0, PATH_MAX_LEN); 
		 strncpy(sResPath, path, PATH_MAX_LEN - 1); 
		 sResPath[PATH_MAX_LEN - 1] = '\0'; 
	 }
}
