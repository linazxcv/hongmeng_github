/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_Derivatives.c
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

#include "GCodeLink_TrimFourBar_Derivatives.h" 
#include <float.h> 
#include <stdio.h> 
#include <stdlib.h> 

void Derivatives_TrimFourBar(const model_TrimFourBar *g_model, const State_TrimFourBar *g_modelX, StateDot_TrimFourBar *g_modelXDot)
{
    bool lsat;
    bool usat;
    int i;
    //model name: Crank1$Ix derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[0 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[0 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[399 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[399 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[0 + i].value = g_model->m_float64VariableArray[399 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[0 + i].value = 0;
        }
    }

    //model name: Crank1$Iv derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[3 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[3 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[625 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[625 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[3 + i].value = g_model->m_float64VariableArray[625 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[3 + i].value = 0;
        }
    }

    //model name: Crank1$Iq derivatives
    for(i = 0; i < 4; i++) {
        lsat = g_modelX->m_realVariableArray[6 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[6 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[631 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[631 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[6 + i].value = g_model->m_float64VariableArray[631 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[6 + i].value = 0;
        }
    }

    //model name: Crank1$Iw derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[10 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[10 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[628 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[628 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[10 + i].value = g_model->m_float64VariableArray[628 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[10 + i].value = 0;
        }
    }

    //model name: Crank2$Ix derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[13 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[13 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[479 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[479 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[13 + i].value = g_model->m_float64VariableArray[479 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[13 + i].value = 0;
        }
    }

    //model name: Crank2$Iv derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[16 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[16 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[678 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[678 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[16 + i].value = g_model->m_float64VariableArray[678 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[16 + i].value = 0;
        }
    }

    //model name: Crank2$Iq derivatives
    for(i = 0; i < 4; i++) {
        lsat = g_modelX->m_realVariableArray[19 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[19 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[684 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[684 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[19 + i].value = g_model->m_float64VariableArray[684 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[19 + i].value = 0;
        }
    }

    //model name: Crank2$Iw derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[23 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[23 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[681 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[681 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[23 + i].value = g_model->m_float64VariableArray[681 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[23 + i].value = 0;
        }
    }

    //model name: Coupler$Ix derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[26 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[26 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[533 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[533 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[26 + i].value = g_model->m_float64VariableArray[533 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[26 + i].value = 0;
        }
    }

    //model name: Coupler$Iv derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[29 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[29 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[713 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[713 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[29 + i].value = g_model->m_float64VariableArray[713 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[29 + i].value = 0;
        }
    }

    //model name: Coupler$Iq derivatives
    for(i = 0; i < 4; i++) {
        lsat = g_modelX->m_realVariableArray[32 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[32 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[719 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[719 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[32 + i].value = g_model->m_float64VariableArray[719 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[32 + i].value = 0;
        }
    }

    //model name: Coupler$Iw derivatives
    for(i = 0; i < 3; i++) {
        lsat = g_modelX->m_realVariableArray[36 + i].value<=-DBL_MAX;
        usat = g_modelX->m_realVariableArray[36 + i].value>=DBL_MAX;
        if(((!lsat && !usat) || (lsat && (g_model->m_float64VariableArray[716 + i].value > EPS)) || (usat && (g_model->m_float64VariableArray[716 + i].value < EPS)))) {
            g_modelXDot->m_realVariableArray[36 + i].value = g_model->m_float64VariableArray[716 + i].value;
        } else {
            g_modelXDot->m_realVariableArray[36 + i].value = 0;
        }
    }

}



