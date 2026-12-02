// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/PlayersSingletonFactory.h"


int32_t PlayersSingletonFactory_total = 0;

void PlayersSingletonFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PlayersSingletonFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PlayersSingletonFactory", nullptr);
    java_register_method("PlayersSingletonFactory", "<new>", (void*) PlayersSingletonFactory_new);
}

void PlayersSingletonFactory_init(PlayersSingletonFactory* this) {
    PlayersSingletonFactory_register();
}

PlayersSingletonFactory* PlayersSingletonFactory_new(void) {
    PlayersSingletonFactory* this = java_object_alloc(sizeof(PlayersSingletonFactory), "PlayersSingletonFactory");
    PlayersSingletonFactory_init(this);
    return this;
}

