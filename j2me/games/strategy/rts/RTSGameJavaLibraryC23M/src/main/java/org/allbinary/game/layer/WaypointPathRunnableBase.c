// Generated Code Do Not Modify
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/math/LayerDistanceUtil.h"
#if __has_include("org/allbinary/game/layer/NullPathFindingLayer.h")
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif














void WaypointPathRunnableBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointPathRunnableBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointPathRunnableBase", nullptr);
    java_register_method("WaypointPathRunnableBase", "<new>", (void*) WaypointPathRunnableBase_new);
    java_register_method("WaypointPathRunnableBase", "isRunning", (void*) WaypointPathRunnableBase_isRunning);
    java_register_method("WaypointPathRunnableBase", "setRunning", (void*) WaypointPathRunnableBase_setRunning);
    java_register_method("WaypointPathRunnableBase", "setThread", (void*) WaypointPathRunnableBase_setThread);
    java_register_method("WaypointPathRunnableBase", "setTargetLayer", (void*) WaypointPathRunnableBase_setTargetLayer);
    java_register_method("WaypointPathRunnableBase", "setPriority", (void*) WaypointPathRunnableBase_setPriority);
    java_register_method("WaypointPathRunnableBase", "getTargetLayer", (void*) WaypointPathRunnableBase_getTargetLayer);
    java_register_method("WaypointPathRunnableBase", "setUnitLayer", (void*) WaypointPathRunnableBase_setUnitLayer);
    java_register_method("WaypointPathRunnableBase", "getPriority", (void*) WaypointPathRunnableBase_getPriority);
    java_register_method("WaypointPathRunnableBase", "isDone", (void*) WaypointPathRunnableBase_isDone);
    java_register_method("WaypointPathRunnableBase", "run", (void*) WaypointPathRunnableBase_run);
    java_register_method("WaypointPathRunnableBase", "reset", (void*) WaypointPathRunnableBase_reset);
}

static void WaypointPathRunnableBase_initFields(WaypointPathRunnableBase* this) {
    this->layerDistanceUtil = LayerDistanceUtil_getInstance();
    this->pathFindingLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
    this->targetPathFindingLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
    this->priorityP = (Integer_staticInit(), Integer_MAX_VALUE);
    this->runningP = false;
}

void WaypointPathRunnableBase_init(WaypointPathRunnableBase* this) {
    WaypointPathRunnableBase_register();
    WaypointPathRunnableBase_initFields(this);
}

WaypointPathRunnableBase* WaypointPathRunnableBase_new(void) {
    WaypointPathRunnableBase* this = java_object_alloc(sizeof(WaypointPathRunnableBase), "WaypointPathRunnableBase");
    WaypointPathRunnableBase_init(this);
    return this;
}


bool WaypointPathRunnableBase_isRunning(WaypointPathRunnableBase* this) {
        return this->runningP;
}


void WaypointPathRunnableBase_setRunning(WaypointPathRunnableBase* this, bool isRunning) {
        this->runningP = isRunning;
}


// throws Exception
void WaypointPathRunnableBase_setThread(WaypointPathRunnableBase* this, Thread* thread) {
}


void WaypointPathRunnableBase_setTargetLayer(WaypointPathRunnableBase* this, PathFindingLayerInterface* waypointLayer) {
        this->targetPathFindingLayer = waypointLayer;
        WaypointPathRunnableBase_setPriority(this);
}


void WaypointPathRunnableBase_setPriority(WaypointPathRunnableBase* this) {
        AllBinaryLayer* pathFindingLayer = ((AllBinaryLayer*) this->pathFindingLayer);
        AllBinaryLayer* targetLayer = ((AllBinaryLayer*) this->targetPathFindingLayer);
        if (targetLayer != nullptr) {
            int32_t distance = LayerDistanceUtil_getDistance(this->layerDistanceUtil, targetLayer, pathFindingLayer);
            int32_t distanceCategory = distance / 70;
            this->priorityP = distanceCategory;
        }
}


PathFindingLayerInterface* WaypointPathRunnableBase_getTargetLayer(WaypointPathRunnableBase* this) {
        return this->targetPathFindingLayer;
}


void WaypointPathRunnableBase_setUnitLayer(WaypointPathRunnableBase* this, PathFindingLayerInterface* unitLayer) {
        this->pathFindingLayer = unitLayer;
}


int32_t WaypointPathRunnableBase_getPriority(WaypointPathRunnableBase* this) {
        return this->priorityP;
}


bool WaypointPathRunnableBase_isDone(WaypointPathRunnableBase* this) {
        return true;
}


void WaypointPathRunnableBase_run(WaypointPathRunnableBase* this) {
}


void WaypointPathRunnableBase_reset(WaypointPathRunnableBase* this) {
}

