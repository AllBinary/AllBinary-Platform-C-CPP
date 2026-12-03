// Generated Code Do Not Modify
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#include "org/allbinary/game/tracking/TrackingEvent.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h")
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif


NullPathFindingLayer* NullPathFindingLayer_NULL_PATH_FINDING_LAYER;



































void NullPathFindingLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullPathFindingLayer_NULL_PATH_FINDING_LAYER = NullPathFindingLayer_new();
}

void NullPathFindingLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullPathFindingLayer", nullptr);
    java_register_method("NullPathFindingLayer", "<new>", (void*) NullPathFindingLayer_new);
    java_register_method("NullPathFindingLayer", "getName", (void*) NullPathFindingLayer_getName);
    java_register_method("NullPathFindingLayer", "getEndGeographicMapCellPositionList", (void*) NullPathFindingLayer_getEndGeographicMapCellPositionList);
    java_register_method("NullPathFindingLayer", "shouldHandleStartSameAsEnd", (void*) NullPathFindingLayer_shouldHandleStartSameAsEnd);
    java_register_method("NullPathFindingLayer", "getGeographicMapCellPositionArea", (void*) NullPathFindingLayer_getGeographicMapCellPositionArea);
    java_register_method("NullPathFindingLayer", "getHudPaintable", (void*) NullPathFindingLayer_getHudPaintable);
    java_register_method("NullPathFindingLayer", "handleCost", (void*) NullPathFindingLayer_handleCost);
    java_register_method("NullPathFindingLayer", "getParentLayer", (void*) NullPathFindingLayer_getParentLayer);
    java_register_method("NullPathFindingLayer", "getRTSLayer2LogHelper", (void*) NullPathFindingLayer_getRTSLayer2LogHelper);
    java_register_method("NullPathFindingLayer", "setTarget", (void*) NullPathFindingLayer_setTarget);
    java_register_method("NullPathFindingLayer", "init", (void*) NullPathFindingLayer_initMethod);
    java_register_method("NullPathFindingLayer", "getMoveOutOfBuildAreaPath", (void*) NullPathFindingLayer_getMoveOutOfBuildAreaPath);
    java_register_method("NullPathFindingLayer", "setClosestGeographicMapCellHistory", (void*) NullPathFindingLayer_setClosestGeographicMapCellHistory);
    java_register_method("NullPathFindingLayer", "teleportTo", (void*) NullPathFindingLayer_teleportTo);
    java_register_method("NullPathFindingLayer", "setLoad", (void*) NullPathFindingLayer_setLoad);
    java_register_method("NullPathFindingLayer", "getSurroundingGeographicMapCellPositionList", (void*) NullPathFindingLayer_getSurroundingGeographicMapCellPositionList);
    java_register_method("NullPathFindingLayer", "isSelected", (void*) NullPathFindingLayer_isSelected);
    java_register_method("NullPathFindingLayer", "shouldAddWaypointFromBuilding", (void*) NullPathFindingLayer_shouldAddWaypointFromBuilding);
    java_register_method("NullPathFindingLayer", "isShowMoreCaptionStates", (void*) NullPathFindingLayer_isShowMoreCaptionStates);
    java_register_method("NullPathFindingLayer", "trackTo", (void*) NullPathFindingLayer_trackTo);
    java_register_method("NullPathFindingLayer", "trackToDXY", (void*) NullPathFindingLayer_trackToDXY);
    java_register_method("NullPathFindingLayer", "buildingChase", (void*) NullPathFindingLayer_buildingChase);
    java_register_method("NullPathFindingLayer", "getTrackingEvent", (void*) NullPathFindingLayer_getTrackingEvent);
    java_register_method("NullPathFindingLayer", "allStop", (void*) NullPathFindingLayer_allStop);
    java_register_method("NullPathFindingLayer", "isWaypointListEmptyOrOnlyTargets", (void*) NullPathFindingLayer_isWaypointListEmptyOrOnlyTargets);
    java_register_method("NullPathFindingLayer", "getCurrentGeographicMapCellPosition", (void*) NullPathFindingLayer_getCurrentGeographicMapCellPosition);
    java_register_method("NullPathFindingLayer", "getTopLeftGeographicMapCellPosition", (void*) NullPathFindingLayer_getTopLeftGeographicMapCellPosition);
    java_register_method("NullPathFindingLayer", "getCaptionAnimationHelper", (void*) NullPathFindingLayer_getCaptionAnimationHelper);
    java_register_method("NullPathFindingLayer", "getWaypointBehavior", (void*) NullPathFindingLayer_getWaypointBehavior);
    java_register_method("NullPathFindingLayer", "getWaypointLogHelper", (void*) NullPathFindingLayer_getWaypointLogHelper);
    java_register_method("NullPathFindingLayer", "getWaypoint2LogHelper", (void*) NullPathFindingLayer_getWaypoint2LogHelper);
    java_register_method("NullPathFindingLayer", "getWaypointRunnableLogHelper", (void*) NullPathFindingLayer_getWaypointRunnableLogHelper);
    java_register_method("NullPathFindingLayer", "getGroupInterface", (void*) NullPathFindingLayer_getGroupInterface);
    java_register_method("NullPathFindingLayer", "isDestroyed", (void*) NullPathFindingLayer_isDestroyed);
    java_register_method("NullPathFindingLayer", "getSourceId", (void*) NullPathFindingLayer_getSourceId);
}

void NullPathFindingLayer_init(NullPathFindingLayer* this) {
    NullPathFindingLayer_register();
}

NullPathFindingLayer* NullPathFindingLayer_new(void) {
    NullPathFindingLayer* this = java_object_alloc(sizeof(NullPathFindingLayer), "NullPathFindingLayer");
    NullPathFindingLayer_init(this);
    return this;
}


const char* NullPathFindingLayer_getName(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
BasicArrayList* NullPathFindingLayer_getEndGeographicMapCellPositionList(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullPathFindingLayer_shouldHandleStartSameAsEnd(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GeographicMapCellPositionAreaBase* NullPathFindingLayer_getGeographicMapCellPositionArea(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


SelectionHudPaintable* NullPathFindingLayer_getHudPaintable(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_handleCost(NullPathFindingLayer* this, PathFindingLayerInterface* ownerLayer) {
        java_throw(java_exception_new("RuntimeException", ""));
}


PathFindingLayerInterface* NullPathFindingLayer_getParentLayer(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


RTSLayer2LogHelper* NullPathFindingLayer_getRTSLayer2LogHelper(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_setTarget(NullPathFindingLayer* this, PathFindingLayerInterface* targetGameLayer) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_initMethod(NullPathFindingLayer* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicArrayList* NullPathFindingLayer_getMoveOutOfBuildAreaPath(NullPathFindingLayer* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_setClosestGeographicMapCellHistory(NullPathFindingLayer* this, BasicArrayList* pathsList) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullPathFindingLayer_teleportTo(NullPathFindingLayer* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_setLoad(NullPathFindingLayer* this, int32_t resource) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
BasicArrayList* NullPathFindingLayer_getSurroundingGeographicMapCellPositionList(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullPathFindingLayer_isSelected(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullPathFindingLayer_shouldAddWaypointFromBuilding(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullPathFindingLayer_isShowMoreCaptionStates(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_trackTo(NullPathFindingLayer* this, const char* reason) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullPathFindingLayer_trackToDXY(NullPathFindingLayer* this, int32_t dx, int32_t dy) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
bool NullPathFindingLayer_buildingChase(NullPathFindingLayer* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


TrackingEvent* NullPathFindingLayer_getTrackingEvent(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullPathFindingLayer_allStop(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullPathFindingLayer_isWaypointListEmptyOrOnlyTargets(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellPosition* NullPathFindingLayer_getCurrentGeographicMapCellPosition(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellPosition* NullPathFindingLayer_getTopLeftGeographicMapCellPosition(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


CaptionAnimationHelperBase* NullPathFindingLayer_getCaptionAnimationHelper(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


WaypointBehaviorBase* NullPathFindingLayer_getWaypointBehavior(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


WaypointLogHelper* NullPathFindingLayer_getWaypointLogHelper(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


Waypoint2LogHelper* NullPathFindingLayer_getWaypoint2LogHelper(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


WaypointRunnableLogHelper* NullPathFindingLayer_getWaypointRunnableLogHelper(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


Group** NullPathFindingLayer_getGroupInterface(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
bool NullPathFindingLayer_isDestroyed(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t NullPathFindingLayer_getSourceId(NullPathFindingLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}

