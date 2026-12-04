#ifndef ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_DATABASEENCODER_H
#define ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_DATABASEENCODER_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
// package org.allbinary.logic.system.security.crypt

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct NullUtil NullUtil;
typedef struct PreLogUtil PreLogUtil;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct Tokenizer Tokenizer;
typedef struct CommonSeps CommonSeps;
typedef struct CommonStrings CommonStrings;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Byte.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DatabaseEncoder DatabaseEncoder;
struct DatabaseEncoder {
    char unused;
};


DatabaseEncoder* DatabaseEncoder_new(void);

void DatabaseEncoder_init(DatabaseEncoder* this);

const char* DatabaseEncoder_encode(int8_t* value);

int8_t* DatabaseEncoder_decode(const char* value);
#define DatabaseEncoder_new0 DatabaseEncoder_new
#define DatabaseEncoder_init0 DatabaseEncoder_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DatabaseEncoder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void DatabaseEncoder_register(void);


#endif // ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_DATABASEENCODER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_DATABASEENCODER_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_DATABASEENCODER_H_AFTER_STRUCT

#include "java/lang/Byte.h"



#endif // ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_DATABASEENCODER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
