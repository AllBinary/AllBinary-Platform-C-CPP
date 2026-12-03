#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR_H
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
typedef struct UnitWaypointStrings UnitWaypointStrings;
typedef struct UnitLayer UnitLayer;
typedef struct PrimaryWaypointHelper PrimaryWaypointHelper;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct SensorAction SensorAction;
typedef struct SensorActionFactory SensorActionFactory;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct BuildingLayer BuildingLayer;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct WaypointEventListenerInterface WaypointEventListenerInterface;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct EventStrings EventStrings;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct CommonSeps CommonSeps;
typedef struct TimeDelayHelper TimeDelayHelper;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/waypoint/event/WaypointEventListenerInterface.h"
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitWaypointBehavior UnitWaypointBehavior;
struct UnitWaypointBehavior {
    WaypointBehaviorBase base;
    WaypointEventListenerInterface WaypointEventListenerInterface_interface;
    CommonSeps* commonSeps;
    UnitWaypointStrings* unitWaypointStrings;
    int32_t longWeaponRange;
    SensorAction* sensorAction;
    TimeDelayHelper* completeTimeDelayHelper;
    GeographicMapCellHistory* currentGeographicMapCellHistoryP;
    GeographicMapCellPosition* lastPathGeographicMapCellPosition;
    GeographicMapCellPosition* currentPathGeographicMapCellPosition;
    CollidableDestroyableDamageableLayer* FAKE_WAYPOINT_LAYER;
    BasicArrayList* targetList;
    BasicArrayList* possibleTargetList;
    UnitLayer* associatedAdvancedRTSGameLayer;
    bool moving;
    bool movingFromStopped;
    BasicArrayList* waypointPathsListP;
    int32_t currentTargetDistance;
    CollidableDestroyableDamageableLayer* currentTargetLayerInterfaceP;
    bool trackingWaypoint;
    TimeDelayHelper* repeatedToLong;
};


UnitWaypointBehavior* UnitWaypointBehavior_new(UnitLayer* associatedAdvancedRTSGameLayer, CollidableDestroyableDamageableLayer* fakeWaypoint);

void UnitWaypointBehavior_init(UnitWaypointBehavior* this, UnitLayer* associatedAdvancedRTSGameLayer, CollidableDestroyableDamageableLayer* fakeWaypoint);

void UnitWaypointBehavior_initRange(UnitWaypointBehavior* this, int32_t weaponRange);

void UnitWaypointBehavior_onEvent(UnitWaypointBehavior* this, AllBinaryEventObject* eventObject);

void UnitWaypointBehavior_onWaypointEvent(UnitWaypointBehavior* this, RTSLayerEvent* event);

void UnitWaypointBehavior_addWaypointFromUser(UnitWaypointBehavior* this, AdvancedRTSGameLayer* advancedRTSGameLayer);


bool UnitWaypointBehavior_isWaypointListEmptyOrOnlyTargets(UnitWaypointBehavior* this);

bool UnitWaypointBehavior_insertWaypoint(UnitWaypointBehavior* this, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer);

void UnitWaypointBehavior_move(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setRandomGeographicMapCellHistory(UnitWaypointBehavior* this, BasicArrayList* pathsList);

void UnitWaypointBehavior_setGeographicMapCellHistoryPath(UnitWaypointBehavior* this, BasicArrayList* geographicMapCellPositionBasicArrayList);

bool UnitWaypointBehavior_canInsertWaypoint(UnitWaypointBehavior* this, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer);

void UnitWaypointBehavior_addBuildingChase(UnitWaypointBehavior* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);

void UnitWaypointBehavior_moveAwayFromBuilding(UnitWaypointBehavior* this, BuildingLayer* buildingLayer);

bool UnitWaypointBehavior_needToMove(UnitWaypointBehavior* this);

const char* UnitWaypointBehavior_getMovementLogicAsString(UnitWaypointBehavior* this);

bool UnitWaypointBehavior_isMovingFromStopped(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setMovingFromStopped(UnitWaypointBehavior* this, bool movingFromStopped);

void UnitWaypointBehavior_setWaypointPathsList(UnitWaypointBehavior* this, BasicArrayList* waypointPathsList);

BasicArrayList* UnitWaypointBehavior_getWaypointPathsList(UnitWaypointBehavior* this);

bool UnitWaypointBehavior_isMoving(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setMoving(UnitWaypointBehavior* this, bool moving);

bool UnitWaypointBehavior_isTrackingWaypoint(UnitWaypointBehavior* this);

BasicArrayList* UnitWaypointBehavior_getPossibleTargetList(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setLastPathGeographicMapCellPosition(UnitWaypointBehavior* this, GeographicMapCellPosition* lastPathGeographicMapCellPosition);

GeographicMapCellPosition* UnitWaypointBehavior_getLastPathGeographicMapCellPosition(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition(UnitWaypointBehavior* this, GeographicMapCellPosition* currentPathGeographicMapCellPosition);

GeographicMapCellPosition* UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setSensorAction(UnitWaypointBehavior* this, SensorAction* sensorAction);

SensorAction* UnitWaypointBehavior_getSensorAction(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setCurrentTargetLayerInterface(UnitWaypointBehavior* this, CollidableDestroyableDamageableLayer* currentTargetLayerInterface);

CollidableDestroyableDamageableLayer* UnitWaypointBehavior_getCurrentTargetLayerInterface(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setCurrentTargetDistance(UnitWaypointBehavior* this, int32_t currentTargetDistance);

int32_t UnitWaypointBehavior_getCurrentTargetDistance(UnitWaypointBehavior* this);

TimeDelayHelper* UnitWaypointBehavior_getCompleteTimeDelayHelper(UnitWaypointBehavior* this);

GeographicMapCellHistory* UnitWaypointBehavior_getCurrentGeographicMapCellHistory(UnitWaypointBehavior* this);

void UnitWaypointBehavior_setTrackingWaypoint(UnitWaypointBehavior* this, bool trackingWaypoint);
#define UnitWaypointBehavior_new2 UnitWaypointBehavior_new
#define UnitWaypointBehavior_init2 UnitWaypointBehavior_init
#ifndef UnitWaypointBehavior_getName
#define UnitWaypointBehavior_getName WaypointBehaviorBase_getName
#endif
#ifndef UnitWaypointBehavior_isRunning
#define UnitWaypointBehavior_isRunning WaypointBehaviorBase_isRunning
#endif
#ifndef UnitWaypointBehavior_processTick
#define UnitWaypointBehavior_processTick WaypointBehaviorBase_processTick
#endif
#ifndef UnitWaypointBehavior_getOwnedWaypointList
#define UnitWaypointBehavior_getOwnedWaypointList WaypointBehaviorBase_getOwnedWaypointList
#endif
#ifndef UnitWaypointBehavior_getWaypoint
#define UnitWaypointBehavior_getWaypoint WaypointBehaviorBase_getWaypoint
#endif
#ifndef UnitWaypointBehavior_setWaypoint
#define UnitWaypointBehavior_setWaypoint WaypointBehaviorBase_setWaypoint
#endif
#ifndef UnitWaypointBehavior_getSteeringVisitorList
#define UnitWaypointBehavior_getSteeringVisitorList WaypointBehaviorBase_getSteeringVisitorList
#endif
#ifndef UnitWaypointBehavior_isInSensorRange
#define UnitWaypointBehavior_isInSensorRange WaypointBehaviorBase_isInSensorRange
#endif
#ifndef UnitWaypointBehavior_getCurrentTargetingStateString
#define UnitWaypointBehavior_getCurrentTargetingStateString WaypointBehaviorBase_getCurrentTargetingStateString
#endif
#ifndef UnitWaypointBehavior_isWaypointOverridesAttacking
#define UnitWaypointBehavior_isWaypointOverridesAttacking WaypointBehaviorBase_isWaypointOverridesAttacking
#endif
#ifndef UnitWaypointBehavior_getNextUnvisitedPathGeographicMapCellPosition
#define UnitWaypointBehavior_getNextUnvisitedPathGeographicMapCellPosition WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition
#endif
#ifndef UnitWaypointBehavior_setTarget
#define UnitWaypointBehavior_setTarget WaypointBehaviorBase_setTarget
#endif
#ifndef UnitWaypointBehavior_setTargetWithDistance
#define UnitWaypointBehavior_setTargetWithDistance WaypointBehaviorBase_setTargetWithDistance
#endif
#ifndef UnitWaypointBehavior_clearTarget
#define UnitWaypointBehavior_clearTarget WaypointBehaviorBase_clearTarget
#endif
#ifndef UnitWaypointBehavior_updatePathOnTargetMove
#define UnitWaypointBehavior_updatePathOnTargetMove WaypointBehaviorBase_updatePathOnTargetMove
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitWaypointBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitWaypointBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/waypoint/event/WaypointEventListenerInterface.h"
#include "java/lang/Integer.h"

#if __has_include("org/allbinary/game/layer/SensorAction.h")
#include "org/allbinary/game/layer/SensorAction.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/UnitWaypointStrings.h")
#include "org/allbinary/game/layer/unit/UnitWaypointStrings.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/UnitLayer.h")
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#endif

#if __has_include("org/allbinary/game/layer/SensorAction.h")
#include "org/allbinary/game/layer/SensorAction.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITWAYPOINTBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
