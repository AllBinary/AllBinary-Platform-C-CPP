// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintableSingleton.h"
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h"
#endif


static GeologicalResourceInfoHudPaintable* GeologicalResourceInfoHudPaintableSingleton_instance;


void GeologicalResourceInfoHudPaintableSingleton_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeologicalResourceInfoHudPaintableSingleton_instance = GeologicalResourceInfoHudPaintable_new();
}

void GeologicalResourceInfoHudPaintableSingleton_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalResourceInfoHudPaintableSingleton", nullptr);
    java_register_method("GeologicalResourceInfoHudPaintableSingleton", "<new>", (void*) GeologicalResourceInfoHudPaintableSingleton_new);
}

void GeologicalResourceInfoHudPaintableSingleton_init(GeologicalResourceInfoHudPaintableSingleton* this) {
    GeologicalResourceInfoHudPaintableSingleton_register();
}

GeologicalResourceInfoHudPaintableSingleton* GeologicalResourceInfoHudPaintableSingleton_new(void) {
    GeologicalResourceInfoHudPaintableSingleton* this = java_object_alloc(sizeof(GeologicalResourceInfoHudPaintableSingleton), "GeologicalResourceInfoHudPaintableSingleton");
    GeologicalResourceInfoHudPaintableSingleton_init(this);
    return this;
}


GeologicalResourceInfoHudPaintable* GeologicalResourceInfoHudPaintableSingleton_getInstance(void) {
        return (GeologicalResourceInfoHudPaintableSingleton_staticInit(), GeologicalResourceInfoHudPaintableSingleton_instance);
}

