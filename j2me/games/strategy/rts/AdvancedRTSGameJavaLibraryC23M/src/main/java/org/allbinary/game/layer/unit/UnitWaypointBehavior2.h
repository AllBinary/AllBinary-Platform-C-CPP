#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR2_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR2_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.unit

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct UnitWaypointBehavior UnitWaypointBehavior;
typedef struct UnitWaypointStrings UnitWaypointStrings;
typedef struct UnitLayer UnitLayer;
typedef struct J2MEUtil J2MEUtil;
typedef struct Features Features;
typedef struct SteeringVisitor SteeringVisitor;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct MultipassWaypointPathRunnable MultipassWaypointPathRunnable;
typedef struct RTSLayer RTSLayer;
typedef struct WaypointPathRunnable WaypointPathRunnable;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
typedef struct LogUtil LogUtil;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct WaypointPathRunnableBase WaypointPathRunnableBase;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct WaypointBase WaypointBase;
typedef struct TrackingEventHandler TrackingEventHandler;
typedef struct GPoint GPoint;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct NullUtil NullUtil;
typedef struct BooleanFactory BooleanFactory;
typedef struct LayerDistanceUtil LayerDistanceUtil;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct PathFindingThreadPool PathFindingThreadPool;
typedef struct ThreadPool ThreadPool;
typedef struct TimeDelayHelper TimeDelayHelper;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingSteeringVisitor BuildingSteeringVisitor;
typedef struct UnitWaypointBehavior2 UnitWaypointBehavior2;
struct UnitWaypointBehavior2 {
    UnitWaypointBehavior base;
    LogUtil* logUtil;
    UnitWaypointStrings* unitWaypointStrings;
    BasicColorFactory* basicColorFactory;
    LayerDistanceUtil* layerDistanceUtil;
    ThreadPool* pathFindingThreadPool;
    TimeDelayHelper* progressTimeDelayHelper;
    BasicArrayList* wanderPathsList;
    WaypointPathRunnableBase* waypointPathRunnable;
    int32_t sensorRange;
    int32_t closeRange;
    GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition;
    GeographicMapCellPosition* afterNextUnvisitedPathGeographicMapCellPosition;
    bool waitingOnTargetPath;
    bool waitingOnWaypointPath;
    CollidableDestroyableDamageableLayer* targetWithoutCachedPathLayerInterface;
    BuildingSteeringVisitor* buildingSteeringVisitor;
};


UnitWaypointBehavior2* UnitWaypointBehavior2_new(UnitLayer* ownerAdvancedRTSGameLayer, AdvancedRTSGameLayer* fakeWaypoint);

void UnitWaypointBehavior2_init(UnitWaypointBehavior2* this, UnitLayer* ownerAdvancedRTSGameLayer, AdvancedRTSGameLayer* fakeWaypoint);

void UnitWaypointBehavior2_initRange(UnitWaypointBehavior2* this, int32_t weaponRange);

GeographicMapCellPosition* UnitWaypointBehavior2_getNextUnvisitedPathGeographicMapCellPosition(UnitWaypointBehavior2* this);

bool UnitWaypointBehavior2_isRunning(UnitWaypointBehavior2* this);

void UnitWaypointBehavior2_processTick(UnitWaypointBehavior2* this, AllBinaryLayerManager* allBinaryLayerManager);






void UnitWaypointBehavior2_setGeographicMapCellHistoryPath(UnitWaypointBehavior2* this, BasicArrayList* geographicMapCellPositionBasicArrayList);










void UnitWaypointBehavior2_clearTarget(UnitWaypointBehavior2* this);

bool UnitWaypointBehavior2_isWaypointListEmptyOrOnlyTargets(UnitWaypointBehavior2* this);


bool UnitWaypointBehavior2_isInSensorRange(UnitWaypointBehavior2* this, CollidableDestroyableDamageableLayer* layerInterface, int32_t targetDistance);

const char* UnitWaypointBehavior2_getCurrentTargetingStateString(UnitWaypointBehavior2* this);

void UnitWaypointBehavior2_addWaypointFromUser(UnitWaypointBehavior2* this, AdvancedRTSGameLayer* advancedRTSGameLayer);

void UnitWaypointBehavior2_addBuildingChase(UnitWaypointBehavior2* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);

#define UnitWaypointBehavior2_new2 UnitWaypointBehavior2_new
#define UnitWaypointBehavior2_init2 UnitWaypointBehavior2_init
#ifndef UnitWaypointBehavior2_onEvent
#define UnitWaypointBehavior2_onEvent UnitWaypointBehavior_onEvent
#endif
#ifndef UnitWaypointBehavior2_onWaypointEvent
#define UnitWaypointBehavior2_onWaypointEvent UnitWaypointBehavior_onWaypointEvent
#endif
#ifndef UnitWaypointBehavior2_addWaypointFromBuilding
#define UnitWaypointBehavior2_addWaypointFromBuilding UnitWaypointBehavior_addWaypointFromBuilding
#endif
#ifndef UnitWaypointBehavior2_insertWaypoint
#define UnitWaypointBehavior2_insertWaypoint UnitWaypointBehavior_insertWaypoint
#endif
#ifndef UnitWaypointBehavior2_move
#define UnitWaypointBehavior2_move UnitWaypointBehavior_move
#endif
#ifndef UnitWaypointBehavior2_setRandomGeographicMapCellHistory
#define UnitWaypointBehavior2_setRandomGeographicMapCellHistory UnitWaypointBehavior_setRandomGeographicMapCellHistory
#endif
#ifndef UnitWaypointBehavior2_canInsertWaypoint
#define UnitWaypointBehavior2_canInsertWaypoint UnitWaypointBehavior_canInsertWaypoint
#endif
#ifndef UnitWaypointBehavior2_moveAwayFromBuilding
#define UnitWaypointBehavior2_moveAwayFromBuilding UnitWaypointBehavior_moveAwayFromBuilding
#endif
#ifndef UnitWaypointBehavior2_needToMove
#define UnitWaypointBehavior2_needToMove UnitWaypointBehavior_needToMove
#endif
#ifndef UnitWaypointBehavior2_getMovementLogicAsString
#define UnitWaypointBehavior2_getMovementLogicAsString UnitWaypointBehavior_getMovementLogicAsString
#endif
#ifndef UnitWaypointBehavior2_isMovingFromStopped
#define UnitWaypointBehavior2_isMovingFromStopped UnitWaypointBehavior_isMovingFromStopped
#endif
#ifndef UnitWaypointBehavior2_setMovingFromStopped
#define UnitWaypointBehavior2_setMovingFromStopped UnitWaypointBehavior_setMovingFromStopped
#endif
#ifndef UnitWaypointBehavior2_setWaypointPathsList
#define UnitWaypointBehavior2_setWaypointPathsList UnitWaypointBehavior_setWaypointPathsList
#endif
#ifndef UnitWaypointBehavior2_getWaypointPathsList
#define UnitWaypointBehavior2_getWaypointPathsList UnitWaypointBehavior_getWaypointPathsList
#endif
#ifndef UnitWaypointBehavior2_isMoving
#define UnitWaypointBehavior2_isMoving UnitWaypointBehavior_isMoving
#endif
#ifndef UnitWaypointBehavior2_setMoving
#define UnitWaypointBehavior2_setMoving UnitWaypointBehavior_setMoving
#endif
#ifndef UnitWaypointBehavior2_isTrackingWaypoint
#define UnitWaypointBehavior2_isTrackingWaypoint UnitWaypointBehavior_isTrackingWaypoint
#endif
#ifndef UnitWaypointBehavior2_getPossibleTargetList
#define UnitWaypointBehavior2_getPossibleTargetList UnitWaypointBehavior_getPossibleTargetList
#endif
#ifndef UnitWaypointBehavior2_setLastPathGeographicMapCellPosition
#define UnitWaypointBehavior2_setLastPathGeographicMapCellPosition UnitWaypointBehavior_setLastPathGeographicMapCellPosition
#endif
#ifndef UnitWaypointBehavior2_getLastPathGeographicMapCellPosition
#define UnitWaypointBehavior2_getLastPathGeographicMapCellPosition UnitWaypointBehavior_getLastPathGeographicMapCellPosition
#endif
#ifndef UnitWaypointBehavior2_setCurrentPathGeographicMapCellPosition
#define UnitWaypointBehavior2_setCurrentPathGeographicMapCellPosition UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition
#endif
#ifndef UnitWaypointBehavior2_getCurrentPathGeographicMapCellPosition
#define UnitWaypointBehavior2_getCurrentPathGeographicMapCellPosition UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition
#endif
#ifndef UnitWaypointBehavior2_setSensorAction
#define UnitWaypointBehavior2_setSensorAction UnitWaypointBehavior_setSensorAction
#endif
#ifndef UnitWaypointBehavior2_getSensorAction
#define UnitWaypointBehavior2_getSensorAction UnitWaypointBehavior_getSensorAction
#endif
#ifndef UnitWaypointBehavior2_setCurrentTargetLayerInterface
#define UnitWaypointBehavior2_setCurrentTargetLayerInterface UnitWaypointBehavior_setCurrentTargetLayerInterface
#endif
#ifndef UnitWaypointBehavior2_getCurrentTargetLayerInterface
#define UnitWaypointBehavior2_getCurrentTargetLayerInterface UnitWaypointBehavior_getCurrentTargetLayerInterface
#endif
#ifndef UnitWaypointBehavior2_setCurrentTargetDistance
#define UnitWaypointBehavior2_setCurrentTargetDistance UnitWaypointBehavior_setCurrentTargetDistance
#endif
#ifndef UnitWaypointBehavior2_getCurrentTargetDistance
#define UnitWaypointBehavior2_getCurrentTargetDistance UnitWaypointBehavior_getCurrentTargetDistance
#endif
#ifndef UnitWaypointBehavior2_getCompleteTimeDelayHelper
#define UnitWaypointBehavior2_getCompleteTimeDelayHelper UnitWaypointBehavior_getCompleteTimeDelayHelper
#endif
#ifndef UnitWaypointBehavior2_getCurrentGeographicMapCellHistory
#define UnitWaypointBehavior2_getCurrentGeographicMapCellHistory UnitWaypointBehavior_getCurrentGeographicMapCellHistory
#endif
#ifndef UnitWaypointBehavior2_setTrackingWaypoint
#define UnitWaypointBehavior2_setTrackingWaypoint UnitWaypointBehavior_setTrackingWaypoint
#endif
#ifndef UnitWaypointBehavior2_getName
#define UnitWaypointBehavior2_getName WaypointBehaviorBase_getName
#endif
#ifndef UnitWaypointBehavior2_getOwnedWaypointList
#define UnitWaypointBehavior2_getOwnedWaypointList WaypointBehaviorBase_getOwnedWaypointList
#endif
#ifndef UnitWaypointBehavior2_getWaypoint
#define UnitWaypointBehavior2_getWaypoint WaypointBehaviorBase_getWaypoint
#endif
#ifndef UnitWaypointBehavior2_setWaypoint
#define UnitWaypointBehavior2_setWaypoint WaypointBehaviorBase_setWaypoint
#endif
#ifndef UnitWaypointBehavior2_getSteeringVisitorList
#define UnitWaypointBehavior2_getSteeringVisitorList WaypointBehaviorBase_getSteeringVisitorList
#endif
#ifndef UnitWaypointBehavior2_getMovementLogicAsString
#define UnitWaypointBehavior2_getMovementLogicAsString WaypointBehaviorBase_getMovementLogicAsString
#endif
#ifndef UnitWaypointBehavior2_getCurrentTargetLayerInterface
#define UnitWaypointBehavior2_getCurrentTargetLayerInterface WaypointBehaviorBase_getCurrentTargetLayerInterface
#endif
#ifndef UnitWaypointBehavior2_isTrackingWaypoint
#define UnitWaypointBehavior2_isTrackingWaypoint WaypointBehaviorBase_isTrackingWaypoint
#endif
#ifndef UnitWaypointBehavior2_getCurrentPathGeographicMapCellPosition
#define UnitWaypointBehavior2_getCurrentPathGeographicMapCellPosition WaypointBehaviorBase_getCurrentPathGeographicMapCellPosition
#endif
#ifndef UnitWaypointBehavior2_getCurrentGeographicMapCellHistory
#define UnitWaypointBehavior2_getCurrentGeographicMapCellHistory WaypointBehaviorBase_getCurrentGeographicMapCellHistory
#endif
#ifndef UnitWaypointBehavior2_isWaypointOverridesAttacking
#define UnitWaypointBehavior2_isWaypointOverridesAttacking WaypointBehaviorBase_isWaypointOverridesAttacking
#endif
#ifndef UnitWaypointBehavior2_needToMove
#define UnitWaypointBehavior2_needToMove WaypointBehaviorBase_needToMove
#endif
#ifndef UnitWaypointBehavior2_setWaypointPathsList
#define UnitWaypointBehavior2_setWaypointPathsList WaypointBehaviorBase_setWaypointPathsList
#endif
#ifndef UnitWaypointBehavior2_getWaypointPathsList
#define UnitWaypointBehavior2_getWaypointPathsList WaypointBehaviorBase_getWaypointPathsList
#endif
#ifndef UnitWaypointBehavior2_setTargetWithDistance
#define UnitWaypointBehavior2_setTargetWithDistance WaypointBehaviorBase_setTargetWithDistance
#endif
#ifndef UnitWaypointBehavior2_updatePathOnTargetMove
#define UnitWaypointBehavior2_updatePathOnTargetMove WaypointBehaviorBase_updatePathOnTargetMove
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitWaypointBehavior2_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitWaypointBehavior2_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR2_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR2_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR2_H_AFTER_STRUCT

#include "java/lang/Integer.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointPathRunnableBase.h")
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/math/LayerDistanceUtil.h")
#include "org/allbinary/math/LayerDistanceUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/thread/ThreadPool.h")
#include "org/allbinary/thread/ThreadPool.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/UnitWaypointStrings.h")
#include "org/allbinary/game/layer/unit/UnitWaypointStrings.h"
#endif

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR2_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
