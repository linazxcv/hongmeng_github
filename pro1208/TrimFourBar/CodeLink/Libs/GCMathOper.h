/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCMathOper.h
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


#ifndef MATH_OPER_H
#define MATH_OPER_H

#ifndef UNUSED
#   ifndef __GNUC__
#       define UNUSED
#   else  // !__GNUC__
#       define UNUSED __attribute__((unused))
#   endif
#endif // !UNUSED

#include "GBasicAlgorithm.h"
//显示调用头文件，避免编译报错
#include <stdlib.h> 

#define MAX_AUXSCA      15
#define PAR_AUXSCA(par) (((par) >= MAX_AUXSCA) ? 0 : (MAX_AUXSCA - (par)))

#endif
