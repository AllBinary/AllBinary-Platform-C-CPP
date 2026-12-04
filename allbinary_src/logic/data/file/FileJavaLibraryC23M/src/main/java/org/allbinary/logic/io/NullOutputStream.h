#ifndef ORG_ALLBINARY_LOGIC_IO_NULLOUTPUTSTREAM_H
#define ORG_ALLBINARY_LOGIC_IO_NULLOUTPUTSTREAM_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
 * 
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 * 
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 * 
 * Created By: Travis Berthelot 
 *  
 */
// Generated Code Do Not Modify
// package org.allbinary.logic.io

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/IOException.h"
#include "java/io/OutputStream.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullOutputStream NullOutputStream;
struct NullOutputStream {
    OutputStream base;
};

extern NullOutputStream* NullOutputStream_NULL_OUTPUT_STREAM;

NullOutputStream* NullOutputStream_new(void);
void NullOutputStream_init(NullOutputStream* this);

void (NullOutputStream_write2)(NullOutputStream* this, int32_t b);

void (NullOutputStream_write4)(NullOutputStream* this, int8_t* b, int32_t off, int32_t len);

void NullOutputStream_close(NullOutputStream* this);
#define NullOutputStream_write(...) JAVA_OVERLOADED(NullOutputStream_write, __VA_ARGS__)
#define NullOutputStream_write2(java_this, a1) _Generic((a1), int8_t: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), int16_t: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), int32_t: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), int64_t: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), uint16_t: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), bool: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), float: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), double: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), long long: (NullOutputStream_write2)((java_this), (int32_t) _Generic((a1), int8_t: (a1), int16_t: (a1), int32_t: (a1), int64_t: (a1), uint16_t: (a1), bool: (a1), float: (a1), double: (a1), long long: (a1), default: 0)), default: OutputStream_write2((void*) (java_this), _Generic((a1), int8_t: 0, int16_t: 0, int32_t: 0, int64_t: 0, uint16_t: 0, bool: 0, float: 0, double: 0, long long: 0, default: (a1))))
#define NullOutputStream_write4(java_this, a1, a2, a3) _Generic((a1), int8_t*: (NullOutputStream_write4)((java_this), _Generic((a1), int8_t*: (a1), default: (int8_t*) 0), a2, a3), default: OutputStream_write4((void*) (java_this), _Generic((a1), int8_t*: 0, default: (a1)), a2, a3))
#ifndef NullOutputStream_flush
#define NullOutputStream_flush OutputStream_flush
#endif
#ifndef NullOutputStream_nullOutputStream
#define NullOutputStream_nullOutputStream OutputStream_nullOutputStream
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullOutputStream_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullOutputStream_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_NULLOUTPUTSTREAM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_NULLOUTPUTSTREAM_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_NULLOUTPUTSTREAM_H_AFTER_STRUCT

#include "java/io/IOException.h"
#include "java/io/OutputStream.h"



#endif // ORG_ALLBINARY_LOGIC_IO_NULLOUTPUTSTREAM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
