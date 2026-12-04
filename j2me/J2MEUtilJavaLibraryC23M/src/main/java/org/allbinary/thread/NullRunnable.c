// Generated Code Do Not Modify
#include "org/allbinary/thread/NullRunnable.h"
#if __has_include("org/allbinary/thread/ARunnable.h")
#include "org/allbinary/thread/ARunnable.h"
#endif


static NullRunnable* NullRunnable_instance;



void NullRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullRunnable_instance = NullRunnable_new();
}

void NullRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullRunnable", "ARunnable");
    java_register_method("NullRunnable", "<new>", (void*) NullRunnable_new);
}


NullRunnable* NullRunnable_getInstance(void) {
        return (NullRunnable_staticInit(), NullRunnable_instance);
}


void NullRunnable_init(NullRunnable* this) {
    NullRunnable_register();
    ARunnable_init(&this->base);
}

NullRunnable* NullRunnable_new(void) {
    NullRunnable* this = java_object_alloc(sizeof(NullRunnable), "NullRunnable");
    NullRunnable_init(this);
    return this;
}

