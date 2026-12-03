// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSPlayerFireGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/RTSPlayerGameInputProcessor.h")
#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif





void RTSPlayerFireGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSPlayerFireGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSPlayerFireGameInputProcessor", "RTSPlayerGameInputProcessor");
    java_register_method("RTSPlayerFireGameInputProcessor", "processEvent", (void*) RTSPlayerFireGameInputProcessor_processEvent);
}


void RTSPlayerFireGameInputProcessor_init(RTSPlayerFireGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerFireGameInputProcessor_register();
        RTSPlayerGameInputProcessor_init(&this->base, rtsPlayerGameInput);
}

RTSPlayerFireGameInputProcessor* RTSPlayerFireGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerFireGameInputProcessor* this = java_object_alloc(sizeof(RTSPlayerFireGameInputProcessor), "RTSPlayerFireGameInputProcessor");
    RTSPlayerFireGameInputProcessor_init(this, rtsPlayerGameInput);
    return this;
}


// throws Exception
void RTSPlayerFireGameInputProcessor_processEvent(RTSPlayerFireGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        GameInput_addForRemoval(this->base.rtsPlayerGameInput, gameKeyEvent);
}

