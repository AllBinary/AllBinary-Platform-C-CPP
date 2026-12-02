// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/PrimaryWaypointHelper.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/waypoint/WaypointLayer.h"


static PrimaryWaypointHelper* PrimaryWaypointHelper_instance;





void PrimaryWaypointHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PrimaryWaypointHelper_instance = PrimaryWaypointHelper_new();
}

void PrimaryWaypointHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PrimaryWaypointHelper", nullptr);
    java_register_method("PrimaryWaypointHelper", "<new>", (void*) PrimaryWaypointHelper_new);
    java_register_method("PrimaryWaypointHelper", "getWaypointLayer", (void*) PrimaryWaypointHelper_getWaypointLayer);
    java_register_method("PrimaryWaypointHelper", "setWaypointLayer", (void*) PrimaryWaypointHelper_setWaypointLayer);
}

static void PrimaryWaypointHelper_initFields(PrimaryWaypointHelper* this) {
    this->waypointLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
}


PrimaryWaypointHelper* PrimaryWaypointHelper_getInstance(void) {
        return (PrimaryWaypointHelper_staticInit(), PrimaryWaypointHelper_instance);
}


void PrimaryWaypointHelper_init(PrimaryWaypointHelper* this) {
    PrimaryWaypointHelper_register();
    PrimaryWaypointHelper_initFields(this);
}

PrimaryWaypointHelper* PrimaryWaypointHelper_new(void) {
    PrimaryWaypointHelper* this = java_object_alloc(sizeof(PrimaryWaypointHelper), "PrimaryWaypointHelper");
    PrimaryWaypointHelper_init(this);
    return this;
}


PathFindingLayerInterface* PrimaryWaypointHelper_getWaypointLayer(PrimaryWaypointHelper* this) {
        return this->waypointLayer;
}


void PrimaryWaypointHelper_setWaypointLayer(PrimaryWaypointHelper* this, WaypointLayer* waypointLayer) {
        this->waypointLayer = waypointLayer;
}

