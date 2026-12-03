// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AdvancedRTSLayerUtil.h"
#include "org/allbinary/game/layer/waypoint/WorkWaypoint.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif


static AdvancedRTSLayerUtil* AdvancedRTSLayerUtil_instance;



void AdvancedRTSLayerUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    AdvancedRTSLayerUtil_instance = AdvancedRTSLayerUtil_new();
}

void AdvancedRTSLayerUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AdvancedRTSLayerUtil", nullptr);
    java_register_method("AdvancedRTSLayerUtil", "<new>", (void*) AdvancedRTSLayerUtil_new);
    java_register_method("AdvancedRTSLayerUtil", "createFakeRTSLayerHashtable", (void*) AdvancedRTSLayerUtil_createFakeRTSLayerHashtable);
}

void AdvancedRTSLayerUtil_init(AdvancedRTSLayerUtil* this) {
    AdvancedRTSLayerUtil_register();
}

AdvancedRTSLayerUtil* AdvancedRTSLayerUtil_new(void) {
    AdvancedRTSLayerUtil* this = java_object_alloc(sizeof(AdvancedRTSLayerUtil), "AdvancedRTSLayerUtil");
    AdvancedRTSLayerUtil_init(this);
    return this;
}


AdvancedRTSLayerUtil* AdvancedRTSLayerUtil_getInstance(void) {
        return (AdvancedRTSLayerUtil_staticInit(), AdvancedRTSLayerUtil_instance);
}


ABHashtable* AdvancedRTSLayerUtil_createFakeRTSLayerHashtable(AdvancedRTSLayerUtil* this, BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap) {
        ABHashtable* hashtable = RTSLayerUtil_createFakeRTSLayerHashtable(RTSLayerUtil_getInstance(), baseRaceTrackGeographicMap);
        Hashtable_put(hashtable, (WorkWaypoint_staticInit(), WorkWaypoint_ID), SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 50));
        return hashtable;
}

