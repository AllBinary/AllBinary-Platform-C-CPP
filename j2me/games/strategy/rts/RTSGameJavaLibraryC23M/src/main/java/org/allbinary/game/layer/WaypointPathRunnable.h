#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct WaypointPathRunnableBase WaypointPathRunnableBase;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Thread.h"
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointPathRunnable WaypointPathRunnable;
struct WaypointPathRunnable {
    WaypointPathRunnableBase base;
    LogUtil* logUtil;
};


WaypointPathRunnable* WaypointPathRunnable_new(void);

void WaypointPathRunnable_init(WaypointPathRunnable* this);

void WaypointPathRunnable_run(WaypointPathRunnable* this);

bool WaypointPathRunnable_isDone(WaypointPathRunnable* this);
#define WaypointPathRunnable_new0 WaypointPathRunnable_new
#define WaypointPathRunnable_init0 WaypointPathRunnable_init
#ifndef WaypointPathRunnable_isRunning
#define WaypointPathRunnable_isRunning WaypointPathRunnableBase_isRunning
#endif
#ifndef WaypointPathRunnable_setRunning
#define WaypointPathRunnable_setRunning WaypointPathRunnableBase_setRunning
#endif
#ifndef WaypointPathRunnable_setThread
#define WaypointPathRunnable_setThread WaypointPathRunnableBase_setThread
#endif
#ifndef WaypointPathRunnable_setTargetLayer
#define WaypointPathRunnable_setTargetLayer WaypointPathRunnableBase_setTargetLayer
#endif
#ifndef WaypointPathRunnable_setPriority
#define WaypointPathRunnable_setPriority WaypointPathRunnableBase_setPriority
#endif
#ifndef WaypointPathRunnable_getTargetLayer
#define WaypointPathRunnable_getTargetLayer WaypointPathRunnableBase_getTargetLayer
#endif
#ifndef WaypointPathRunnable_setUnitLayer
#define WaypointPathRunnable_setUnitLayer WaypointPathRunnableBase_setUnitLayer
#endif
#ifndef WaypointPathRunnable_getPriority
#define WaypointPathRunnable_getPriority WaypointPathRunnableBase_getPriority
#endif
#ifndef WaypointPathRunnable_reset
#define WaypointPathRunnable_reset WaypointPathRunnableBase_reset
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointPathRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointPathRunnable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLE_H_AFTER_STRUCT

#include "java/lang/Thread.h"
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
