// Generated Code Do Not Modify
#include "org/allbinary/game/layer/pickup/RaceTrackPickupLayerFactory.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#if __has_include("org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h")
#include "org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h"
#endif




void RaceTrackPickupLayerFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackPickupLayerFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackPickupLayerFactory", nullptr);
    java_register_method("RaceTrackPickupLayerFactory", "<new>", (void*) RaceTrackPickupLayerFactory_new);
    java_register_method("RaceTrackPickupLayerFactory", "getInstance", (void*) RaceTrackPickupLayerFactory_getInstance);
}

void RaceTrackPickupLayerFactory_init(RaceTrackPickupLayerFactory* this) {
    RaceTrackPickupLayerFactory_register();
}

RaceTrackPickupLayerFactory* RaceTrackPickupLayerFactory_new(void) {
    RaceTrackPickupLayerFactory* this = java_object_alloc(sizeof(RaceTrackPickupLayerFactory), "RaceTrackPickupLayerFactory");
    RaceTrackPickupLayerFactory_init(this);
    return this;
}


// throws Exception
AllBinaryLayer* RaceTrackPickupLayerFactory_getInstance(RaceTrackPickupLayerFactory* this) {
        return RaceTrackPickupLayer_new();
}

