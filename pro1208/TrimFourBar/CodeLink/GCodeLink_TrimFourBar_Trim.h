/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_Trim.h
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


#ifndef CODE_LINK_TRIM_H
#define CODE_LINK_TRIM_H
#include <float.h> 
#include <stdlib.h> 

#include <string.h>
#include <stdbool.h>

#include <stdio.h> 
#include "cminpack.h"
#include "Libs/GBasicAlgorithm.h"
#include "GCodeLink_TrimFourBar_interface.h"


void GetTrimValue_TrimFourBar(float64_T result[], model_TrimFourBar g_model);
void SetInitValue_TrimFourBar(const float64_T GC_trim_x[], model_TrimFourBar *g_model);
char *Trim_TrimFourBar(model_TrimFourBar *g_model, int8_T trimIndex);
int TrimFun_TrimFourBar(void *model, int GC_trim_m, int GC_trim_n, const float64_T GC_trim_x[], float64_T fvec[], int iflag);
void SetTrimParaValue_TrimFourBar(float64_T *GC_trim_x, float64_T *tmp_GC_trim_x, float64_T *Max, float64_T *Min, model_TrimFourBar *g_model);
void SetTrimResultValue_TrimFourBar(const float64_T GC_trim_x[],model_TrimFourBar *g_model);

#endif