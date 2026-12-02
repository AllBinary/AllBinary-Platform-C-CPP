// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"


static WaypointLogHelper* WaypointLogHelper_instance;













void WaypointLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointLogHelper_instance = WaypointLogHelper_new();
}

void WaypointLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointLogHelper", nullptr);
    java_register_method("WaypointLogHelper", "<new>", (void*) WaypointLogHelper_new);
    java_register_method("WaypointLogHelper", "onWaypointEvent", (void*) WaypointLogHelper_onWaypointEvent);
    java_register_method("WaypointLogHelper", "addWaypointFromBuilding", (void*) WaypointLogHelper_addWaypointFromBuilding);
    java_register_method("WaypointLogHelper", "addWaypointFromBuildingList", (void*) WaypointLogHelper_addWaypointFromBuildingList);
    java_register_method("WaypointLogHelper", "insertWaypoint", (void*) WaypointLogHelper_insertWaypoint);
    java_register_method("WaypointLogHelper", "insertWaypointList", (void*) WaypointLogHelper_insertWaypointList);
    java_register_method("WaypointLogHelper", "setRandomGeographicMapCellHistoryList", (void*) WaypointLogHelper_setRandomGeographicMapCellHistoryList);
    java_register_method("WaypointLogHelper", "moveAwayFromBuilding", (void*) WaypointLogHelper_moveAwayFromBuilding);
    java_register_method("WaypointLogHelper", "needToMove", (void*) WaypointLogHelper_needToMove);
    java_register_method("WaypointLogHelper", "setRandomGeographicMapCellHistory", (void*) WaypointLogHelper_setRandomGeographicMapCellHistory);
    java_register_method("WaypointLogHelper", "setCurrentPathGeographicMapCellPosition", (void*) WaypointLogHelper_setCurrentPathGeographicMapCellPosition);
    java_register_method("WaypointLogHelper", "setNextUnvisitedPathGeographicMapCellPosition", (void*) WaypointLogHelper_setNextUnvisitedPathGeographicMapCellPosition);
}

void WaypointLogHelper_init(WaypointLogHelper* this) {
    WaypointLogHelper_register();
}

WaypointLogHelper* WaypointLogHelper_new(void) {
    WaypointLogHelper* this = java_object_alloc(sizeof(WaypointLogHelper), "WaypointLogHelper");
    WaypointLogHelper_init(this);
    return this;
}


WaypointLogHelper* WaypointLogHelper_getInstance(void) {
        return (WaypointLogHelper_staticInit(), WaypointLogHelper_instance);
}


void WaypointLogHelper_onWaypointEvent(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer) {
}


void WaypointLogHelper_addWaypointFromBuilding(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer) {
}


void WaypointLogHelper_addWaypointFromBuildingList(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer, BasicArrayList* list) {
}


void WaypointLogHelper_insertWaypoint(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName) {
}


void WaypointLogHelper_insertWaypointList(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName, BasicArrayList* list) {
}


void WaypointLogHelper_setRandomGeographicMapCellHistoryList(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList) {
}


void WaypointLogHelper_moveAwayFromBuilding(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void WaypointLogHelper_needToMove(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior) {
}


void WaypointLogHelper_setRandomGeographicMapCellHistory(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void WaypointLogHelper_setCurrentPathGeographicMapCellPosition(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingCurrentPathGeographicMapCellPosition, GeographicMapCellPosition* currentPathGeographicMapCellPosition) {
}


void WaypointLogHelper_setNextUnvisitedPathGeographicMapCellPosition(WaypointLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingNextUnvisitedPathGeographicMapCellPosition, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition) {
}

