#ifndef GTYPE_H_
#define GTYPE_H_
#define FLOAT_BIT_LENGTH 64
#define ROUND_MODE_CONFIG 0
#define GC_OVERFLOW_MODE 2
#define GC_OVERFLOW_DIAG 0

typedef signed char int8_T;
typedef unsigned char uint8_T;
typedef signed short int16_T;
typedef unsigned short uint16_T;
typedef signed int int32_T;
typedef unsigned int uint32_T;
typedef signed long long int64_T;
typedef unsigned long long uint64_T;
typedef unsigned char bool_T;
typedef float float32_T;
typedef double float64_T;
/**  suffix of litarte **/ 
#if LIT_SUFFIX_CONFIG == 2 /** small suffix such as [1.0f] **/
#if FLOAT_BIT_LENGTH == 32
#   define GREAL_T(x)            x##f
#else
#   define GREAL_T(x)            x
#endif
#else        /** big suffix such as [1.0F] **/
#if FLOAT_BIT_LENGTH == 32
#   define GREAL_T(x)            x##F
#else
#   define GREAL_T(x)            x
#endif
#endif

#ifndef INT8_MIN
#   define INT8_MIN                  -128
#   define INT16_MIN               -32768
#   define INT32_MIN         (~0x7FFFFFFF)   /** -2147483648 is unsigned **/

#   define INT8_MAX                  127
#   define INT16_MAX               32767
#   define INT32_MAX          2147483647

#   define UINT8_MAX                   255
#   define UINT16_MAX                65535
#   define UINT32_MAX           4294967295U
#endif

#ifndef INT64_MIN   /** C99 or compiler extension **/
#   define INT64_MIN (~0x7FFFFFFFFFFFFFFFLL) /** -9223372036854775808 is unsigned **/
#   define INT64_MAX 9223372036854775807LL
#   define UINT64_MAX 18446744073709551615ULL
#endif

#ifndef FLT32_MIN
#   define FLT32_EPS 1.192092896e-07F /** smallest such that 1.0+FLT_EPSILON != 1.0 **/
#   define FLT32_MIN 1.175494351e-38F /** FLT_MIN **/
#   define FLT32_MAX 3.402823466e+38F /** FLT_MAX **/
#endif

#ifndef FLT64_MIN
#   define FLT64_EPS 2.2204460492503131e-016 /** DBL_EPSILON **/
#   define FLT64_MIN 2.2250738585072014e-308 /** DBL_MIN **/
#   define FLT64_MAX 1.7976931348623158e+308 /** DBL_MAX **/
#endif

#ifndef FLT32_PREV1
#   define FLT32_PREV2 0.99999988F /** 1.0F - FLT32_EPS **/
#   define FLT32_PREV1 0.99999994F /** The prev number of 1.0F **/
#   define FLT32_NEXT1 1.00000012F /** The next number of 1.0F **/
#   define FLT32_NEXT2 1.00000024F /** 1.0F + FLT32_EPS * 2.0F **/
#endif

#ifndef FLT64_PREV1
#   define FLT64_PREV2 0.999999999999999778 /** 1.0 - FLT64_EPS **/
#   define FLT64_PREV1 0.999999999999999889 /** The prev number of 1.0 **/
#   define FLT64_NEXT1 1.000000000000000222 /** The next number of 1.0 **/
#   define FLT64_NEXT2 1.000000000000000444 /** 1.0 + FLT64_EPS * 2.0 **/
#endif

#ifdef REAL_MIN
/** pass **/
#elif FLOAT_BIT_LENGTH == 32
    typedef float32_T real_T;
    #define REAL_EPS FLT32_EPS
    #define REAL_MIN FLT32_MIN
    #define REAL_MAX FLT32_MAX
#elif FLOAT_BIT_LENGTH == 64
    typedef float64_T real_T;
    #define REAL_EPS FLT64_EPS
    #define REAL_MIN FLT64_MIN
    #define REAL_MAX FLT64_MAX
#else
    #error "FLOAT_BIT_LENGTH must be 32 or 64"
#endif
/** { n*REAL_PREV1, n, n*REAL_NEXT1 } are three adjacent numbers **/
#ifdef REAL_PREV1
/** pass **/
#elif FLOAT_BIT_LENGTH == 32
#   define REAL_PREV2 FLT32_PREV2
#   define REAL_PREV1 FLT32_PREV1
#   define REAL_NEXT1 FLT32_NEXT1
#   define REAL_NEXT2 FLT32_NEXT2
#else
#   define REAL_PREV2 FLT64_PREV2
#   define REAL_PREV1 FLT64_PREV1
#   define REAL_NEXT1 FLT64_NEXT1
#   define REAL_NEXT2 FLT64_NEXT2
#endif

#ifndef INFINITY
#   define INFINITY ((float)(1e30F * 1e30F))
#endif

#ifndef NAN
#   define NAN ((float)(INFINITY * 0.0F))
#endif

#ifndef M_PI
#   define M_PI 3.14159265358979323846
#endif
#if !defined(isnan) && !defined(_CYGWIN_)
#   if defined(__GNUC__)
       /* GCC and Clang support __builtin_isnan */
#      define isnan(x) (__builtin_isnan(x))
#   else
       /* general method */
#      define isnan(x) ((x) != (x))
#   endif
#   define gisnan(x) isnan(x)
#else
#   define gisnan(x) (0 != isnan((real_T)(x)))
#endif

/** handle multiplication/division at numeric limits, avoid crashes due to division overflow **/
#ifndef GLim_idiv
#   define GLim_idiv(a, b) (((b) == -1) ? (-(a)) : ((a) / (b)))
#   define GLim_irem(a, b) (((b) == -1) ? 0 : ((a) % (b)))
#endif

#endif /** #ifndef GTYPE_H_ **/
