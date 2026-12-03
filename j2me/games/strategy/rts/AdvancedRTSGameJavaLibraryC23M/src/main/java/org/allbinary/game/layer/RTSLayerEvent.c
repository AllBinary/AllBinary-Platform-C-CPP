// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/logic/string/StringMaker.h"
#if __has_include("org/allbinary/game/layer/NullPathFindingLayer.h")
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif







void RTSLayerEvent_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayerEvent_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerEvent", "AllBinaryEventObject");
    java_register_method("RTSLayerEvent", "toString", (void*) RTSLayerEvent_toString);
    java_register_method("RTSLayerEvent", "getRtsLayer", (void*) RTSLayerEvent_getRtsLayer);
    java_register_method("RTSLayerEvent", "setRtsLayer", (void*) RTSLayerEvent_setRtsLayer);
}

static void RTSLayerEvent_initFields(RTSLayerEvent* this) {
    this->rtsLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
}


void RTSLayerEvent_init(RTSLayerEvent* this, PathFindingLayerInterface* rtsLayer) {
    RTSLayerEvent_register();
        AllBinaryEventObject_init(&this->base, rtsLayer);
        RTSLayerEvent_initFields(this);
}

RTSLayerEvent* RTSLayerEvent_new(PathFindingLayerInterface* rtsLayer) {
    RTSLayerEvent* this = java_object_alloc(sizeof(RTSLayerEvent), "RTSLayerEvent");
    RTSLayerEvent_init(this, rtsLayer);
    return this;
}


const char* RTSLayerEvent_toString(RTSLayerEvent* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "RTSLayerEvent: \n");
        StringMaker_append(stringBuffer, "RTSLayer: ");
        StringMaker_append(stringBuffer, java_string_of(RTSLayerEvent_getRtsLayer(this)));
        return java_string_of(stringBuffer);
}


PathFindingLayerInterface* RTSLayerEvent_getRtsLayer(RTSLayerEvent* this) {
        return this->rtsLayer;
}


void RTSLayerEvent_setRtsLayer(RTSLayerEvent* this, PathFindingLayerInterface* rtsLayer) {
        this->rtsLayer = rtsLayer;
}

