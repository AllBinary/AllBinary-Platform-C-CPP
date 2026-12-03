// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif




void RTSPlayerGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSPlayerGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSPlayerGameInputProcessor", "GameInputProcessor");
}

static void RTSPlayerGameInputProcessor_initFields(RTSPlayerGameInputProcessor* this) {
    
}


void RTSPlayerGameInputProcessor_init(RTSPlayerGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerGameInputProcessor_register();
    GameInputProcessor_init(&this->base);
    RTSPlayerGameInputProcessor_initFields(this);
        this->rtsPlayerGameInput = rtsPlayerGameInput;
}

RTSPlayerGameInputProcessor* RTSPlayerGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerGameInputProcessor* this = java_object_alloc(sizeof(RTSPlayerGameInputProcessor), "RTSPlayerGameInputProcessor");
    RTSPlayerGameInputProcessor_init(this, rtsPlayerGameInput);
    return this;
}

