#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINTBEHAVIORBASE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINTBEHAVIORBASE_H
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
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct WaypointBase WaypointBase;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct TickableInterface TickableInterface;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayListS BasicArrayListS;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/tick/TickableInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointBehaviorBase WaypointBehaviorBase;
struct WaypointBehaviorBase {
    TickableInterface TickableInterface_interface;
    BasicArrayList* ownedWaypointList;
    bool waypointOverridesAttacking;
    WaypointBase* waypoint;
    BasicArrayList* steeringVisitorList;
};


WaypointBehaviorBase* WaypointBehaviorBase_new(void);

void WaypointBehaviorBase_init(WaypointBehaviorBase* this);

const char* WaypointBehaviorBase_getName(WaypointBehaviorBase* this);

bool WaypointBehaviorBase_isRunning(WaypointBehaviorBase* this);

void WaypointBehaviorBase_processTick(WaypointBehaviorBase* this, AllBinaryLayerManager* allBinaryLayerManager);

BasicArrayList* WaypointBehaviorBase_getOwnedWaypointList(WaypointBehaviorBase* this);

WaypointBase* WaypointBehaviorBase_getWaypoint(WaypointBehaviorBase* this);

void WaypointBehaviorBase_setWaypoint(WaypointBehaviorBase* this, WaypointBase* waypoint);

BasicArrayList* WaypointBehaviorBase_getSteeringVisitorList(WaypointBehaviorBase* this);

const char* WaypointBehaviorBase_getMovementLogicAsString(WaypointBehaviorBase* this);

bool WaypointBehaviorBase_isWaypointListEmptyOrOnlyTargets(WaypointBehaviorBase* this);

bool WaypointBehaviorBase_isInSensorRange(WaypointBehaviorBase* this, CollidableDestroyableDamageableLayer* layerInterface, int32_t targetDistance);

CollidableDestroyableDamageableLayer* WaypointBehaviorBase_getCurrentTargetLayerInterface(WaypointBehaviorBase* this);

const char* WaypointBehaviorBase_getCurrentTargetingStateString(WaypointBehaviorBase* this);

bool WaypointBehaviorBase_isTrackingWaypoint(WaypointBehaviorBase* this);

GeographicMapCellPosition* WaypointBehaviorBase_getCurrentPathGeographicMapCellPosition(WaypointBehaviorBase* this);

GeographicMapCellHistory* WaypointBehaviorBase_getCurrentGeographicMapCellHistory(WaypointBehaviorBase* this);

bool WaypointBehaviorBase_isWaypointOverridesAttacking(WaypointBehaviorBase* this);

GeographicMapCellPosition* WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(WaypointBehaviorBase* this);

bool WaypointBehaviorBase_needToMove(WaypointBehaviorBase* this);

void WaypointBehaviorBase_setWaypointPathsList(WaypointBehaviorBase* this, BasicArrayList* waypointPathsList);

BasicArrayList* WaypointBehaviorBase_getWaypointPathsList(WaypointBehaviorBase* this);

void WaypointBehaviorBase_setTarget(WaypointBehaviorBase* this, PathFindingLayerInterface* layerInterface);

void WaypointBehaviorBase_setTargetWithDistance(WaypointBehaviorBase* this, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance);

void WaypointBehaviorBase_clearTarget(WaypointBehaviorBase* this);

void WaypointBehaviorBase_updatePathOnTargetMove(WaypointBehaviorBase* this, const char* reason);
#define WaypointBehaviorBase_new0 WaypointBehaviorBase_new
#define WaypointBehaviorBase_init0 WaypointBehaviorBase_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointBehaviorBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointBehaviorBase_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINTBEHAVIORBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINTBEHAVIORBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINTBEHAVIORBASE_H_AFTER_STRUCT

#include "org/allbinary/game/tick/TickableInterface.h"

#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINTBEHAVIORBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
