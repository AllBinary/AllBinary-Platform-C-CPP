#ifndef ORG_ALLBINARY_LOGIC_IO_NULLREADER_H
#define ORG_ALLBINARY_LOGIC_IO_NULLREADER_H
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
#include "java/io/Reader.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullReader NullReader;
struct NullReader {
    Reader base;
};

extern NullReader* NullReader_NULL_READER;

NullReader* NullReader_new(void);
void NullReader_init(NullReader* this);

int32_t NullReader_read1(NullReader* this);

int32_t (NullReader_read4)(NullReader* this, uint16_t* cbuf, int32_t off, int32_t len);

bool NullReader_ready(NullReader* this);

int64_t NullReader_skip(NullReader* this, int64_t n);

void NullReader_close(NullReader* this);
#define NullReader_read(...) JAVA_OVERLOADED(NullReader_read, __VA_ARGS__)
#define NullReader_read2(java_this, ...) Reader_read2((void*) (java_this), __VA_ARGS__)
#define NullReader_read4(java_this, a1, a2, a3) _Generic((a1), uint16_t*: (NullReader_read4)((java_this), _Generic((a1), uint16_t*: (a1), default: (uint16_t*) 0), a2, a3), default: Reader_read4((void*) (java_this), _Generic((a1), uint16_t*: 0, default: (a1)), a2, a3))
#ifndef NullReader_reset
#define NullReader_reset Reader_reset
#endif
#ifndef NullReader_of
#define NullReader_of Reader_of
#endif
#ifndef NullReader_mark
#define NullReader_mark Reader_mark
#endif
#ifndef NullReader_transferTo
#define NullReader_transferTo Reader_transferTo
#endif
#ifndef NullReader_markSupported
#define NullReader_markSupported Reader_markSupported
#endif
#ifndef NullReader_readAllLines
#define NullReader_readAllLines Reader_readAllLines
#endif
#ifndef NullReader_nullReader
#define NullReader_nullReader Reader_nullReader
#endif
#ifndef NullReader_readAllAsString
#define NullReader_readAllAsString Reader_readAllAsString
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullReader_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullReader_register(void);


#endif // ORG_ALLBINARY_LOGIC_IO_NULLREADER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_IO_NULLREADER_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_IO_NULLREADER_H_AFTER_STRUCT

#include "java/io/IOException.h"
#include "java/io/Reader.h"



#endif // ORG_ALLBINARY_LOGIC_IO_NULLREADER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
