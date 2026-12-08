/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_Derivatives.h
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


#ifndef CODE_LINK_Derivatives_H
#define CODE_LINK_Derivatives_H

#include <float.h> 
#include <stdlib.h> 
#include <string.h>

#include "Libs/GBasicAlgorithm.h"
#include "Libs/GDataTypes.h"
#include "Libs/GCMathOper.h"


#include "GCodeLink_TrimFourBar_interface.h"


void Derivatives_TrimFourBar(const model_TrimFourBar *g_model, const State_TrimFourBar *g_modelX, StateDot_TrimFourBar *g_modelXDot);

#endif
