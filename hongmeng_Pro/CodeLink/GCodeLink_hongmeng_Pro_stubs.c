/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_hongmeng_Pro_stubs.c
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

//注意：该文件用作GCKontrol仿真，在与其他平台代码集成时无需包含该文件！

#include "Libs/GBasicAlgorithm.h"
#include <stddef.h>
#include <string.h>
#include "GCodeLink_hongmeng_Pro_interface.h"


const size_t GC_REAL_MIN_ID = 0;
const size_t GC_INT8_MIN_ID = 3;
const size_t GC_UINT8_MIN_ID = 3;
const size_t GC_INT16_MIN_ID = 3;
const size_t GC_UINT16_MIN_ID = 3;
const size_t GC_INT32_MIN_ID = 3;
const size_t GC_UINT32_MIN_ID = 3;
const size_t GC_INT64_MIN_ID = 3;
const size_t GC_UINT64_MIN_ID = 3;
const size_t GC_BOOL_MIN_ID = 3;
const size_t GC_FLOAT32_MIN_ID = 3;
const size_t GC_FLOAT64_MIN_ID = 3;

extern model_hongmeng_Pro g_model;



DLL_API void CreateValue(void) {
    hongmeng_Pro_init();
}

DLL_API int DoStep(double step) {
    hongmeng_Pro_step();
    return 0;
}  //为SE实现的接口，内部调用了无参数无返回的step
DLL_API int SetDoubleValue(size_t* id, int size, float64_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value = value[i];
    }
    return 0;
}

DLL_API int GetDoubleValue(size_t* id, int size, float64_T* value)
{
    int i = 0;
    for (i = 0; i < size; i++)
    {
        value[i] = g_model.m_realVariableArray[id[i] - GC_REAL_MIN_ID].value;
    }
    return 0;
}

DLL_API void DestroyValue(void)
{
}

DLL_API void Terminate(void) {
    hongmeng_Pro_terminate();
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
