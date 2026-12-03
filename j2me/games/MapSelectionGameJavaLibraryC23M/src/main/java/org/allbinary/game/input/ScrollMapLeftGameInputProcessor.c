// Generated Code Do Not Modify
#include "org/allbinary/game/input/ScrollMapLeftGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/ScrollMapGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif





void ScrollMapLeftGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ScrollMapLeftGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ScrollMapLeftGameInputProcessor", "ScrollMapGameInputProcessor");
    java_register_method("ScrollMapLeftGameInputProcessor", "processEvent", (void*) ScrollMapLeftGameInputProcessor_processEvent);
}


void ScrollMapLeftGameInputProcessor_init(ScrollMapLeftGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapLeftGameInputProcessor_register();
        ScrollMapGameInputProcessor_init(&this->base, scrollMapPlayerGameInput);
}

ScrollMapLeftGameInputProcessor* ScrollMapLeftGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapLeftGameInputProcessor* this = java_object_alloc(sizeof(ScrollMapLeftGameInputProcessor), "ScrollMapLeftGameInputProcessor");
    ScrollMapLeftGameInputProcessor_init(this, scrollMapPlayerGameInput);
    return this;
}


// throws Exception
void ScrollMapLeftGameInputProcessor_processEvent(ScrollMapLeftGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        ScrollMapPlayerGameInput_left(this->base.scrollMapPlayerGameInput);
}

