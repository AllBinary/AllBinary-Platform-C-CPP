#ifndef ORG_ALLBINARY_DEBUG_NODEBUG_H
#define ORG_ALLBINARY_DEBUG_NODEBUG_H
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
// package org.allbinary.debug

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct DebugInterface DebugInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/debug/DebugInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NoDebug NoDebug;
struct NoDebug {
    DebugInterface DebugInterface_interface;
};


NoDebug* NoDebug_new(void);
void NoDebug_init(NoDebug* this);

DebugInterface* NoDebug_getInstance(void);

void NoDebug_start(NoDebug* this);

void NoDebug_stop(NoDebug* this);

int64_t NoDebug_getMaxTime(NoDebug* this);

int64_t NoDebug_getStartTime(NoDebug* this);

bool NoDebug_isRunning(NoDebug* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NoDebug_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NoDebug_register(void);


#endif // ORG_ALLBINARY_DEBUG_NODEBUG_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_DEBUG_NODEBUG_H_AFTER_STRUCT
#define ORG_ALLBINARY_DEBUG_NODEBUG_H_AFTER_STRUCT

#include "org/allbinary/debug/DebugInterface.h"



#endif // ORG_ALLBINARY_DEBUG_NODEBUG_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
