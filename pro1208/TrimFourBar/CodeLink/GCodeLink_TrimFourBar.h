/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar.h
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

#ifndef CODE_LINK_H
#define CODE_LINK_H

#include <string.h>
#include <stdbool.h>
#include <stdint.h>
#include <float.h>
#include <math.h>

#include "GCodeLink_TrimFourBar_interface.h"

#include "Libs/GBasicAlgorithm.h"
#include "Libs/GCMathOper.h"

#include "generatedHeader.h"


#ifndef __GNUC__
#define MAYBE_UNUSED
#else
#define MAYBE_UNUSED __attribute__((unused))
#endif





double SolverDiagnosticWallTime_TrimFourBar(void);
double SolverDiagnosticCpuTime_TrimFourBar(void);
int SetDiagnosticStage_TrimFourBar(int stage);
void ResetDiagnosticRuntime_TrimFourBar(void);
#endif
