// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h"
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif




void SelectedRTSLayersPlayerGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectedRTSLayersPlayerGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectedRTSLayersPlayerGameInputProcessor", "GameInputProcessor");
}

static void SelectedRTSLayersPlayerGameInputProcessor_initFields(SelectedRTSLayersPlayerGameInputProcessor* this) {
    
}


void SelectedRTSLayersPlayerGameInputProcessor_init(SelectedRTSLayersPlayerGameInputProcessor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectedRTSLayersPlayerGameInputProcessor_register();
    GameInputProcessor_init(&this->base);
    SelectedRTSLayersPlayerGameInputProcessor_initFields(this);
        this->selectedRTSLayersPlayerGameInput = selectedRTSLayersPlayerGameInput;
}

SelectedRTSLayersPlayerGameInputProcessor* SelectedRTSLayersPlayerGameInputProcessor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectedRTSLayersPlayerGameInputProcessor* this = java_object_alloc(sizeof(SelectedRTSLayersPlayerGameInputProcessor), "SelectedRTSLayersPlayerGameInputProcessor");
    SelectedRTSLayersPlayerGameInputProcessor_init(this, selectedRTSLayersPlayerGameInput);
    return this;
}

