// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectedRTSLayersPlayerUpgradeGameInputProcessor.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif





void SelectedRTSLayersPlayerUpgradeGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectedRTSLayersPlayerUpgradeGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectedRTSLayersPlayerUpgradeGameInputProcessor", "SelectedRTSLayersPlayerGameInputProcessor");
    java_register_method("SelectedRTSLayersPlayerUpgradeGameInputProcessor", "processEvent", (void*) SelectedRTSLayersPlayerUpgradeGameInputProcessor_processEvent);
}


void SelectedRTSLayersPlayerUpgradeGameInputProcessor_init(SelectedRTSLayersPlayerUpgradeGameInputProcessor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectedRTSLayersPlayerUpgradeGameInputProcessor_register();
        SelectedRTSLayersPlayerGameInputProcessor_init(&this->base, selectedRTSLayersPlayerGameInput);
}

SelectedRTSLayersPlayerUpgradeGameInputProcessor* SelectedRTSLayersPlayerUpgradeGameInputProcessor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
    SelectedRTSLayersPlayerUpgradeGameInputProcessor* this = java_object_alloc(sizeof(SelectedRTSLayersPlayerUpgradeGameInputProcessor), "SelectedRTSLayersPlayerUpgradeGameInputProcessor");
    SelectedRTSLayersPlayerUpgradeGameInputProcessor_init(this, selectedRTSLayersPlayerGameInput);
    return this;
}


// throws Exception
void SelectedRTSLayersPlayerUpgradeGameInputProcessor_processEvent(SelectedRTSLayersPlayerUpgradeGameInputProcessor* this, AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) {
        SelectedRTSLayersPlayerGameInput_upgrade(this->base.selectedRTSLayersPlayerGameInput);
}

