// Generated Code Do Not Modify
#include "org/allbinary/game/input/ScrollMapRightGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/ScrollMapGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif





void ScrollMapRightGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ScrollMapRightGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ScrollMapRightGameInputProcessor", "ScrollMapGameInputProcessor");
    java_register_method("ScrollMapRightGameInputProcessor", "processEvent", (void*) ScrollMapRightGameInputProcessor_processEvent);
}


void ScrollMapRightGameInputProcessor_init(ScrollMapRightGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapRightGameInputProcessor_register();
        ScrollMapGameInputProcessor_init(&this->base, scrollMapPlayerGameInput);
}

ScrollMapRightGameInputProcessor* ScrollMapRightGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapRightGameInputProcessor* this = java_object_alloc(sizeof(ScrollMapRightGameInputProcessor), "ScrollMapRightGameInputProcessor");
    ScrollMapRightGameInputProcessor_init(this, scrollMapPlayerGameInput);
    return this;
}


// throws Exception
void ScrollMapRightGameInputProcessor_processEvent(ScrollMapRightGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        ScrollMapPlayerGameInput_right(this->base.scrollMapPlayerGameInput);
}

