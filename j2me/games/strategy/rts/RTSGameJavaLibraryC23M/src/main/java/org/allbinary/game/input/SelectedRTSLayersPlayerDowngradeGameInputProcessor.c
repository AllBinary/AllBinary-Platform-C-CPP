// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectedRTSLayersPlayerDowngradeGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif





void SelectedRTSLayersPlayerDowngradeGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectedRTSLayersPlayerDowngradeGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectedRTSLayersPlayerDowngradeGameInputProcessor", "SelectedRTSLayersPlayerGameInputProcessor");
    java_register_method("SelectedRTSLayersPlayerDowngradeGameInputProcessor", "processEvent", (void*) SelectedRTSLayersPlayerDowngradeGameInputProcessor_processEvent);
}


void SelectedRTSLayersPlayerDowngradeGameInputProcessor_init(SelectedRTSLayersPlayerDowngradeGameInputProcessor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectedRTSLayersPlayerDowngradeGameInputProcessor_register();
        SelectedRTSLayersPlayerGameInputProcessor_init(&this->base, selectedRTSLayersPlayerGameInput);
}

SelectedRTSLayersPlayerDowngradeGameInputProcessor* SelectedRTSLayersPlayerDowngradeGameInputProcessor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectedRTSLayersPlayerDowngradeGameInputProcessor* this = java_object_alloc(sizeof(SelectedRTSLayersPlayerDowngradeGameInputProcessor), "SelectedRTSLayersPlayerDowngradeGameInputProcessor");
    SelectedRTSLayersPlayerDowngradeGameInputProcessor_init(this, selectedRTSLayersPlayerGameInput);
    return this;
}


// throws Exception
void SelectedRTSLayersPlayerDowngradeGameInputProcessor_processEvent(SelectedRTSLayersPlayerDowngradeGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        SelectedRTSLayersPlayerGameInput_downgrade(this->base.selectedRTSLayersPlayerGameInput);
}

