#ifndef ORG_ALLBINARY_DATA_RESOURCE_RESOURCEUTIL_H
#define ORG_ALLBINARY_DATA_RESOURCE_RESOURCEUTIL_H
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
// package org.allbinary.data.resource

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct LogUtil LogUtil;
typedef struct StreamUtil StreamUtil;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/ByteArrayInputStream.h"
#include "java/io/ByteArrayOutputStream.h"
#include "java/io/FileInputStream.h"
#include "java/io/InputStream.h"
#include "java/lang/Integer.h"
#include "java/lang/ClassLoader.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//J2SE - PC
typedef struct ResourceUtil ResourceUtil;
struct ResourceUtil {
    LogUtil* logUtil;
    const char* path;
    const char* ext;
};


ResourceUtil* ResourceUtil_new(void);

ResourceUtil* ResourceUtil_getInstance(void);

void ResourceUtil_init(ResourceUtil* this);

void ResourceUtil_setLoadingPaths(ResourceUtil* this, const char* path, const char* ext);

void ResourceUtil_setClassLoader(ResourceUtil* this, ClassLoader* classLoader);

InputStream* ResourceUtil_getResourceAsStream(ResourceUtil* this, const char* resource);


void ResourceUtil_addResource(ResourceUtil* this, const char* resource, int32_t value);
#define ResourceUtil_new0 ResourceUtil_new
#define ResourceUtil_init0 ResourceUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ResourceUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ResourceUtil_register(void);


#endif // ORG_ALLBINARY_DATA_RESOURCE_RESOURCEUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_DATA_RESOURCE_RESOURCEUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_DATA_RESOURCE_RESOURCEUTIL_H_AFTER_STRUCT

#include "java/io/ByteArrayInputStream.h"
#include "java/io/ByteArrayOutputStream.h"
#include "java/io/FileInputStream.h"
#include "java/io/InputStream.h"
#include "java/lang/Integer.h"
#include "java/lang/ClassLoader.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_DATA_RESOURCE_RESOURCEUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
