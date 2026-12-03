// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/event/TechEventHandler.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#if __has_include("org/allbinary/game/rts/technology/event/TechEventListenerInterface.h")
#include "org/allbinary/game/rts/technology/event/TechEventListenerInterface.h"
#endif


static TechEventHandler* TechEventHandler_eventHandler;




void TechEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TechEventHandler_eventHandler = TechEventHandler_new();
}

void TechEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TechEventHandler", "BasicEventHandler");
    java_register_method("TechEventHandler", "<new>", (void*) TechEventHandler_new);
    java_register_method("TechEventHandler", "process", (void*) TechEventHandler_process);
}


void TechEventHandler_init(TechEventHandler* this) {
    TechEventHandler_register();
    BasicEventHandler_init(&this->base);
}

TechEventHandler* TechEventHandler_new(void) {
    TechEventHandler* this = java_object_alloc(sizeof(TechEventHandler), "TechEventHandler");
    TechEventHandler_init(this);
    return this;
}


TechEventHandler* TechEventHandler_getInstance(void) {
        return (TechEventHandler_staticInit(), TechEventHandler_eventHandler);
}


// throws Exception
void TechEventHandler_process(TechEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface) {
        TechEventListenerInterface* techEventListenerInterface = (((TechEventListenerInterface*) eventListenerInterface));
        TechEventListenerInterface_onTechEvent(techEventListenerInterface, eventObject);
}

