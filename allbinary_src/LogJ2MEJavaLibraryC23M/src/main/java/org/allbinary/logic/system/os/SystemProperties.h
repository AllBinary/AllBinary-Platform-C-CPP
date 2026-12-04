#ifndef ORG_ALLBINARY_LOGIC_SYSTEM_OS_SYSTEMPROPERTIES_H
#define ORG_ALLBINARY_LOGIC_SYSTEM_OS_SYSTEMPROPERTIES_H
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
// package org.allbinary.logic.system.os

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
#include "java/lang/System.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//ActualPlatform
typedef struct SystemProperties SystemProperties;
struct SystemProperties {
    const char* OS_NAME;
    const char* OS_ARCH;
    const char* OS_VERSION;
    const char* USER_HOME;
};


SystemProperties* SystemProperties_new(void);

SystemProperties* SystemProperties_getInstance(void);

void SystemProperties_init(SystemProperties* this);

const char* SystemProperties_getName(SystemProperties* this);

const char* SystemProperties_getArch(SystemProperties* this);

const char* SystemProperties_getVersion(SystemProperties* this);

const char* SystemProperties_getUserHomePath(SystemProperties* this);
#define SystemProperties_new0 SystemProperties_new
#define SystemProperties_init0 SystemProperties_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SystemProperties_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SystemProperties_register(void);


#endif // ORG_ALLBINARY_LOGIC_SYSTEM_OS_SYSTEMPROPERTIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LOGIC_SYSTEM_OS_SYSTEMPROPERTIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_LOGIC_SYSTEM_OS_SYSTEMPROPERTIES_H_AFTER_STRUCT

#include "java/lang/System.h"



#endif // ORG_ALLBINARY_LOGIC_SYSTEM_OS_SYSTEMPROPERTIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
