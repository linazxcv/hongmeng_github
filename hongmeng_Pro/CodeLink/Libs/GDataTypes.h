#ifndef DATA_TYPES_H
#define DATA_TYPES_H

#include "GType.h"

typedef enum GC_DataType
{
    REALTYPE = 0,
    INT8TYPE,
    UINT8TYPE,
    INT16TYPE,
    UINT16TYPE,
    INT32TYPE,
    UINT32TYPE,
    INT64TYPE,
    UINT64TYPE,
    FLOAT32TYPE,
    FLOAT64TYPE,
} GC_DataType;

typedef enum ErrMsgType
{
    ERRMSGTYPE_DIV0,
    ERRMSGTYPE_TRIM,
    ERRMSGTYPE_OVERFLOW,
    ERRMSGTYPE_CONFLICT,
    ERRMSGTYPE_CVODE,
    ERRMSGTYPE_FMU,
    WARMSGTYPE_FMU,
    ERRMSGTYPE_MCode,
	ERRMSGTYPE_LOOP,
	ERRMSGTYPE_IDA,
   ERRMSGTYPE_WARNING,
}GC_ErrMsgType;

typedef struct
{
    int8_T value;
}GC_INT8;

typedef struct
{
    uint8_T value;
}GC_UINT8;

typedef struct
{
    int16_T value;
}GC_INT16;

typedef struct
{
    uint16_T value;
}GC_UINT16;

typedef struct
{
    int32_T value;
}GC_INT32;

typedef struct
{
    uint32_T value;
}GC_UINT32;

typedef struct
{
    int64_T value;
}GC_INT64;

typedef struct
{
    uint64_T value;
}GC_UINT64;

typedef struct
{
    float64_T value;
}GC_DOUBLE;

typedef struct
{
    float32_T value;
} GC_FLOAT32;

typedef struct
{
    float64_T value;
} GC_FLOAT64;

typedef struct
{
    real_T value;
} GC_REAL;

typedef struct
{
    bool_T value;
}GC_BOOL;

typedef struct
{
    uint64_T stepCount;
    real_T stepTime;
    real_T currTime;
}GC_SIMTIME;

typedef void(*PrintErrorMess)(const char* errorMess,double time, enum ErrMsgType type);
extern PrintErrorMess m_printErrorMess;
#endif
