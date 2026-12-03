// Generated Code Do Not Modify
#include "org/allbinary/game/view/StaticTileLayerViewPositionFactory.h"
#include "org/allbinary/view/ViewPositionBase.h"
#if __has_include("org/allbinary/game/view/StaticTileLayerIntoPositionViewPosition.h")
#include "org/allbinary/game/view/StaticTileLayerIntoPositionViewPosition.h"
#endif




void StaticTileLayerViewPositionFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void StaticTileLayerViewPositionFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("StaticTileLayerViewPositionFactory", nullptr);
    java_register_method("StaticTileLayerViewPositionFactory", "<new>", (void*) StaticTileLayerViewPositionFactory_new);
    java_register_method("StaticTileLayerViewPositionFactory", "getInstance", (void*) StaticTileLayerViewPositionFactory_getInstance);
}

void StaticTileLayerViewPositionFactory_init(StaticTileLayerViewPositionFactory* this) {
    StaticTileLayerViewPositionFactory_register();
}

StaticTileLayerViewPositionFactory* StaticTileLayerViewPositionFactory_new(void) {
    StaticTileLayerViewPositionFactory* this = java_object_alloc(sizeof(StaticTileLayerViewPositionFactory), "StaticTileLayerViewPositionFactory");
    StaticTileLayerViewPositionFactory_init(this);
    return this;
}


// throws Exception
ViewPositionBase* StaticTileLayerViewPositionFactory_getInstance(StaticTileLayerViewPositionFactory* this) {
        return StaticTileLayerIntoPositionViewPosition_new();
}

