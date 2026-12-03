// Generated Code Do Not Modify
#include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif




void ScrollMapGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ScrollMapGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ScrollMapGameInputProcessor", "GameInputProcessor");
}

static void ScrollMapGameInputProcessor_initFields(ScrollMapGameInputProcessor* this) {
    
}


void ScrollMapGameInputProcessor_init(ScrollMapGameInputProcessor* this, ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapGameInputProcessor_register();
    GameInputProcessor_init(&this->base);
    ScrollMapGameInputProcessor_initFields(this);
        this->scrollMapPlayerGameInput = scrollMapPlayerGameInput;
}

ScrollMapGameInputProcessor* ScrollMapGameInputProcessor_new(ScrollMapPlayerGameInput* scrollMapPlayerGameInput) {
    ScrollMapGameInputProcessor* this = java_object_alloc(sizeof(ScrollMapGameInputProcessor), "ScrollMapGameInputProcessor");
    ScrollMapGameInputProcessor_init(this, scrollMapPlayerGameInput);
    return this;
}

