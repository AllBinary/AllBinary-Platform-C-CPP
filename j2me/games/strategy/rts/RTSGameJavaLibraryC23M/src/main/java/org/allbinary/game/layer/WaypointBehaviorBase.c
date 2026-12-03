// Generated Code Do Not Modify
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayListS.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif




























void WaypointBehaviorBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointBehaviorBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointBehaviorBase", nullptr);
    java_register_method("WaypointBehaviorBase", "<new>", (void*) WaypointBehaviorBase_new);
    java_register_method("WaypointBehaviorBase", "getName", (void*) WaypointBehaviorBase_getName);
    java_register_method("WaypointBehaviorBase", "isRunning", (void*) WaypointBehaviorBase_isRunning);
    java_register_method("WaypointBehaviorBase", "processTick", (void*) WaypointBehaviorBase_processTick);
    java_register_method("WaypointBehaviorBase", "getOwnedWaypointList", (void*) WaypointBehaviorBase_getOwnedWaypointList);
    java_register_method("WaypointBehaviorBase", "getWaypoint", (void*) WaypointBehaviorBase_getWaypoint);
    java_register_method("WaypointBehaviorBase", "setWaypoint", (void*) WaypointBehaviorBase_setWaypoint);
    java_register_method("WaypointBehaviorBase", "getSteeringVisitorList", (void*) WaypointBehaviorBase_getSteeringVisitorList);
    java_register_method("WaypointBehaviorBase", "getMovementLogicAsString", (void*) WaypointBehaviorBase_getMovementLogicAsString);
    java_register_method("WaypointBehaviorBase", "isWaypointListEmptyOrOnlyTargets", (void*) WaypointBehaviorBase_isWaypointListEmptyOrOnlyTargets);
    java_register_method("WaypointBehaviorBase", "isInSensorRange", (void*) WaypointBehaviorBase_isInSensorRange);
    java_register_method("WaypointBehaviorBase", "getCurrentTargetLayerInterface", (void*) WaypointBehaviorBase_getCurrentTargetLayerInterface);
    java_register_method("WaypointBehaviorBase", "getCurrentTargetingStateString", (void*) WaypointBehaviorBase_getCurrentTargetingStateString);
    java_register_method("WaypointBehaviorBase", "isTrackingWaypoint", (void*) WaypointBehaviorBase_isTrackingWaypoint);
    java_register_method("WaypointBehaviorBase", "getCurrentPathGeographicMapCellPosition", (void*) WaypointBehaviorBase_getCurrentPathGeographicMapCellPosition);
    java_register_method("WaypointBehaviorBase", "getCurrentGeographicMapCellHistory", (void*) WaypointBehaviorBase_getCurrentGeographicMapCellHistory);
    java_register_method("WaypointBehaviorBase", "isWaypointOverridesAttacking", (void*) WaypointBehaviorBase_isWaypointOverridesAttacking);
    java_register_method("WaypointBehaviorBase", "getNextUnvisitedPathGeographicMapCellPosition", (void*) WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition);
    java_register_method("WaypointBehaviorBase", "needToMove", (void*) WaypointBehaviorBase_needToMove);
    java_register_method("WaypointBehaviorBase", "setWaypointPathsList", (void*) WaypointBehaviorBase_setWaypointPathsList);
    java_register_method("WaypointBehaviorBase", "getWaypointPathsList", (void*) WaypointBehaviorBase_getWaypointPathsList);
    java_register_method("WaypointBehaviorBase", "setTarget", (void*) WaypointBehaviorBase_setTarget);
    java_register_method("WaypointBehaviorBase", "setTargetWithDistance", (void*) WaypointBehaviorBase_setTargetWithDistance);
    java_register_method("WaypointBehaviorBase", "clearTarget", (void*) WaypointBehaviorBase_clearTarget);
    java_register_method("WaypointBehaviorBase", "updatePathOnTargetMove", (void*) WaypointBehaviorBase_updatePathOnTargetMove);
}

static void WaypointBehaviorBase_initFields(WaypointBehaviorBase* this) {
    
    this->waypointOverridesAttacking = true;
    this->waypoint = (WaypointBase_staticInit(), WaypointBase_NULL_WAYPOINT_BASE);
    this->steeringVisitorList = BasicArrayListD_new();
}


void WaypointBehaviorBase_init(WaypointBehaviorBase* this) {
    WaypointBehaviorBase_register();
    WaypointBehaviorBase_initFields(this);
        this->ownedWaypointList = BasicArrayListS_new(1);
}

WaypointBehaviorBase* WaypointBehaviorBase_new(void) {
    WaypointBehaviorBase* this = java_object_alloc(sizeof(WaypointBehaviorBase), "WaypointBehaviorBase");
    WaypointBehaviorBase_init(this);
    return this;
}


const char* WaypointBehaviorBase_getName(WaypointBehaviorBase* this) {
        return java_class_of(this);
}


bool WaypointBehaviorBase_isRunning(WaypointBehaviorBase* this) {
        return false;
}


// throws Exception
void WaypointBehaviorBase_processTick(WaypointBehaviorBase* this, AllBinaryLayerManager* allBinaryLayerManager) {
}


BasicArrayList* WaypointBehaviorBase_getOwnedWaypointList(WaypointBehaviorBase* this) {
        return this->ownedWaypointList;
}


WaypointBase* WaypointBehaviorBase_getWaypoint(WaypointBehaviorBase* this) {
        return this->waypoint;
}


void WaypointBehaviorBase_setWaypoint(WaypointBehaviorBase* this, WaypointBase* waypoint) {
        this->waypoint = waypoint;
}


BasicArrayList* WaypointBehaviorBase_getSteeringVisitorList(WaypointBehaviorBase* this) {
        return this->steeringVisitorList;
}


const char* WaypointBehaviorBase_getMovementLogicAsString(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool WaypointBehaviorBase_isWaypointListEmptyOrOnlyTargets(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool WaypointBehaviorBase_isInSensorRange(WaypointBehaviorBase* this, CollidableDestroyableDamageableLayer* layerInterface, int32_t targetDistance) {
        java_throw(java_exception_new("RuntimeException", ""));
}


CollidableDestroyableDamageableLayer* WaypointBehaviorBase_getCurrentTargetLayerInterface(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


const char* WaypointBehaviorBase_getCurrentTargetingStateString(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool WaypointBehaviorBase_isTrackingWaypoint(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GeographicMapCellPosition* WaypointBehaviorBase_getCurrentPathGeographicMapCellPosition(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GeographicMapCellHistory* WaypointBehaviorBase_getCurrentGeographicMapCellHistory(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool WaypointBehaviorBase_isWaypointOverridesAttacking(WaypointBehaviorBase* this) {
        return this->waypointOverridesAttacking;
}


GeographicMapCellPosition* WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool WaypointBehaviorBase_needToMove(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void WaypointBehaviorBase_setWaypointPathsList(WaypointBehaviorBase* this, BasicArrayList* waypointPathsList) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicArrayList* WaypointBehaviorBase_getWaypointPathsList(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void WaypointBehaviorBase_setTarget(WaypointBehaviorBase* this, PathFindingLayerInterface* layerInterface) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void WaypointBehaviorBase_setTargetWithDistance(WaypointBehaviorBase* this, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void WaypointBehaviorBase_clearTarget(WaypointBehaviorBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void WaypointBehaviorBase_updatePathOnTargetMove(WaypointBehaviorBase* this, const char* reason) {
}

