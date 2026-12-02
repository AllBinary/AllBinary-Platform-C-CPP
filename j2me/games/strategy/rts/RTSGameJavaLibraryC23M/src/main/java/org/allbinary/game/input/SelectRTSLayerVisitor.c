// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectRTSLayerVisitor.h"




void SelectRTSLayerVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectRTSLayerVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectRTSLayerVisitor", "Visitor");
    java_register_method("SelectRTSLayerVisitor", "<new>", (void*) SelectRTSLayerVisitor_new);
}


void SelectRTSLayerVisitor_init(SelectRTSLayerVisitor* this) {
    SelectRTSLayerVisitor_register();
    Visitor_init(&this->base);
}

SelectRTSLayerVisitor* SelectRTSLayerVisitor_new(void) {
    SelectRTSLayerVisitor* this = java_object_alloc(sizeof(SelectRTSLayerVisitor), "SelectRTSLayerVisitor");
    SelectRTSLayerVisitor_init(this);
    return this;
}

