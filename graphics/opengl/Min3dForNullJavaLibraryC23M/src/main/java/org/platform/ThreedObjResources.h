#ifndef ORG_PLATFORM_THREEDOBJRESOURCES_H
#define ORG_PLATFORM_THREEDOBJRESOURCES_H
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
// package org.platform

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct StdUtil StdUtil;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ThreedObjResources ThreedObjResources;
struct ThreedObjResources {
    ABHashtable* hashtable;
};


ThreedObjResources* ThreedObjResources_new(void);
void ThreedObjResources_init(ThreedObjResources* this);

ThreedObjResources* ThreedObjResources_getInstance(void);

const char* ThreedObjResources_get(ThreedObjResources* this, const char* resourceName);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ThreedObjResources_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ThreedObjResources_register(void);


#endif // ORG_PLATFORM_THREEDOBJRESOURCES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_PLATFORM_THREEDOBJRESOURCES_H_AFTER_STRUCT
#define ORG_PLATFORM_THREEDOBJRESOURCES_H_AFTER_STRUCT


#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif


#endif // ORG_PLATFORM_THREEDOBJRESOURCES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
