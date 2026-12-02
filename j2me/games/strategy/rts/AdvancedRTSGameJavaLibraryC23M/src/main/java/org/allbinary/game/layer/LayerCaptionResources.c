// Generated Code Do Not Modify
#include "org/allbinary/game/layer/LayerCaptionResources.h"


static LayerCaptionResources* LayerCaptionResources_instance;



void LayerCaptionResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LayerCaptionResources_instance = LayerCaptionResources_new();
}

void LayerCaptionResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LayerCaptionResources", nullptr);
    java_register_method("LayerCaptionResources", "<new>", (void*) LayerCaptionResources_new);
}

static void LayerCaptionResources_initFields(LayerCaptionResources* this) {
    this->RESOURCE = "/unit_message_bubbled_box.png";
}


LayerCaptionResources* LayerCaptionResources_getInstance(void) {
        return (LayerCaptionResources_staticInit(), LayerCaptionResources_instance);
}


void LayerCaptionResources_init(LayerCaptionResources* this) {
    LayerCaptionResources_register();
    LayerCaptionResources_initFields(this);
}

LayerCaptionResources* LayerCaptionResources_new(void) {
    LayerCaptionResources* this = java_object_alloc(sizeof(LayerCaptionResources), "LayerCaptionResources");
    LayerCaptionResources_init(this);
    return this;
}

