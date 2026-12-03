// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/paint/NullInitUpdatePaintable.h"
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#endif








void RTSLayerInfoPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayerInfoPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerInfoPaintable", "InitUpdatePaintable");
    java_register_method("RTSLayerInfoPaintable", "<new>", (void*) RTSLayerInfoPaintable_new);
    java_register_method("RTSLayerInfoPaintable", "update", (void*) RTSLayerInfoPaintable_update);
    java_register_method("RTSLayerInfoPaintable", "paint", (void*) RTSLayerInfoPaintable_paint);
    java_register_method("RTSLayerInfoPaintable", "updateRTSLayerInfoInit", (void*) RTSLayerInfoPaintable_updateRTSLayerInfoInit);
    java_register_method("RTSLayerInfoPaintable", "updateRTSLayerInfoSelection", (void*) RTSLayerInfoPaintable_updateRTSLayerInfoSelection);
}

static void RTSLayerInfoPaintable_initFields(RTSLayerInfoPaintable* this) {
    this->initUpdatePaintable = NullInitUpdatePaintable_getInstance();
}


void RTSLayerInfoPaintable_init(RTSLayerInfoPaintable* this) {
    RTSLayerInfoPaintable_register();
    InitUpdatePaintable_init(&this->base);
    RTSLayerInfoPaintable_initFields(this);
}

RTSLayerInfoPaintable* RTSLayerInfoPaintable_new(void) {
    RTSLayerInfoPaintable* this = java_object_alloc(sizeof(RTSLayerInfoPaintable), "RTSLayerInfoPaintable");
    RTSLayerInfoPaintable_init(this);
    return this;
}


void RTSLayerInfoPaintable_update(RTSLayerInfoPaintable* this) {
        InitUpdatePaintable_update(this->initUpdatePaintable);
}


void RTSLayerInfoPaintable_paint(RTSLayerInfoPaintable* this, Graphics* graphics) {
        Paintable_paint(this->initUpdatePaintable, graphics);
}


void RTSLayerInfoPaintable_updateRTSLayerInfoInit(RTSLayerInfoPaintable* this, InitUpdatePaintable* hudPaintable) {
        this->initUpdatePaintable = hudPaintable;
}


void RTSLayerInfoPaintable_updateRTSLayerInfoSelection(RTSLayerInfoPaintable* this, SelectionHudPaintable* hudPaintable) {
        SelectionHudPaintable_updateSelectionInfo(hudPaintable);
        this->initUpdatePaintable = hudPaintable;
}

