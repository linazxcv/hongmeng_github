/*************************************************************
* Copyright(C), 北京世冠金洋科技发展有限公司
* File: GCodeLink_TrimFourBar_Trim.c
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

#include "GCodeLink_TrimFourBar_Trim.h" 
#include <float.h> 
#include <stdio.h> 
#include <time.h> 
#include <stdlib.h> 

int m_trim = 0;
static int g_trimEvaluationStatus = 0;
void SetTrimParaValue_TrimFourBar(float64_T *GC_trim_x, float64_T *tmp_GC_trim_x, float64_T *Max,float64_T *Min,model_TrimFourBar *g_model)
{
    Max[0] = g_model->m_realVariableArray[1].value; 
    Min[0] = g_model->m_realVariableArray[2].value; 
    GC_trim_x[0] = g_model->m_realVariableArray[3].value; 
    tmp_GC_trim_x[0] = g_model->m_realVariableArray[3].value; 
    Max[1] = g_model->m_realVariableArray[4].value; 
    Min[1] = g_model->m_realVariableArray[5].value; 
    GC_trim_x[1] = g_model->m_realVariableArray[6].value; 
    tmp_GC_trim_x[1] = g_model->m_realVariableArray[6].value; 
}
void SetInitValue_TrimFourBar(const float64_T GC_trim_x[],model_TrimFourBar *g_model)
{
    switch (m_trim)
    {
        case 0:
        {
            g_model->m_realVariableArray[87].value = GC_trim_x[0];
            g_model->m_realVariableArray[101].value = GC_trim_x[1];
            break;
        }
        default:
            break;
    }
}
void GetTrimValue_TrimFourBar(float64_T result[],model_TrimFourBar g_model)
{
    switch (m_trim)
    {
        case 0:
        {
            result[0] = g_model.m_float64VariableArray[702].value;
            result[1] = g_model.m_float64VariableArray[703].value;
            break;
        }
        default:
            break;
    }
}
int TrimFun_TrimFourBar(void* model, int GC_trim_m, int GC_trim_n, const float64_T GC_trim_x[], float64_T fvec[], int iflag)
{
    model_TrimFourBar *g_model = (model_TrimFourBar *)model;
    model_TrimFourBar g_modelOld = *g_model;
    if (iflag == 0)
    {
        return 0;
    }
    SetInitValue_TrimFourBar(GC_trim_x, g_model);
    Reset_TrimFourBar();
    g_model->m_simTime.stepTime=0;
    g_trimEvaluationStatus = 1;
    TrimFourBar_step();
    const int evaluationFailed = g_trimEvaluationStatus < 0;
    g_trimEvaluationStatus = 0;
    if (!evaluationFailed)
        GetTrimValue_TrimFourBar(fvec, *g_model);
    *g_model = g_modelOld;
    Reset_TrimFourBar();
    return evaluationFailed ? -1 : 0;
}
char* Trim_TrimFourBar(model_TrimFourBar *g_model ,int8_T trimIdex)
{
    static char message[1024];
    memset(message,'\0',sizeof(message)) ;
    m_trim = trimIdex;
    bool  trimIsOneCalcul = g_model->m_boolVariableArray[0].value; 
    int trimRandomNum = g_model->m_int16VariableArray[0].value; 
    int trimIterMaxNum = g_model->m_int16VariableArray[1].value;
    switch (m_trim)
    {
        case 0:
        {
            float64_T GC_trim_x_min[2] = {0};
            float64_T GC_trim_x_max[2] = {0};
            float64_T temp_GC_trim_x[2] = {0}; 
            float64_T GC_trim_x[2] = {0};
            SetTrimParaValue_TrimFourBar(GC_trim_x,temp_GC_trim_x,GC_trim_x_max,GC_trim_x_min,g_model);
            int isSuccess = 0;
            int isIterNumOk = 1;
            int isLimitOk = 1;
            int isResiOk = 1;
            int GC_trim_index, GC_trim_x_index;
            int i, j;
            int iterNum = 0;
            int randomNum = 0;
            int info = 0;
            float64_T result[2] = {0};
            char lpMessage[30];
            char iterInfo[30];
            char randomNumInfo[30];
            srand(0);
            for (GC_trim_index = 0; GC_trim_index < trimRandomNum; GC_trim_index++)
            {
                info = -2;
                isResiOk = 1;
                if(GC_trim_index == 1)
                {
                    for (GC_trim_x_index = 0; GC_trim_x_index < 2; GC_trim_x_index++)
                    { 
                        if(GC_trim_x_min[GC_trim_x_index] > -DBL_MAX) 
                        { 
                            GC_trim_x[GC_trim_x_index] = GC_trim_x_min[GC_trim_x_index];
                        } 
                    }
                }
                else if(GC_trim_index == 2)
                {
                    for (GC_trim_x_index = 0; GC_trim_x_index < 2; GC_trim_x_index++)
                    { 
                        if(GC_trim_x_max[GC_trim_x_index] < DBL_MAX) 
                        { 
                            GC_trim_x[GC_trim_x_index] = GC_trim_x_max[GC_trim_x_index];
                        }
                    }
                }
                else if(GC_trim_index == 3)
                {
                    for (GC_trim_x_index = 0; GC_trim_x_index < 2; GC_trim_x_index++)
                    { 
                        if(GC_trim_x_min[GC_trim_x_index] > -DBL_MAX && GC_trim_x_max[GC_trim_x_index] < DBL_MAX) 
                        { 
                            GC_trim_x[GC_trim_x_index] = (GC_trim_x_max[GC_trim_x_index] - GC_trim_x_min[GC_trim_x_index]) / 2;
                        } 
                    }
                }
                if(GC_trim_index > 0)
                {
                    for (GC_trim_x_index = 0; GC_trim_x_index < 2; GC_trim_x_index++)
                    { 
                        if(GC_trim_x_min[GC_trim_x_index] > -DBL_MAX && GC_trim_x_max[GC_trim_x_index] < DBL_MAX)
                        {
                            GC_trim_x[GC_trim_x_index] = ((float64_T)rand() / (RAND_MAX) * (GC_trim_x_max[GC_trim_x_index] - GC_trim_x_min[GC_trim_x_index]) + GC_trim_x_min[GC_trim_x_index]);
                        }
                        else
                        {
                            GC_trim_x[GC_trim_x_index] = temp_GC_trim_x[GC_trim_x_index] * ((float64_T)rand() / (RAND_MAX) * 10);
                        }
                    } 
                }
                else
                {
                    //pass
                }
                randomNum = GC_trim_index + 1;
                info = __cminpack_func__(lmdif)(TrimFun_TrimFourBar, g_model, 2, 2, GC_trim_x, result, &iterNum ,trimIterMaxNum);
                if (info < 0)
                    break;
                isLimitOk = 1;
                for(i = 0; i < 2; i++)
                {
                    if(GC_trim_x[i] < GC_trim_x_min[i] || GC_trim_x[i] > GC_trim_x_max[i])
                    {
                        isLimitOk = 0;
                        break;
                    }
                }
                for(i = 0; i < 2; i++)
                {
                    if(fabs(result[i]) > 0.001)
                    {
                        isResiOk = 0;
                        break;
                    }
                }
                if(info > 0 &&info < 5 && isLimitOk && isResiOk)
                {
                    isSuccess = 1;
                    break;
                }
                if(info == 5 && isLimitOk && isResiOk)
                {
                    isIterNumOk = false;
                    break;
                }
                if(trimIsOneCalcul)
                {
                    break;
                }
            }
            if(isSuccess)
            {
                SetTrimResultValue_TrimFourBar(GC_trim_x, g_model);
                Reset_TrimFourBar();
            }
            else if(info < 0)
            {
                strcat(message, "Error:TrimEvaluationFailed!#");
            }
            else if(!isIterNumOk)
            {
                strcat(message, "Error:IterNumExceeded!#");
            }
            else if(!isLimitOk)
            {
                strcat(message, "Error:LimitExceeded!#");
            }
            else
            {
                strcat(message, "Error:RandomIterNumExceeded!#");
            }
            strcat(message, "[");
            for (j = 0; j < 2; j++)
            {
                if (j != 1)
                {
                    sprintf(lpMessage, "%g", GC_trim_x[j]);
                    strcat(message, lpMessage);
                    strcat(message, " , ");
                }
                else
                {
                    sprintf(lpMessage, "%g", GC_trim_x[j]);
                    strcat(message, lpMessage);
                    strcat(message, "]");
                    sprintf(iterInfo, "%d", iterNum);
                    strcat(message, "#");
                    strcat(message, iterInfo);
                    sprintf(randomNumInfo, "%d", randomNum);
                    strcat(message, "#");
                    strcat(message, randomNumInfo);
                }
            }
            g_model->m_boolVariableArray[1].value = isSuccess; 
            break;
        }
        default:
            break;
    }
    return &message[0];
}
void SetTrimResultValue_TrimFourBar(const float64_T GC_trim_x[],model_TrimFourBar *g_model)
{
    SetInitValue_TrimFourBar(GC_trim_x, g_model); 
    g_model->m_float64VariableArray[702].value = g_model->m_realVariableArray[7].value;
    g_model->m_float64VariableArray[703].value = g_model->m_realVariableArray[8].value;
}
