// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointEventListenerInterface.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointEventListenerInterface.h"
#endif





void WaypointEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointEventHandler", "BasicEventHandler");
    java_register_method("WaypointEventHandler", "<new>", (void*) WaypointEventHandler_new);
    java_register_method("WaypointEventHandler", "process", (void*) WaypointEventHandler_process);
}


void WaypointEventHandler_init(WaypointEventHandler* this) {
    WaypointEventHandler_register();
    BasicEventHandler_init(&this->base);
}

WaypointEventHandler* WaypointEventHandler_new(void) {
    WaypointEventHandler* this = java_object_alloc(sizeof(WaypointEventHandler), "WaypointEventHandler");
    WaypointEventHandler_init(this);
    return this;
}


// throws Exception
void WaypointEventHandler_process(WaypointEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface) {
        WaypointEventListenerInterface* waypointEventListenerInterface = (((WaypointEventListenerInterface*) eventListenerInterface));
        WaypointEventListenerInterface_onWaypointEvent(waypointEventListenerInterface, ((RTSLayerEvent*) eventObject));
}

