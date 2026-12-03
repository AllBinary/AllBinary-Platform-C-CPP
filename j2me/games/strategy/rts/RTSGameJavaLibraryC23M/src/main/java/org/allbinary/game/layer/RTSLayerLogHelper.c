// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerLogHelper.h"
#include "org/allbinary/math/AngleInfo.h"
#include "org/allbinary/math/NamedAngle.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif


static RTSLayerLogHelper* RTSLayerLogHelper_instance;


















void RTSLayerLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSLayerLogHelper_instance = RTSLayerLogHelper_new();
}

void RTSLayerLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerLogHelper", nullptr);
    java_register_method("RTSLayerLogHelper", "<new>", (void*) RTSLayerLogHelper_new);
    java_register_method("RTSLayerLogHelper", "setClosestGeographicMapCellHistory", (void*) RTSLayerLogHelper_setClosestGeographicMapCellHistory);
    java_register_method("RTSLayerLogHelper", "trackTo", (void*) RTSLayerLogHelper_trackTo);
    java_register_method("RTSLayerLogHelper", "turnTo", (void*) RTSLayerLogHelper_turnTo);
    java_register_method("RTSLayerLogHelper", "doneMoving", (void*) RTSLayerLogHelper_doneMoving);
    java_register_method("RTSLayerLogHelper", "closeEnough", (void*) RTSLayerLogHelper_closeEnough);
    java_register_method("RTSLayerLogHelper", "movingLeft", (void*) RTSLayerLogHelper_movingLeft);
    java_register_method("RTSLayerLogHelper", "movingRight", (void*) RTSLayerLogHelper_movingRight);
    java_register_method("RTSLayerLogHelper", "movingUp", (void*) RTSLayerLogHelper_movingUp);
    java_register_method("RTSLayerLogHelper", "movingDown", (void*) RTSLayerLogHelper_movingDown);
    java_register_method("RTSLayerLogHelper", "currentMoveEnded", (void*) RTSLayerLogHelper_currentMoveEnded);
    java_register_method("RTSLayerLogHelper", "evade", (void*) RTSLayerLogHelper_evade);
    java_register_method("RTSLayerLogHelper", "rotateLeft", (void*) RTSLayerLogHelper_rotateLeft);
    java_register_method("RTSLayerLogHelper", "rotateRight", (void*) RTSLayerLogHelper_rotateRight);
    java_register_method("RTSLayerLogHelper", "handle", (void*) RTSLayerLogHelper_handle);
    java_register_method("RTSLayerLogHelper", "noRotation", (void*) RTSLayerLogHelper_noRotation);
    java_register_method("RTSLayerLogHelper", "notOnPath", (void*) RTSLayerLogHelper_notOnPath);
}

void RTSLayerLogHelper_init(RTSLayerLogHelper* this) {
    RTSLayerLogHelper_register();
}

RTSLayerLogHelper* RTSLayerLogHelper_new(void) {
    RTSLayerLogHelper* this = java_object_alloc(sizeof(RTSLayerLogHelper), "RTSLayerLogHelper");
    RTSLayerLogHelper_init(this);
    return this;
}


RTSLayerLogHelper* RTSLayerLogHelper_getInstance(void) {
        return (RTSLayerLogHelper_staticInit(), RTSLayerLogHelper_instance);
}


void RTSLayerLogHelper_setClosestGeographicMapCellHistory(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList) {
}


void RTSLayerLogHelper_trackTo(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition, int32_t dx, int32_t dy, const char* reason) {
}


void RTSLayerLogHelper_turnTo(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy, AngleInfo* angleInfo, int32_t angle, NamedAngle* movementAngle, bool evading, int32_t targetAngle) {
}


void RTSLayerLogHelper_doneMoving(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_closeEnough(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_movingLeft(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_movingRight(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_movingUp(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_movingDown(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_currentMoveEnded(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_evade(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_rotateLeft(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_rotateRight(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_handle(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, NamedAngle* movementAngle) {
}


void RTSLayerLogHelper_noRotation(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
}


void RTSLayerLogHelper_notOnPath(RTSLayerLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellHistory* geographicMapCellHistory, GeographicMapCellPosition* currentGeographicMapCellPosition, BasicArrayList* pathList) {
}

