// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSPlayerRightGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/RTSPlayerGameInputProcessor.h")
#include "org/allbinary/game/input/RTSPlayerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif





void RTSPlayerRightGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSPlayerRightGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSPlayerRightGameInputProcessor", "RTSPlayerGameInputProcessor");
    java_register_method("RTSPlayerRightGameInputProcessor", "processEvent", (void*) RTSPlayerRightGameInputProcessor_processEvent);
}


void RTSPlayerRightGameInputProcessor_init(RTSPlayerRightGameInputProcessor* this, RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerRightGameInputProcessor_register();
        RTSPlayerGameInputProcessor_init(&this->base, rtsPlayerGameInput);
}

RTSPlayerRightGameInputProcessor* RTSPlayerRightGameInputProcessor_new(RTSPlayerGameInput* rtsPlayerGameInput) {
    RTSPlayerRightGameInputProcessor* this = java_object_alloc(sizeof(RTSPlayerRightGameInputProcessor), "RTSPlayerRightGameInputProcessor");
    RTSPlayerRightGameInputProcessor_init(this, rtsPlayerGameInput);
    return this;
}


// throws Exception
void RTSPlayerRightGameInputProcessor_processEvent(RTSPlayerRightGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        RTSPlayerGameInput_right(this->base.rtsPlayerGameInput);
}

