// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintableSingleton.h"
#if __has_include("org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h")
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h"
#endif


static WaypointInfoHudPaintable* WaypointInfoHudPaintableSingleton_instance;


void WaypointInfoHudPaintableSingleton_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointInfoHudPaintableSingleton_instance = WaypointInfoHudPaintable_new();
}

void WaypointInfoHudPaintableSingleton_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointInfoHudPaintableSingleton", nullptr);
    java_register_method("WaypointInfoHudPaintableSingleton", "<new>", (void*) WaypointInfoHudPaintableSingleton_new);
}

void WaypointInfoHudPaintableSingleton_init(WaypointInfoHudPaintableSingleton* this) {
    WaypointInfoHudPaintableSingleton_register();
}

WaypointInfoHudPaintableSingleton* WaypointInfoHudPaintableSingleton_new(void) {
    WaypointInfoHudPaintableSingleton* this = java_object_alloc(sizeof(WaypointInfoHudPaintableSingleton), "WaypointInfoHudPaintableSingleton");
    WaypointInfoHudPaintableSingleton_init(this);
    return this;
}


WaypointInfoHudPaintable* WaypointInfoHudPaintableSingleton_getInstance(void) {
        return (WaypointInfoHudPaintableSingleton_staticInit(), WaypointInfoHudPaintableSingleton_instance);
}

