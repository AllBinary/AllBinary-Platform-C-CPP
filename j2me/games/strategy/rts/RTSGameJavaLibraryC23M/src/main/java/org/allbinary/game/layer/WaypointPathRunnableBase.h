#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLEBASE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLEBASE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct LayerDistanceUtil LayerDistanceUtil;
typedef struct PriorityRunnable PriorityRunnable;
typedef struct RunnableInterface RunnableInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/thread/PriorityRunnable.h"
#include "org/allbinary/thread/RunnableInterface.h"
#include "java/lang/Integer.h"
#include "java/lang/Thread.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointPathRunnableBase WaypointPathRunnableBase;
struct WaypointPathRunnableBase {
    RunnableInterface RunnableInterface_interface;
    PriorityRunnable PriorityRunnable_interface;
    LayerDistanceUtil* layerDistanceUtil;
    PathFindingLayerInterface* pathFindingLayer;
    PathFindingLayerInterface* targetPathFindingLayer;
    int32_t priorityP;
    bool runningP;
};


WaypointPathRunnableBase* WaypointPathRunnableBase_new(void);
void WaypointPathRunnableBase_init(WaypointPathRunnableBase* this);

bool WaypointPathRunnableBase_isRunning(WaypointPathRunnableBase* this);

void WaypointPathRunnableBase_setRunning(WaypointPathRunnableBase* this, bool isRunning);

void WaypointPathRunnableBase_setThread(WaypointPathRunnableBase* this, Thread* thread);

void WaypointPathRunnableBase_setTargetLayer(WaypointPathRunnableBase* this, PathFindingLayerInterface* waypointLayer);

void WaypointPathRunnableBase_setPriority(WaypointPathRunnableBase* this);

PathFindingLayerInterface* WaypointPathRunnableBase_getTargetLayer(WaypointPathRunnableBase* this);

void WaypointPathRunnableBase_setUnitLayer(WaypointPathRunnableBase* this, PathFindingLayerInterface* unitLayer);

int32_t WaypointPathRunnableBase_getPriority(WaypointPathRunnableBase* this);

bool WaypointPathRunnableBase_isDone(WaypointPathRunnableBase* this);

void WaypointPathRunnableBase_run(WaypointPathRunnableBase* this);

void WaypointPathRunnableBase_reset(WaypointPathRunnableBase* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointPathRunnableBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointPathRunnableBase_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLEBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLEBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLEBASE_H_AFTER_STRUCT

#include "org/allbinary/thread/PriorityRunnable.h"
#include "org/allbinary/thread/RunnableInterface.h"
#include "java/lang/Integer.h"
#include "java/lang/Thread.h"

#if __has_include("org/allbinary/math/LayerDistanceUtil.h")
#include "org/allbinary/math/LayerDistanceUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINTPATHRUNNABLEBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
