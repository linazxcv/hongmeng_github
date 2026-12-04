#ifndef BASIC_ALGORITHM_H
#define BASIC_ALGORITHM_H

#include <string.h>
#include <math.h>
#include <stdint.h>
#include <stdbool.h>
#include "GDataTypes.h"

#define EPS 1e-10
#define PI  3.14159265358979323846

#if defined(_MSC_VER) && (_MSC_VER == 1700)
#   define trunc(x) (((x) >= 0.0) ? floor(x) : ceil(x))
#   define remainder(v1, v2) ((v1) - floor((v1)/(v2) + 0.5) * (v2))
#endif

extern real_T GC_RoundImpl(real_T d);
#define round(d) GC_RoundImpl(d)

#define sign(a) ((a) > 0 ? 1 : ((a) < 0 ? -1 : 0))
#define max(a,b) (((a) > (b)) ? (a) : (b))
#define min(a,b) (((a) < (b)) ? (a) : (b))
#define coth(x) (1.0/tanh(x))
#define sech(x) (1.0/cosh(x))
#define csch(x) (1.0/sinh(x))
#define GFLT_EQUAL(v1, v2) (fabs((v1) - (v2)) < max(REAL_MIN, fabs(v2) * REAL_EPS))

#define round_overflow(type_min, type_max, x) \
    GC_OverflowReal((int64_T)(type_min), (uint64_T)(type_max), round(x))
/** not support uint64 **/
#define int_overflow(type_min, type_max, x) \
    GC_OverflowInt((int64_T)(type_min), (uint64_T)(type_max), (int64_T)(x))
/** only supports uintXX **/
#define uint_overflow(type_min, type_max, x) \
    GC_OverflowUint((uint64_T)(type_max), (uint64_T)(x))

#if defined(_MSC_VER) && (_MSC_VER == 1700)
    #ifndef copysign
        #define copysign _copysign_
    #endif
#endif

#ifndef NAN

    #define NAN (sqrt(-1))
#endif

#ifndef M_PI
    #define M_PI (3.14159265358979323846)
#endif
real_T GC_RoundToReal(real_T d);

real_T GC_RoundDownToReal(real_T d);

real_T GC_RoundUpToReal(real_T d);

real_T GC_RoundZeroToReal(real_T d);

#if GC_OVERFLOW_DIAG == 1
extern real_T GC_currentSimTime;
extern const char *GC_currentModule;
extern void GC_LogOverflowInfo(void);
#   define GC_SetCurrentSimTime(simTm) GC_currentSimTime = (real_T)(simTm);
#   define GC_SetCurrentModule(md) GC_currentModule = md;
#else
#   define GC_SetCurrentSimTime(simTm) (void)0
#   define GC_SetCurrentModule(md) (void)0
#   define GC_LogOverflowInfo() (void)0
#endif

extern real_T GC_OverflowReal(int64_T type_min, uint64_T type_max, real_T x);
extern int64_T GC_OverflowInt(int64_T type_min, uint64_T type_max, int64_T x);
extern uint64_T GC_OverflowUint(uint64_T type_max, uint64_T x);
extern int64_T ShiftLeftRaw(int64_T num, int8_T bit, int8_T isleft);

int GetRowIndexByDichotomy(real_T** data, real_T target, int low, int hight);
int GetRowIndexByDichotomyEx(real_T** data, real_T target, int low, int hight);
void Basic_MatrixMulti(GC_REAL *h,GC_REAL *L,real_T*a,int row,int mid,int col);

void MatrixValueCopy(real_T inputValue[] , GC_REAL value[], int m);
void MatrixValueCopyToReal_f32(real_T inputValue[], GC_FLOAT32 value[], int m);
void MatrixValueCopyToReal_f64(real_T inputValue[], GC_FLOAT64 value[], int m);
/** matrix value copy **/
void ValueCopy(real_T inputValue[], real_T value, int m);

void ReturnErrorValue(GC_REAL *R ,int n, int m);
/** void getLocalResourceFullPath(char *resFileFullPath); **/
char* GetResourcePath(void);
/** generate full path for the resource file in FMU **/
#if defined(WIN32) && defined(_UNICODE)
    void getLocalResourceFullPath(wchar_t *resFileFullPath);   
#else
    void getLocalResourceFullPath(char *resFileFullPath);
#endif

#endif
