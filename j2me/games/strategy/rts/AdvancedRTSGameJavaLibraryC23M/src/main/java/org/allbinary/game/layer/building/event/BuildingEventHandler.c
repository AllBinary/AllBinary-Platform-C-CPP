// Generated Code Do Not Modify
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h")
#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#endif


static BuildingEventHandler* BuildingEventHandler_eventHandler;




void BuildingEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BuildingEventHandler_eventHandler = BuildingEventHandler_new();
}

void BuildingEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingEventHandler", "BasicEventHandler");
    java_register_method("BuildingEventHandler", "<new>", (void*) BuildingEventHandler_new);
    java_register_method("BuildingEventHandler", "process", (void*) BuildingEventHandler_process);
}


void BuildingEventHandler_init(BuildingEventHandler* this) {
    BuildingEventHandler_register();
    BasicEventHandler_init(&this->base);
}

BuildingEventHandler* BuildingEventHandler_new(void) {
    BuildingEventHandler* this = java_object_alloc(sizeof(BuildingEventHandler), "BuildingEventHandler");
    BuildingEventHandler_init(this);
    return this;
}


BuildingEventHandler* BuildingEventHandler_getInstance(void) {
        return (BuildingEventHandler_staticInit(), BuildingEventHandler_eventHandler);
}


// throws Exception
void BuildingEventHandler_process(BuildingEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface) {
        BuildingEventListenerInterface* buildingEventListenerInterface = (((BuildingEventListenerInterface*) eventListenerInterface));
        BuildingEventListenerInterface_onBuildingEvent(buildingEventListenerInterface, ((RTSLayerEvent*) eventObject));
}

