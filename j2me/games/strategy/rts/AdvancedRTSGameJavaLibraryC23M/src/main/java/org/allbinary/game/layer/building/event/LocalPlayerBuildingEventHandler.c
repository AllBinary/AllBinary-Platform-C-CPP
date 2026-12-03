// Generated Code Do Not Modify
#include "org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h")
#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#endif


static LocalPlayerBuildingEventHandler* LocalPlayerBuildingEventHandler_eventHandler;




void LocalPlayerBuildingEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LocalPlayerBuildingEventHandler_eventHandler = LocalPlayerBuildingEventHandler_new();
}

void LocalPlayerBuildingEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LocalPlayerBuildingEventHandler", "BasicEventHandler");
    java_register_method("LocalPlayerBuildingEventHandler", "<new>", (void*) LocalPlayerBuildingEventHandler_new);
    java_register_method("LocalPlayerBuildingEventHandler", "process", (void*) LocalPlayerBuildingEventHandler_process);
}


void LocalPlayerBuildingEventHandler_init(LocalPlayerBuildingEventHandler* this) {
    LocalPlayerBuildingEventHandler_register();
    BasicEventHandler_init(&this->base);
}

LocalPlayerBuildingEventHandler* LocalPlayerBuildingEventHandler_new(void) {
    LocalPlayerBuildingEventHandler* this = java_object_alloc(sizeof(LocalPlayerBuildingEventHandler), "LocalPlayerBuildingEventHandler");
    LocalPlayerBuildingEventHandler_init(this);
    return this;
}


LocalPlayerBuildingEventHandler* LocalPlayerBuildingEventHandler_getInstance(void) {
        return (LocalPlayerBuildingEventHandler_staticInit(), LocalPlayerBuildingEventHandler_eventHandler);
}


// throws Exception
void LocalPlayerBuildingEventHandler_process(LocalPlayerBuildingEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface) {
        BuildingEventListenerInterface* buildingEventListenerInterface = (((BuildingEventListenerInterface*) eventListenerInterface));
        BuildingEventListenerInterface_onBuildingEvent(buildingEventListenerInterface, ((RTSLayerEvent*) eventObject));
}

