#include "GBasicAlgorithm.h"
#include <stdio.h>
#include <stdlib.h>

#ifdef __linux__

#ifndef MODEL_ID_FMUNAME
#define MODEL_ID_FMUNAME " "
#endif

#endif

PrintErrorMess m_printErrorMess;

real_T GC_RoundImpl(real_T d) {
#if ROUND_MODE_CONFIG == 0
    return gisnan(d) ? 0.0 : floor(d + 0.5);
#elif ROUND_MODE_CONFIG == 1
    return gisnan(d) ? 0.0 : ceil(d);
#elif ROUND_MODE_CONFIG == 2
    return gisnan(d) ? 0.0 : floor(d);
#elif ROUND_MODE_CONFIG == 3
    return gisnan(d) ? 0.0 : trunc(d);
#else
    #error "ROUND_MODE_CONFIG ERROR"
#endif
}

#if defined(_MSC_VER) && (_MSC_VER == 1700)
    double _copysign_(double x, double y) {
        double result;
        uint64_t ux, uy;
        memcpy(&ux, &x, sizeof(double));
        memcpy(&uy, &y, sizeof(double));
        ux &= ~(1ULL << 63);
        ux |= (uy & (1ULL << 63));
        memcpy(&result, &ux, sizeof(double));

        return result;
    }
#endif

#if GC_OVERFLOW_DIAG == 1
real_T GC_currentSimTime;
const char *GC_currentModule;

void GC_LogOverflowInfo(void)
{
    if (m_printErrorMess == NULL) {
        return;
    }
    if (GC_currentModule == NULL) {
        return;
    }
    m_printErrorMess(GC_currentModule, GC_currentSimTime, ERRMSGTYPE_OVERFLOW);
    GC_currentModule = NULL;
}
#endif

real_T GC_OverflowReal(int64_T type_min, uint64_T type_max, real_T x) {
#if GC_OVERFLOW_MODE == 0
    real_T ret;
    real_T pow2N = (real_T)type_max - (real_T)type_min + GREAL_T(1.0);
    if (x < type_min) {
        GC_LogOverflowInfo();
        ret = fmod(x - type_min, pow2N);
        return ret < GREAL_T(0.0) ? (ret + type_max + 1) : (ret + type_min);
    }
    if (x > type_max) {
        GC_LogOverflowInfo();
        return fmod(x - type_min, pow2N) + type_min;
    }
    return x;
#elif GC_OVERFLOW_MODE == 1
    if (x < type_min) {
        GC_LogOverflowInfo();
        return type_min;
    }
    if (x > type_max) {
        GC_LogOverflowInfo();
        return type_max;
    }
    return x;
#elif GC_OVERFLOW_MODE == 2
    return x;
#else
#   error "GC_OVERFLOW_MODE error"
#endif
}

int64_T GC_OverflowInt(int64_T type_min, uint64_T type_max, int64_T x) {
    if (x < type_min) {
        GC_LogOverflowInfo();
#if GC_OVERFLOW_MODE == 1
        return type_min;
#endif
    } else if (x > 0 && (uint64_T)x > type_max) {
        GC_LogOverflowInfo();
#if GC_OVERFLOW_MODE == 1
        return (int64_T)type_max;
#endif
    }else {
        /** pass, no statement **/
    }
    return (int64_T)x;
}

uint64_T GC_OverflowUint(uint64_T type_max, uint64_T x) {
    if (x > type_max) {
        GC_LogOverflowInfo();
#if GC_OVERFLOW_MODE == 1
        return type_max;
#endif
    }
    return x;
}
int GetRowIndexByDichotomy(real_T** data, real_T target,int low,int hight)
{
    int pLow;
    int pHight;
    if(gisnan(target))
    {
        return 0;
    }
    pLow = low; 
    pHight = hight;
    while (pLow <= pHight)
    {
        int mid;
        mid = (pLow + pHight) / 2;
        if ((data[mid][0] - target > -EPS) && (data[mid][0] - target < EPS))
        {
            return mid;
        }
        if ((data[mid+1][0] - target > -EPS) && (data[mid+1][0] - target < EPS))
        {
            return mid+1;
        }
        if (data[mid][0] < target && data[mid + 1][0] > target)
        {
            return mid;
        }
        if (data[mid][0] > target)
        {
            pHight = mid - 1;
        }
        if (data[mid][0] < target)
        {
            pLow = mid + 1;
        }
    }
    return 0;
}
int GetRowIndexByDichotomyEx(real_T** data, real_T target, int low, int hight)
{
    int pLow;
    int pHight;
    if (gisnan(target))
    {
        return 0;
    }
    pLow = low;
    pHight = hight;
    while (pLow <= pHight)
    {
        int mid;
        mid = (pLow + pHight) / 2;
        if ((data[0][mid] - target > -EPS) && (data[0][mid] - target < EPS))
        {
            return mid;
        }
        if ((data[0][mid + 1] - target > -EPS) && (data[0][mid + 1] - target < EPS))
        {
            return mid + 1;
        }
        if (data[0][mid] < target && data[0][mid + 1] > target)
        {
            return mid;
        }
        if (data[0][mid] > target)
        {
            pHight = mid - 1;
        }
        if (data[0][mid] < target)
        {
            pLow = mid + 1;
        }
    }
    return 0;
}

void Basic_MatrixMulti(GC_REAL*h,GC_REAL*L,real_T*a,int row,int mid,int col)
{
   int i, j, k;
   for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            a[i * col + j] = GREAL_T(0.0);
            for (k = 0; k < mid; k++)
            {
                a[i * col + j] += h[i * mid + k].value * L[k* col + j].value;
            }
        }
    }
}
void MatrixValueCopy(real_T inputValue[], GC_REAL value[], int m)
{
    int i;
    for (i = 0; i < m; i++)
    {
        inputValue[i] = value[i].value;
    }
}

void ValueCopy(real_T inputValue[], real_T value, int m)
{
    int i;
    for (i = 0; i < m; i++)
    {
        inputValue[i] = value;
    }
}

void MatrixValueCopyToReal_f32(real_T inputValue[], GC_FLOAT32 value[], int m)
{
    int i;
    for (i = 0; i < m; i++)
    {
        inputValue[i] = (real_T)value[i].value;
    }
}

void MatrixValueCopyToReal_f64(real_T inputValue[], GC_FLOAT64 value[], int m)
{
    int i;
    for (i = 0; i < m; i++)
    {
        inputValue[i] = value[i].value;
    }
}

real_T Determinant(real_T* inputValue, int n)
{
    real_T det = GREAL_T(1.0);
    real_T temp, factor;
    int row, col, pivot_row, i;

    real_T* matrix = (real_T*)malloc((size_t)n * (size_t)n * sizeof(real_T));
    if (matrix == NULL) {
        return GREAL_T(0.0);
    }

    (void)memcpy(matrix, inputValue, (size_t)n * (size_t)n * sizeof(real_T));
    for (col = 0; col < n; col++) {

        pivot_row = col;
        for (row = col + 1; row < n; row++) {
            if (fabs(matrix[row * n + col]) > fabs(matrix[pivot_row * n + col])) {
                pivot_row = row;
            }
        }
        if (fabs(matrix[pivot_row * n + col]) < EPS) {
            free(matrix);
            return GREAL_T(0.0);
        }
        if (pivot_row != col) {
            for (i = 0; i < n; i++) {
                temp = matrix[col * n + i];
                matrix[col * n + i] = matrix[pivot_row * n + i];
                matrix[pivot_row * n + i] = temp;
            }

            det = -det;
        }
        for (row = col + 1; row < n; row++) {
            factor = matrix[row * n + col] / matrix[col * n + col];
            for (i = col; i < n; i++) {
                matrix[row * n + i] -= factor * matrix[col * n + i];
            }
        }
    }
    for (i = 0; i < n; i++) {
        det *= matrix[i * n + i];
    }

    free(matrix);
    return det;
}

void  ReturnErrorValue(GC_REAL *R, int n, int m)
{
    int i;
    for(i = 0;i < n*m; i++)
    {
       R[i].value = NAN;
    }
}
/** generate full path for the resource file in FMU **/
#ifdef WIN32
    #include <stdlib.h>
    #include <winsock2.h>
    #ifdef _UNICODE
        void getLocalResourceFullPath(wchar_t *resFileFullPath)
        {
            wchar_t fullPath[_MAX_PATH]={0};
            wchar_t drive[_MAX_DRIVE]={0};
            wchar_t dir[_MAX_DIR]={0};
            wchar_t fname[_MAX_FNAME]={0};
            wchar_t ext[_MAX_EXT]={0};

            HMODULE module = GetModuleHandle(MODEL_ID_FMUNAME);
            GetModuleFileName(module, fullPath, sizeof(fullPath));

            _wsplitpath(fullPath, drive, dir, fname, ext);
            wcscat(dir, "..\\..\\resources\\");
            _wmakepath(resFileFullPath, drive, dir, "", "");
        }
    #else
        void getLocalResourceFullPath(char *resFileFullPath)
        {
        #ifdef SIM_FOR_GCA
            char fullPath[_MAX_PATH]={0};
            char drive[_MAX_DRIVE]={0};
            char dir[_MAX_DIR]={0};
            char fname[_MAX_FNAME]={0};
            char ext[_MAX_EXT]={0};

            HMODULE module = GetModuleHandle(MODEL_ID_FMUNAME);
            GetModuleFileName(module, fullPath, sizeof(fullPath));

            _splitpath(fullPath, drive, dir, fname, ext);
            strcat(dir, "..\\..\\resources\\");
            _makepath(resFileFullPath, drive, dir, "", "");

            // GBK -> UTF-8, ensure subsequent utf8ToLocal conversion works correctly
            int wlen = MultiByteToWideChar(CP_ACP, 0, resFileFullPath, -1, NULL, 0);
            wchar_t* wbuf = (wchar_t*)malloc(wlen * sizeof(wchar_t));
            if (wbuf) {
                MultiByteToWideChar(CP_ACP, 0, resFileFullPath, -1, wbuf, wlen);
                int ulen = WideCharToMultiByte(CP_UTF8, 0, wbuf, -1, NULL, 0, NULL, NULL);
                WideCharToMultiByte(CP_UTF8, 0, wbuf, -1, resFileFullPath, ulen, NULL, NULL);
                free(wbuf);
            }
        #else
            resFileFullPath = NULL;
        #endif
        }

    #endif
#elif defined(__linux__)
    #include <unistd.h>
    void getLocalResourceFullPath(char *resFileFullPath)
    {
        FILE *fp = NULL;
        int curPID = getpid();
        /* [OHOS-FMU-LOAD/FMU加载] 本函数只计算 <模型so>/../../resources/ 目录, 不参与模型
           算法与仿真语义; 以下 4 点均为路径解析健壮性修复:
           1) 255->1024: 鸿蒙沙箱路径较深, /proc/<pid>/maps 单行可能超过 255; 旧实现
              被 fgets 截断后可能匹配到半行。procFilePath 只装 "/proc/<pid>/maps",
              单独收到 64 (普通 Linux 上 <=254 字节路径的结果不变)。
           2) 匹配锚定 "/<模型so名>": 鸿蒙代码签名会额外生成 [anon:<模型so名>] 匿名
              映射, 该行同样含 so 名且排在文件映射之前; 旧实现按裸 so 名匹配会把它当
              文件路径, 拼出 "[anon:../../resources/..." 坏路径(dlopen ENOENT)。锚定
              '/' 后只命中真实文件映射; 截取后再校验首字符必须为 '/', 否则跳过该行。
           3) 截取长度 +1: 因匹配串含前导 '/', 长度比旧实现少 1; +1 补偿后 curPath
              仍以 '/' 结尾, 与旧实现拼出的路径一致。
           4) 整段位于 __linux__ 分支; Windows 走 GetModuleHandle/GetModuleFileName,
              不经过此处, 行为零变化。 */
        char curPath[1024] = {0};
        char fileContent[1024] = {0};
        char procFilePath[64] = {0};
        char needle[512] = {0};
        snprintf(procFilePath,sizeof(procFilePath),"/proc/%d/maps",curPID);
        snprintf(needle,sizeof(needle),"/%s",MODEL_ID_FMUNAME);
        fp = fopen(procFilePath,"r");
        if(NULL == fp)
        {
            printf("Failed to open /proc/%d/maps !\n",curPID);
            return ;
        }
        while(NULL != fgets(fileContent,sizeof(fileContent),fp))
        {
            char *flagPos = NULL;
            if(NULL != (flagPos = strstr(fileContent,needle)))
            {
                char *flagPosBak = flagPos;
                while(flagPos > fileContent && flagPos[0] != ' ')
                {
                    flagPos -= 1;
                }
                flagPos += 1;   /** ignore spaces **/
                if(flagPos[0] != '/')
                {
                    /* 匿名映射等非文件路径行, 跳过继续找 */
                    memset(fileContent,0,sizeof(fileContent));
                    continue;
                }
                /* 含结尾 '/' 一并拷贝, 保证 curPath 以 '/' 结尾 */
                strncpy(curPath,flagPos,(size_t)(flagPosBak-flagPos)+1);
                break;
            }
            memset(fileContent,0,sizeof(fileContent));
        }
        fclose(fp);
        fp = NULL;
        sprintf(resFileFullPath,"%s../../resources/",curPath);
    }
#else
    void getLocalResourceFullPath(char *resFileFullPath)
	{
		(void)resFileFullPath;
	}
#endif
char* GetResourcePath(void)
{
	static char sRetPath[512]={0};
#if defined(SIM_FOR_GCK)
	extern char sResPath[512];
	memset(sRetPath,0,sizeof(sRetPath));
	strcat(sRetPath,sResPath);
	strcat(sRetPath,"/UserBlock/resources/");
#elif defined(SIM_FOR_GCA)
	getLocalResourceFullPath(sRetPath);
#elif defined(SIM_FOR_TM)

#elif defined(SIM_FOR_FMU)
	getLocalResourceFullPath(sRetPath);
#else
#endif
	return sRetPath;
}
