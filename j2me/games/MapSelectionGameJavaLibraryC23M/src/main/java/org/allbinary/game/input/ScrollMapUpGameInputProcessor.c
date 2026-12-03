// Generated Code Do Not Modify
#include "org/allbinary/game/input/ScrollMapUpGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/ScrollMapGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif





void ScrollMapUpGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ScrollMapUpGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ScrollMapUpGameInputProcessor", "ScrollMapGameInputProcessor");
    java_register_method("ScrollMapUpGameInputProcessor", "processEvent", (void*) ScrollMapUpGameInputProcessor_processEvent);
}


void ScrollMapUpGameInputProcessor_init(ScrollMapUpGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapUpGameInputProcessor_register();
        ScrollMapGameInputProcessor_init(&this->base, scrollMapPlayerGameInput);
}

ScrollMapUpGameInputProcessor* ScrollMapUpGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapUpGameInputProcessor* this = java_object_alloc(sizeof(ScrollMapUpGameInputProcessor), "ScrollMapUpGameInputProcessor");
    ScrollMapUpGameInputProcessor_init(this, scrollMapPlayerGameInput);
    return this;
}


// throws Exception
void ScrollMapUpGameInputProcessor_processEvent(ScrollMapUpGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        ScrollMapPlayerGameInput_up(this->base.scrollMapPlayerGameInput);
}

