// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectAdvancedRTSLayerVisitorFactory.h"
#include "org/allbinary/logic/util/visitor/Visitor.h"
#if __has_include("org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h")
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/input/SelectAdvancedRTSLayerVisitor.h")
#include "org/allbinary/game/input/SelectAdvancedRTSLayerVisitor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif


static SelectAdvancedRTSLayerVisitorFactory* SelectAdvancedRTSLayerVisitorFactory_instance;




void SelectAdvancedRTSLayerVisitorFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SelectAdvancedRTSLayerVisitorFactory_instance = SelectAdvancedRTSLayerVisitorFactory_new();
}

void SelectAdvancedRTSLayerVisitorFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectAdvancedRTSLayerVisitorFactory", nullptr);
    java_register_method("SelectAdvancedRTSLayerVisitorFactory", "<new>", (void*) SelectAdvancedRTSLayerVisitorFactory_new);
    java_register_method("SelectAdvancedRTSLayerVisitorFactory", "create", (void*) SelectAdvancedRTSLayerVisitorFactory_create);
}


SelectAdvancedRTSLayerVisitorFactory* SelectAdvancedRTSLayerVisitorFactory_getInstance(void) {
        return (SelectAdvancedRTSLayerVisitorFactory_staticInit(), SelectAdvancedRTSLayerVisitorFactory_instance);
}


void SelectAdvancedRTSLayerVisitorFactory_init(SelectAdvancedRTSLayerVisitorFactory* this) {
    SelectAdvancedRTSLayerVisitorFactory_register();
}

SelectAdvancedRTSLayerVisitorFactory* SelectAdvancedRTSLayerVisitorFactory_new(void) {
    SelectAdvancedRTSLayerVisitorFactory* this = java_object_alloc(sizeof(SelectAdvancedRTSLayerVisitorFactory), "SelectAdvancedRTSLayerVisitorFactory");
    SelectAdvancedRTSLayerVisitorFactory_init(this);
    return this;
}


Visitor* SelectAdvancedRTSLayerVisitorFactory_create(SelectAdvancedRTSLayerVisitorFactory* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) {
        return SelectAdvancedRTSLayerVisitor_new(selectedRTSLayersPlayerGameInput);
}

