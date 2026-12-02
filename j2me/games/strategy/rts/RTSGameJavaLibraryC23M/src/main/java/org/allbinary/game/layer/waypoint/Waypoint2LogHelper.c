// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"


static Waypoint2LogHelper* Waypoint2LogHelper_instance;























void Waypoint2LogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    Waypoint2LogHelper_instance = Waypoint2LogHelper_new();
}

void Waypoint2LogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Waypoint2LogHelper", nullptr);
    java_register_method("Waypoint2LogHelper", "<new>", (void*) Waypoint2LogHelper_new);
    java_register_method("Waypoint2LogHelper", "initRange", (void*) Waypoint2LogHelper_initRange);
    java_register_method("Waypoint2LogHelper", "processPossibleTarget", (void*) Waypoint2LogHelper_processPossibleTarget);
    java_register_method("Waypoint2LogHelper", "processSetTarget", (void*) Waypoint2LogHelper_processSetTarget);
    java_register_method("Waypoint2LogHelper", "processPossibleTargetCloser", (void*) Waypoint2LogHelper_processPossibleTargetCloser);
    java_register_method("Waypoint2LogHelper", "setTarget", (void*) Waypoint2LogHelper_setTarget);
    java_register_method("Waypoint2LogHelper", "setTargetPath", (void*) Waypoint2LogHelper_setTargetPath);
    java_register_method("Waypoint2LogHelper", "setTargetPathIgnoreNewPath", (void*) Waypoint2LogHelper_setTargetPathIgnoreNewPath);
    java_register_method("Waypoint2LogHelper", "processWaypoint", (void*) Waypoint2LogHelper_processWaypoint);
    java_register_method("Waypoint2LogHelper", "processWaypointTracked", (void*) Waypoint2LogHelper_processWaypointTracked);
    java_register_method("Waypoint2LogHelper", "processWaypointTrackedVisit", (void*) Waypoint2LogHelper_processWaypointTrackedVisit);
    java_register_method("Waypoint2LogHelper", "processWaypointTrackedWithoutProgress", (void*) Waypoint2LogHelper_processWaypointTrackedWithoutProgress);
    java_register_method("Waypoint2LogHelper", "wander", (void*) Waypoint2LogHelper_wander);
    java_register_method("Waypoint2LogHelper", "targetDestroyed", (void*) Waypoint2LogHelper_targetDestroyed);
    java_register_method("Waypoint2LogHelper", "processTargeting", (void*) Waypoint2LogHelper_processTargeting);
    java_register_method("Waypoint2LogHelper", "processTargetingNonWayPoint", (void*) Waypoint2LogHelper_processTargetingNonWayPoint);
    java_register_method("Waypoint2LogHelper", "removeWaypoint", (void*) Waypoint2LogHelper_removeWaypoint);
    java_register_method("Waypoint2LogHelper", "removeWaypointList", (void*) Waypoint2LogHelper_removeWaypointList);
    java_register_method("Waypoint2LogHelper", "removeWaypointClear", (void*) Waypoint2LogHelper_removeWaypointClear);
    java_register_method("Waypoint2LogHelper", "clearTarget", (void*) Waypoint2LogHelper_clearTarget);
    java_register_method("Waypoint2LogHelper", "addWaypointFromUser", (void*) Waypoint2LogHelper_addWaypointFromUser);
    java_register_method("Waypoint2LogHelper", "targetMovedSoRetarget", (void*) Waypoint2LogHelper_targetMovedSoRetarget);
}

void Waypoint2LogHelper_init(Waypoint2LogHelper* this) {
    Waypoint2LogHelper_register();
}

Waypoint2LogHelper* Waypoint2LogHelper_new(void) {
    Waypoint2LogHelper* this = java_object_alloc(sizeof(Waypoint2LogHelper), "Waypoint2LogHelper");
    Waypoint2LogHelper_init(this);
    return this;
}


Waypoint2LogHelper* Waypoint2LogHelper_getInstance(void) {
        return (Waypoint2LogHelper_staticInit(), Waypoint2LogHelper_instance);
}


void Waypoint2LogHelper_initRange(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t closeRange, int32_t sensorRange) {
}


void Waypoint2LogHelper_processPossibleTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance, bool isShorterThanCurrentTargetDistance, bool isCurrentTargetDestroyed) {
}


void Waypoint2LogHelper_processSetTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
}


void Waypoint2LogHelper_processPossibleTargetCloser(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
}


void Waypoint2LogHelper_setTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
}


void Waypoint2LogHelper_setTargetPath(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void Waypoint2LogHelper_setTargetPathIgnoreNewPath(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2) {
}


void Waypoint2LogHelper_processWaypoint(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* targetLayer, int32_t size) {
}


void Waypoint2LogHelper_processWaypointTracked(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2) {
}


void Waypoint2LogHelper_processWaypointTrackedVisit(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* geographicMapCellPosition) {
}


void Waypoint2LogHelper_processWaypointTrackedWithoutProgress(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, const char* reason) {
}


void Waypoint2LogHelper_wander(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void Waypoint2LogHelper_targetDestroyed(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void Waypoint2LogHelper_processTargeting(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy) {
}


void Waypoint2LogHelper_processTargetingNonWayPoint(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy) {
}


void Waypoint2LogHelper_removeWaypoint(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* waypointLayer, const char* reason) {
}


void Waypoint2LogHelper_removeWaypointList(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, BasicArrayList* list) {
}


void Waypoint2LogHelper_removeWaypointClear(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void Waypoint2LogHelper_clearTarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void Waypoint2LogHelper_addWaypointFromUser(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer) {
}


void Waypoint2LogHelper_targetMovedSoRetarget(Waypoint2LogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}

