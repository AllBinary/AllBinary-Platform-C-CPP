#ifndef ORG_ALLBINARY_GAME_LAYER_MULTIPASSWAYPOINTPATHRUNNABLE_H
#define ORG_ALLBINARY_GAME_LAYER_MULTIPASSWAYPOINTPATHRUNNABLE_H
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
typedef struct NullUtil NullUtil;
typedef struct ARunnable ARunnable;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct MultipassState MultipassState;
typedef struct PathFindingInfo PathFindingInfo;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListUtil BasicArrayListUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Runnable.h"
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct FirstRunnable FirstRunnable;
typedef struct SecondRunnable SecondRunnable;
typedef struct EndRunnable EndRunnable;
typedef struct MultipassWaypointPathRunnable MultipassWaypointPathRunnable;
struct MultipassWaypointPathRunnable {
    WaypointPathRunnableBase base;
    LogUtil* logUtil;
    BasicArrayListUtil* basicArrayListUtil;
    MultipassState* multipassState;
    bool done;
    BasicArrayList* list;
    void* pathFindingInfo;
    Runnable* FIRST_RUNNABLE;
    Runnable* SECOND_RUNNABLE;
    Runnable* END_RUNNABLE;
    Runnable* ALREADY_ENDED_RUNNABLE;
    Runnable* currentPassRunnable;
};


MultipassWaypointPathRunnable* MultipassWaypointPathRunnable_new(void);

void MultipassWaypointPathRunnable_init(MultipassWaypointPathRunnable* this);

void MultipassWaypointPathRunnable_setRunning(MultipassWaypointPathRunnable* this, bool isRunning);

void MultipassWaypointPathRunnable_run(MultipassWaypointPathRunnable* this);



bool MultipassWaypointPathRunnable_isDone(MultipassWaypointPathRunnable* this);

void MultipassWaypointPathRunnable_reset(MultipassWaypointPathRunnable* this);



#define MultipassWaypointPathRunnable_new0 MultipassWaypointPathRunnable_new
#define MultipassWaypointPathRunnable_init0 MultipassWaypointPathRunnable_init
#ifndef MultipassWaypointPathRunnable_isRunning
#define MultipassWaypointPathRunnable_isRunning WaypointPathRunnableBase_isRunning
#endif
#ifndef MultipassWaypointPathRunnable_setThread
#define MultipassWaypointPathRunnable_setThread WaypointPathRunnableBase_setThread
#endif
#ifndef MultipassWaypointPathRunnable_setTargetLayer
#define MultipassWaypointPathRunnable_setTargetLayer WaypointPathRunnableBase_setTargetLayer
#endif
#ifndef MultipassWaypointPathRunnable_setPriority
#define MultipassWaypointPathRunnable_setPriority WaypointPathRunnableBase_setPriority
#endif
#ifndef MultipassWaypointPathRunnable_getTargetLayer
#define MultipassWaypointPathRunnable_getTargetLayer WaypointPathRunnableBase_getTargetLayer
#endif
#ifndef MultipassWaypointPathRunnable_setUnitLayer
#define MultipassWaypointPathRunnable_setUnitLayer WaypointPathRunnableBase_setUnitLayer
#endif
#ifndef MultipassWaypointPathRunnable_getPriority
#define MultipassWaypointPathRunnable_getPriority WaypointPathRunnableBase_getPriority
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MultipassWaypointPathRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MultipassWaypointPathRunnable_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_MULTIPASSWAYPOINTPATHRUNNABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_MULTIPASSWAYPOINTPATHRUNNABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_MULTIPASSWAYPOINTPATHRUNNABLE_H_AFTER_STRUCT

#include "java/lang/Runnable.h"
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/MultipassState.h")
#include "org/allbinary/media/graphics/geography/pathfinding/MultipassState.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_MULTIPASSWAYPOINTPATHRUNNABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
