// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"


static WaypointRunnableLogHelper* WaypointRunnableLogHelper_instance;




void WaypointRunnableLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointRunnableLogHelper_instance = WaypointRunnableLogHelper_new();
}

void WaypointRunnableLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointRunnableLogHelper", nullptr);
    java_register_method("WaypointRunnableLogHelper", "<new>", (void*) WaypointRunnableLogHelper_new);
    java_register_method("WaypointRunnableLogHelper", "start", (void*) WaypointRunnableLogHelper_start);
    java_register_method("WaypointRunnableLogHelper", "end", (void*) WaypointRunnableLogHelper_end);
}

void WaypointRunnableLogHelper_init(WaypointRunnableLogHelper* this) {
    WaypointRunnableLogHelper_register();
}

WaypointRunnableLogHelper* WaypointRunnableLogHelper_new(void) {
    WaypointRunnableLogHelper* this = java_object_alloc(sizeof(WaypointRunnableLogHelper), "WaypointRunnableLogHelper");
    WaypointRunnableLogHelper_init(this);
    return this;
}


WaypointRunnableLogHelper* WaypointRunnableLogHelper_getInstance(void) {
        return (WaypointRunnableLogHelper_staticInit(), WaypointRunnableLogHelper_instance);
}


void WaypointRunnableLogHelper_start(WaypointRunnableLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
}


void WaypointRunnableLogHelper_end(WaypointRunnableLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
}

