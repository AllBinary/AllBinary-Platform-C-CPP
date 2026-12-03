// Generated Code Do Not Modify
#include "org/allbinary/media/audio/NullJ2SEControl.h"
#if __has_include("org/allbinary/media/audio/Type.h")
#include "org/allbinary/media/audio/Type.h"
#endif




void NullJ2SEControl_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void NullJ2SEControl_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullJ2SEControl", "SampledControl");
}


void NullJ2SEControl_init(NullJ2SEControl* this, Type* type) {
    NullJ2SEControl_register();
        SampledControl_init(&this->base, type);
}

NullJ2SEControl* NullJ2SEControl_new(Type* type) {
    NullJ2SEControl* this = java_object_alloc(sizeof(NullJ2SEControl), "NullJ2SEControl");
    NullJ2SEControl_init(this, type);
    return this;
}

