// Generated Code Do Not Modify
#include "org/allbinary/game/layer/capital/event/CapitalEventHandlerFactory.h"
#include "org/allbinary/game/identification/Group.h"
#if __has_include("org/allbinary/game/layer/capital/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/capital/event/CapitalEventHandler.h"
#endif


static CapitalEventHandler** CapitalEventHandlerFactory_capitalEventHandlerArray;


void CapitalEventHandlerFactory_staticInitializer(void);

void CapitalEventHandlerFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    CapitalEventHandlerFactory_capitalEventHandlerArray = ((CapitalEventHandler**) java_array_new(sizeof(CapitalEventHandler*), 10));
    CapitalEventHandlerFactory_staticInitializer();
}

void CapitalEventHandlerFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CapitalEventHandlerFactory", nullptr);
    java_register_method("CapitalEventHandlerFactory", "<new>", (void*) CapitalEventHandlerFactory_new);
}

void CapitalEventHandlerFactory_init(CapitalEventHandlerFactory* this) {
    CapitalEventHandlerFactory_register();
}

CapitalEventHandlerFactory* CapitalEventHandlerFactory_new(void) {
    CapitalEventHandlerFactory* this = java_object_alloc(sizeof(CapitalEventHandlerFactory), "CapitalEventHandlerFactory");
    CapitalEventHandlerFactory_init(this);
    return this;
}


void CapitalEventHandlerFactory_staticInitializer(void) {
        for (int32_t index = java_array_length((CapitalEventHandlerFactory_staticInit(), CapitalEventHandlerFactory_capitalEventHandlerArray)) - 1; index >= 0; index--) {
            (CapitalEventHandlerFactory_staticInit(), CapitalEventHandlerFactory_capitalEventHandlerArray)[index] = CapitalEventHandler_new();
        }
}


CapitalEventHandler* CapitalEventHandlerFactory_getInstance(Group* groupInterface) {
        int32_t groupId = ((int32_t) Group_getGroupId(groupInterface));
        return (CapitalEventHandlerFactory_staticInit(), CapitalEventHandlerFactory_capitalEventHandlerArray)[groupId];
}


void CapitalEventHandlerFactory_removeAll(void) {
        for (int32_t index = java_array_length((CapitalEventHandlerFactory_staticInit(), CapitalEventHandlerFactory_capitalEventHandlerArray)) - 1; index >= 0; index--) {
            JAVA_CALL((CapitalEventHandlerFactory_staticInit(), CapitalEventHandlerFactory_capitalEventHandlerArray)[index], removeAllListeners);
        }
}

