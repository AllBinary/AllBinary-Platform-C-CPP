// Generated Code Do Not Modify
#include "org/eclipse/swt/widgets/EclipseDisplay.h"




void EclipseDisplay_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void EclipseDisplay_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("EclipseDisplay", nullptr);
    java_register_method("EclipseDisplay", "<new>", (void*) EclipseDisplay_new);
    java_register_method("EclipseDisplay", "sleep", (void*) EclipseDisplay_sleep);
}

void EclipseDisplay_init(EclipseDisplay* this) {
    EclipseDisplay_register();
}

EclipseDisplay* EclipseDisplay_new(void) {
    EclipseDisplay* this = java_object_alloc(sizeof(EclipseDisplay), "EclipseDisplay");
    EclipseDisplay_init(this);
    return this;
}


void EclipseDisplay_sleep(EclipseDisplay* this) {
}

