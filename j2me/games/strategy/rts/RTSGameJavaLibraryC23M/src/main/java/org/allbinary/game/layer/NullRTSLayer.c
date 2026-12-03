// Generated Code Do Not Modify
#include "org/allbinary/game/layer/NullRTSLayer.h"
#include "org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h"
#include "org/allbinary/game/combat/destroy/event/DestroyedEvent.h"
#include "org/allbinary/game/input/PlayerGameInput.h"
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/layer/capital/Capital.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/media/audio/Sound.h"
#if __has_include("org/allbinary/game/layer/NullPathFindingLayer.h")
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif


NullRTSLayer* NullRTSLayer_NULL_RTS_LAYER;

















void NullRTSLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullRTSLayer_NULL_RTS_LAYER = NullRTSLayer_new();
}

void NullRTSLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullRTSLayer", "NullPathFindingLayer");
    java_register_method("NullRTSLayer", "<new>", (void*) NullRTSLayer_new);
    java_register_method("NullRTSLayer", "getName", (void*) NullRTSLayer_getName);
    java_register_method("NullRTSLayer", "processInput", (void*) NullRTSLayer_processInput);
    java_register_method("NullRTSLayer", "initInputProcessors", (void*) NullRTSLayer_initInputProcessors);
    java_register_method("NullRTSLayer", "getGameNotificationHud", (void*) NullRTSLayer_getGameNotificationHud);
    java_register_method("NullRTSLayer", "getCurrentScrollSelectionForm", (void*) NullRTSLayer_getCurrentScrollSelectionForm);
    java_register_method("NullRTSLayer", "setCurrentScrollSelectionForm", (void*) NullRTSLayer_setCurrentScrollSelectionForm);
    java_register_method("NullRTSLayer", "getBuildingScrollSelectionForm", (void*) NullRTSLayer_getBuildingScrollSelectionForm);
    java_register_method("NullRTSLayer", "getPlayerGameInput", (void*) NullRTSLayer_getPlayerGameInput);
    java_register_method("NullRTSLayer", "onEvent", (void*) NullRTSLayer_onEvent);
    java_register_method("NullRTSLayer", "onDestroyed", (void*) NullRTSLayer_onDestroyed);
    java_register_method("NullRTSLayer", "processTick", (void*) NullRTSLayer_processTick);
    java_register_method("NullRTSLayer", "getCapital", (void*) NullRTSLayer_getCapital);
    java_register_method("NullRTSLayer", "getRTSFormInput", (void*) NullRTSLayer_getRTSFormInput);
    java_register_method("NullRTSLayer", "add", (void*) NullRTSLayer_add);
    java_register_method("NullRTSLayer", "getPlayerOwnedRTSLayers", (void*) NullRTSLayer_getPlayerOwnedRTSLayers);
    java_register_method("NullRTSLayer", "implmentsArtificialIntelligenceCompositeInterface", (void*) NullRTSLayer_implmentsArtificialIntelligenceCompositeInterface);
}

void NullRTSLayer_init(NullRTSLayer* this) {
    NullRTSLayer_register();
    NullPathFindingLayer_init(&this->base);
}

NullRTSLayer* NullRTSLayer_new(void) {
    NullRTSLayer* this = java_object_alloc(sizeof(NullRTSLayer), "NullRTSLayer");
    NullRTSLayer_init(this);
    return this;
}


const char* NullRTSLayer_getName(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullRTSLayer_processInput(NullRTSLayer* this, AllBinaryLayerManager* layerManager) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullRTSLayer_initInputProcessors(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


GameNotificationHud* NullRTSLayer_getGameNotificationHud(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


ScrollSelectionForm* NullRTSLayer_getCurrentScrollSelectionForm(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullRTSLayer_setCurrentScrollSelectionForm(NullRTSLayer* this, ScrollSelectionForm* currentScrollSelectionForm) {
        java_throw(java_exception_new("RuntimeException", ""));
}


ScrollSelectionForm* NullRTSLayer_getBuildingScrollSelectionForm(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


PlayerGameInput* NullRTSLayer_getPlayerGameInput(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void NullRTSLayer_onEvent(NullRTSLayer* this, AllBinaryEventObject* eventObject) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullRTSLayer_onDestroyed(NullRTSLayer* this, DestroyedEvent* destroyedEvent) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void NullRTSLayer_processTick(NullRTSLayer* this, AllBinaryLayerManager* allBinaryLayerManager) {
        java_throw(java_exception_new("RuntimeException", ""));
}


Capital* NullRTSLayer_getCapital(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


RTSFormInput* NullRTSLayer_getRTSFormInput(NullRTSLayer* this) {
        return NullRTSFormInputFactory_getInstance();
}


void NullRTSLayer_add(NullRTSLayer* this, Sound* sound) {
        java_throw(java_exception_new("RuntimeException", ""));
}


PlayerOwnedRTSLayers* NullRTSLayer_getPlayerOwnedRTSLayers(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool NullRTSLayer_implmentsArtificialIntelligenceCompositeInterface(NullRTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}

