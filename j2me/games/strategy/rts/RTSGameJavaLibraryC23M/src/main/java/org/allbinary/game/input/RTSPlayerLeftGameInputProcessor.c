// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSPlayerLeftGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/RTSPlayerGameInputProcessor.h")
#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif





void RTSPlayerLeftGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSPlayerLeftGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSPlayerLeftGameInputProcessor", "RTSPlayerGameInputProcessor");
    java_register_method("RTSPlayerLeftGameInputProcessor", "processEvent", (void*) RTSPlayerLeftGameInputProcessor_processEvent);
}


void RTSPlayerLeftGameInputProcessor_init(RTSPlayerLeftGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerLeftGameInputProcessor_register();
        RTSPlayerGameInputProcessor_init(&this->base, rtsPlayerGameInput);
}

RTSPlayerLeftGameInputProcessor* RTSPlayerLeftGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerLeftGameInputProcessor* this = java_object_alloc(sizeof(RTSPlayerLeftGameInputProcessor), "RTSPlayerLeftGameInputProcessor");
    RTSPlayerLeftGameInputProcessor_init(this, rtsPlayerGameInput);
    return this;
}


// throws Exception
void RTSPlayerLeftGameInputProcessor_processEvent(RTSPlayerLeftGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        RTSPlayerGameInput_left(this->base.rtsPlayerGameInput);
}

