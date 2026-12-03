// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSLayerFormFactory.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#if __has_include("org/allbinary/game/input/RTSLayerFormFactoryInterface.h")
#include "org/allbinary/game/input/RTSLayerFormFactoryInterface.h"
#endif




void RTSLayerFormFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayerFormFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerFormFactory", nullptr);
    java_register_method("RTSLayerFormFactory", "<new>", (void*) RTSLayerFormFactory_new);
    java_register_method("RTSLayerFormFactory", "getInstance", (void*) RTSLayerFormFactory_getInstance);
}

void RTSLayerFormFactory_init(RTSLayerFormFactory* this) {
    RTSLayerFormFactory_register();
}

RTSLayerFormFactory* RTSLayerFormFactory_new(void) {
    RTSLayerFormFactory* this = java_object_alloc(sizeof(RTSLayerFormFactory), "RTSLayerFormFactory");
    RTSLayerFormFactory_init(this);
    return this;
}


ScrollSelectionForm* RTSLayerFormFactory_getInstance(RTSLayerFormFactory* this, RTSLayer* rtsLayer) {
        java_throw(java_exception_new("RuntimeException", ""));
}

