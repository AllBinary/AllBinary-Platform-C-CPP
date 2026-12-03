// Generated Code Do Not Modify
#include "org/allbinary/game/input/ScrollMapDownGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/ScrollMapGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif





void ScrollMapDownGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ScrollMapDownGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ScrollMapDownGameInputProcessor", "ScrollMapGameInputProcessor");
    java_register_method("ScrollMapDownGameInputProcessor", "processEvent", (void*) ScrollMapDownGameInputProcessor_processEvent);
}


void ScrollMapDownGameInputProcessor_init(ScrollMapDownGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapDownGameInputProcessor_register();
        ScrollMapGameInputProcessor_init(&this->base, scrollMapPlayerGameInput);
}

ScrollMapDownGameInputProcessor* ScrollMapDownGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapDownGameInputProcessor* this = java_object_alloc(sizeof(ScrollMapDownGameInputProcessor), "ScrollMapDownGameInputProcessor");
    ScrollMapDownGameInputProcessor_init(this, scrollMapPlayerGameInput);
    return this;
}


// throws Exception
void ScrollMapDownGameInputProcessor_processEvent(ScrollMapDownGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        ScrollMapPlayerGameInput_down(this->base.scrollMapPlayerGameInput);
}

