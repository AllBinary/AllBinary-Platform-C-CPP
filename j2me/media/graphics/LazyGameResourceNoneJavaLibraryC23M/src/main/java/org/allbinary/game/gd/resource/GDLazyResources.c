// Generated Code Do Not Modify
#include "org/allbinary/game/gd/resource/GDLazyResources.h"


static GDLazyResources* GDLazyResources_instance;


void GDLazyResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GDLazyResources_instance = GDLazyResources_new();
}

void GDLazyResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GDLazyResources", nullptr);
    java_register_method("GDLazyResources", "<new>", (void*) GDLazyResources_new);
}

static void GDLazyResources_initFields(GDLazyResources* this) {
    this->imageResourceWidthArray = ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){  }) / sizeof(int32_t), (int32_t[]){  }));
    this->imageResourceHeightArray = ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){  }) / sizeof(int32_t), (int32_t[]){  }));
    this->requiredResourcesBeforeLoadingArray = ((const char**) java_array_from(sizeof(const char*), sizeof((const char*[]){  }) / sizeof(const char*), (const char*[]){  }));
}

void GDLazyResources_init(GDLazyResources* this) {
    GDLazyResources_register();
    GDLazyResources_initFields(this);
}

GDLazyResources* GDLazyResources_new(void) {
    GDLazyResources* this = java_object_alloc(sizeof(GDLazyResources), "GDLazyResources");
    GDLazyResources_init(this);
    return this;
}


GDLazyResources* GDLazyResources_getInstance(void) {
        return (GDLazyResources_staticInit(), GDLazyResources_instance);
}

