// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactory.h"
#include "org/allbinary/logic/util/visitor/Visitor.h"
#if __has_include("org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h")
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectRTSLayerVisitor.h")
#include "org/allbinary/game/input/SelectRTSLayerVisitor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif


static SelectRTSLayerVisitorFactory* SelectRTSLayerVisitorFactory_instance;




void SelectRTSLayerVisitorFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SelectRTSLayerVisitorFactory_instance = SelectRTSLayerVisitorFactory_new();
}

void SelectRTSLayerVisitorFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectRTSLayerVisitorFactory", nullptr);
    java_register_method("SelectRTSLayerVisitorFactory", "<new>", (void*) SelectRTSLayerVisitorFactory_new);
    java_register_method("SelectRTSLayerVisitorFactory", "create", (void*) SelectRTSLayerVisitorFactory_create);
}


SelectRTSLayerVisitorFactory* SelectRTSLayerVisitorFactory_getInstance(void) {
        return (SelectRTSLayerVisitorFactory_staticInit(), SelectRTSLayerVisitorFactory_instance);
}


void SelectRTSLayerVisitorFactory_init(SelectRTSLayerVisitorFactory* this) {
    SelectRTSLayerVisitorFactory_register();
}

SelectRTSLayerVisitorFactory* SelectRTSLayerVisitorFactory_new(void) {
    SelectRTSLayerVisitorFactory* this = java_object_alloc(sizeof(SelectRTSLayerVisitorFactory), "SelectRTSLayerVisitorFactory");
    SelectRTSLayerVisitorFactory_init(this);
    return this;
}


Visitor* SelectRTSLayerVisitorFactory_create(SelectRTSLayerVisitorFactory* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
        return SelectRTSLayerVisitor_new();
}

