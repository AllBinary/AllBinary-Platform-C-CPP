// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif


static RTSLayer2LogHelper* RTSLayer2LogHelper_instance;












void RTSLayer2LogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSLayer2LogHelper_instance = RTSLayer2LogHelper_new();
}

void RTSLayer2LogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayer2LogHelper", nullptr);
    java_register_method("RTSLayer2LogHelper", "<new>", (void*) RTSLayer2LogHelper_new);
    java_register_method("RTSLayer2LogHelper", "steeringUp", (void*) RTSLayer2LogHelper_steeringUp);
    java_register_method("RTSLayer2LogHelper", "steeringFireOrStop", (void*) RTSLayer2LogHelper_steeringFireOrStop);
    java_register_method("RTSLayer2LogHelper", "buildingAbove", (void*) RTSLayer2LogHelper_buildingAbove);
    java_register_method("RTSLayer2LogHelper", "buildingChaseLeft", (void*) RTSLayer2LogHelper_buildingChaseLeft);
    java_register_method("RTSLayer2LogHelper", "buildingChaseRight", (void*) RTSLayer2LogHelper_buildingChaseRight);
    java_register_method("RTSLayer2LogHelper", "buildingDown", (void*) RTSLayer2LogHelper_buildingDown);
    java_register_method("RTSLayer2LogHelper", "buildingChaseDown", (void*) RTSLayer2LogHelper_buildingChaseDown);
    java_register_method("RTSLayer2LogHelper", "buildingChaseUp", (void*) RTSLayer2LogHelper_buildingChaseUp);
    java_register_method("RTSLayer2LogHelper", "buildingLeft", (void*) RTSLayer2LogHelper_buildingLeft);
    java_register_method("RTSLayer2LogHelper", "buildingRight", (void*) RTSLayer2LogHelper_buildingRight);
}

void RTSLayer2LogHelper_init(RTSLayer2LogHelper* this) {
    RTSLayer2LogHelper_register();
}

RTSLayer2LogHelper* RTSLayer2LogHelper_new(void) {
    RTSLayer2LogHelper* this = java_object_alloc(sizeof(RTSLayer2LogHelper), "RTSLayer2LogHelper");
    RTSLayer2LogHelper_init(this);
    return this;
}


RTSLayer2LogHelper* RTSLayer2LogHelper_getInstance(void) {
        return (RTSLayer2LogHelper_staticInit(), RTSLayer2LogHelper_instance);
}


void RTSLayer2LogHelper_steeringUp(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
}


void RTSLayer2LogHelper_steeringFireOrStop(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
}


void RTSLayer2LogHelper_buildingAbove(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
}


void RTSLayer2LogHelper_buildingChaseLeft(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
}


void RTSLayer2LogHelper_buildingChaseRight(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
}


void RTSLayer2LogHelper_buildingDown(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
}


void RTSLayer2LogHelper_buildingChaseDown(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
}


void RTSLayer2LogHelper_buildingChaseUp(RTSLayer2LogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface, int32_t angle) {
}


void RTSLayer2LogHelper_buildingLeft(RTSLayer2LogHelper* this) {
}


void RTSLayer2LogHelper_buildingRight(RTSLayer2LogHelper* this) {
}

