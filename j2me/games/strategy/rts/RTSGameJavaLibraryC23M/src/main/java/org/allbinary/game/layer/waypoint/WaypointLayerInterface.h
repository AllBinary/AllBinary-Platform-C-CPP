#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLAYERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLAYERINTERFACE_H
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
// package org.allbinary.game.layer.waypoint

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct WaypointLogHelper WaypointLogHelper;
typedef struct Waypoint2LogHelper Waypoint2LogHelper;
typedef struct WaypointRunnableLogHelper WaypointRunnableLogHelper;
typedef struct CaptionAnimationHelperBase CaptionAnimationHelperBase;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct TrackingEvent TrackingEvent;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointLayerInterface WaypointLayerInterface;
struct WaypointLayerInterface {
    void (*init)(void* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList);
    BasicArrayList* (*getMoveOutOfBuildAreaPath)(void* this, GeographicMapCellPosition* geographicMapCellPosition);
    void (*setClosestGeographicMapCellHistory)(void* this, BasicArrayList* pathsList);
    void (*teleportTo)(void* this, GeographicMapCellPosition* geographicMapCellPosition);
    void (*setLoad)(void* this, int32_t resource);
    BasicArrayList* (*getSurroundingGeographicMapCellPositionList)(void* this);
    bool (*isSelected)(void* this);
    bool (*shouldAddWaypointFromBuilding)(void* this);
    bool (*isShowMoreCaptionStates)(void* this);
    void (*trackTo)(void* this, const char* reason);
    void (*trackToDXY)(void* this, int32_t dx, int32_t dy);
    bool (*buildingChase)(void* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);
    TrackingEvent* (*getTrackingEvent)(void* this);
    void (*allStop)(void* this);
    bool (*isWaypointListEmptyOrOnlyTargets)(void* this);
    GeographicMapCellPosition* (*getCurrentGeographicMapCellPosition)(void* this);
    GeographicMapCellPosition* (*getTopLeftGeographicMapCellPosition)(void* this);
    CaptionAnimationHelperBase* (*getCaptionAnimationHelper)(void* this);
    WaypointBehaviorBase* (*getWaypointBehavior)(void* this);
    WaypointLogHelper* (*getWaypointLogHelper)(void* this);
    Waypoint2LogHelper* (*getWaypoint2LogHelper)(void* this);
    WaypointRunnableLogHelper* (*getWaypointRunnableLogHelper)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointLayerInterface_staticInit(void);

static inline void WaypointLayerInterface_initMethod(void* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->init)) java_method_of(this, "init"))(this, geographicMapCellHistory, geographicMapCellPositionBasicArrayList);
}

static inline BasicArrayList* WaypointLayerInterface_getMoveOutOfBuildAreaPath(void* this, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getMoveOutOfBuildAreaPath)) java_method_of(this, "getMoveOutOfBuildAreaPath"))(this, geographicMapCellPosition);
}

static inline void WaypointLayerInterface_setClosestGeographicMapCellHistory(void* this, BasicArrayList* pathsList) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->setClosestGeographicMapCellHistory)) java_method_of(this, "setClosestGeographicMapCellHistory"))(this, pathsList);
}

static inline void WaypointLayerInterface_teleportTo(void* this, GeographicMapCellPosition* geographicMapCellPosition) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->teleportTo)) java_method_of(this, "teleportTo"))(this, geographicMapCellPosition);
}

static inline void WaypointLayerInterface_setLoad(void* this, int32_t resource) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->setLoad)) java_method_of(this, "setLoad"))(this, resource);
}

static inline BasicArrayList* WaypointLayerInterface_getSurroundingGeographicMapCellPositionList(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getSurroundingGeographicMapCellPositionList)) java_method_of(this, "getSurroundingGeographicMapCellPositionList"))(this);
}

static inline bool WaypointLayerInterface_isSelected(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->isSelected)) java_method_of(this, "isSelected"))(this);
}

static inline bool WaypointLayerInterface_shouldAddWaypointFromBuilding(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->shouldAddWaypointFromBuilding)) java_method_of(this, "shouldAddWaypointFromBuilding"))(this);
}

static inline bool WaypointLayerInterface_isShowMoreCaptionStates(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->isShowMoreCaptionStates)) java_method_of(this, "isShowMoreCaptionStates"))(this);
}

static inline void WaypointLayerInterface_trackTo(void* this, const char* reason) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->trackTo)) java_method_of(this, "trackTo"))(this, reason);
}

static inline void WaypointLayerInterface_trackToDXY(void* this, int32_t dx, int32_t dy) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->trackToDXY)) java_method_of(this, "trackToDXY"))(this, dx, dy);
}

static inline bool WaypointLayerInterface_buildingChase(void* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->buildingChase)) java_method_of(this, "buildingChase"))(this, allbinaryLayer, cellPosition);
}

static inline TrackingEvent* WaypointLayerInterface_getTrackingEvent(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getTrackingEvent)) java_method_of(this, "getTrackingEvent"))(this);
}

static inline void WaypointLayerInterface_allStop(void* this) {
    ((__typeof__(((WaypointLayerInterface*) nullptr)->allStop)) java_method_of(this, "allStop"))(this);
}

static inline bool WaypointLayerInterface_isWaypointListEmptyOrOnlyTargets(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->isWaypointListEmptyOrOnlyTargets)) java_method_of(this, "isWaypointListEmptyOrOnlyTargets"))(this);
}

static inline GeographicMapCellPosition* WaypointLayerInterface_getCurrentGeographicMapCellPosition(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getCurrentGeographicMapCellPosition)) java_method_of(this, "getCurrentGeographicMapCellPosition"))(this);
}

static inline GeographicMapCellPosition* WaypointLayerInterface_getTopLeftGeographicMapCellPosition(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getTopLeftGeographicMapCellPosition)) java_method_of(this, "getTopLeftGeographicMapCellPosition"))(this);
}

static inline CaptionAnimationHelperBase* WaypointLayerInterface_getCaptionAnimationHelper(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getCaptionAnimationHelper)) java_method_of(this, "getCaptionAnimationHelper"))(this);
}

static inline WaypointBehaviorBase* WaypointLayerInterface_getWaypointBehavior(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getWaypointBehavior)) java_method_of(this, "getWaypointBehavior"))(this);
}

static inline WaypointLogHelper* WaypointLayerInterface_getWaypointLogHelper(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getWaypointLogHelper)) java_method_of(this, "getWaypointLogHelper"))(this);
}

static inline Waypoint2LogHelper* WaypointLayerInterface_getWaypoint2LogHelper(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getWaypoint2LogHelper)) java_method_of(this, "getWaypoint2LogHelper"))(this);
}

static inline WaypointRunnableLogHelper* WaypointLayerInterface_getWaypointRunnableLogHelper(void* this) {
    return ((__typeof__(((WaypointLayerInterface*) nullptr)->getWaypointRunnableLogHelper)) java_method_of(this, "getWaypointRunnableLogHelper"))(this);
}


#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLAYERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLAYERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLAYERINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/animation/caption/CaptionAnimationHelperBase.h")
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_WAYPOINT_WAYPOINTLAYERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
