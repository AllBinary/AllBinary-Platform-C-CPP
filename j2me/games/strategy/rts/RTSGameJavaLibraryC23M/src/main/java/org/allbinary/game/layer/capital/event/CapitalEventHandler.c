// Generated Code Do Not Modify
#include "org/allbinary/game/layer/capital/event/CapitalEventHandler.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#if __has_include("org/allbinary/game/layer/capital/event/CapitalEventListenerInterface.h")
#include "org/allbinary/game/layer/capital/event/CapitalEventListenerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/CapitalEvent.h")
#include "org/allbinary/game/layer/capital/event/CapitalEvent.h"
#endif





void CapitalEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CapitalEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CapitalEventHandler", "BasicEventHandler");
    java_register_method("CapitalEventHandler", "<new>", (void*) CapitalEventHandler_new);
    java_register_method("CapitalEventHandler", "process", (void*) CapitalEventHandler_process);
}


void CapitalEventHandler_init(CapitalEventHandler* this) {
    CapitalEventHandler_register();
    BasicEventHandler_init(&this->base);
}

CapitalEventHandler* CapitalEventHandler_new(void) {
    CapitalEventHandler* this = java_object_alloc(sizeof(CapitalEventHandler), "CapitalEventHandler");
    CapitalEventHandler_init(this);
    return this;
}


// throws Exception
void CapitalEventHandler_process(CapitalEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface) {
        CapitalEventListenerInterface* capitalEventListenerInterface = (((CapitalEventListenerInterface*) eventListenerInterface));
        CapitalEventListenerInterface_onCapitalChangeEvent(capitalEventListenerInterface, ((CapitalEvent*) eventObject));
}

