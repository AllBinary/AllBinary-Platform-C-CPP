// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandlerFactory.h"
#include "org/allbinary/game/identification/Group.h"
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h"
#endif


static WaypointEventHandler** WaypointEventHandlerFactory_eventHandlerArray;



void WaypointEventHandlerFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointEventHandlerFactory_eventHandlerArray = ((WaypointEventHandler**) java_array_from(sizeof(WaypointEventHandler*), sizeof((WaypointEventHandler*[]){ WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new() }) / sizeof(WaypointEventHandler*), (WaypointEventHandler*[]){ WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new(), WaypointEventHandler_new() }));
}

void WaypointEventHandlerFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointEventHandlerFactory", nullptr);
    java_register_method("WaypointEventHandlerFactory", "<new>", (void*) WaypointEventHandlerFactory_new);
}

void WaypointEventHandlerFactory_init(WaypointEventHandlerFactory* this) {
    WaypointEventHandlerFactory_register();
}

WaypointEventHandlerFactory* WaypointEventHandlerFactory_new(void) {
    WaypointEventHandlerFactory* this = java_object_alloc(sizeof(WaypointEventHandlerFactory), "WaypointEventHandlerFactory");
    WaypointEventHandlerFactory_init(this);
    return this;
}


WaypointEventHandler* WaypointEventHandlerFactory_getInstance(Group* groupInterface) {
        int32_t groupId = ((int32_t) Group_getGroupId(groupInterface));
        return (WaypointEventHandlerFactory_staticInit(), WaypointEventHandlerFactory_eventHandlerArray)[groupId];
}


void WaypointEventHandlerFactory_removeAll(void) {
        for (int32_t index = java_array_length((WaypointEventHandlerFactory_staticInit(), WaypointEventHandlerFactory_eventHandlerArray)) - 1; index >= 0; index--) {
            JAVA_CALL((WaypointEventHandlerFactory_staticInit(), WaypointEventHandlerFactory_eventHandlerArray)[index], removeAllListeners);
        }
}

