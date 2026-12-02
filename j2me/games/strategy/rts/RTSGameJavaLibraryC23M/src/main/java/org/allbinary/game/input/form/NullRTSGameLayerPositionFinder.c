// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/NullRTSGameLayerPositionFinder.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif


static NullRTSGameLayerPositionFinder* NullRTSGameLayerPositionFinder_instance;




void NullRTSGameLayerPositionFinder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullRTSGameLayerPositionFinder_instance = NullRTSGameLayerPositionFinder_new();
}

void NullRTSGameLayerPositionFinder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullRTSGameLayerPositionFinder", nullptr);
    java_register_method("NullRTSGameLayerPositionFinder", "<new>", (void*) NullRTSGameLayerPositionFinder_new);
    java_register_method("NullRTSGameLayerPositionFinder", "getLayerInterface", (void*) NullRTSGameLayerPositionFinder_getLayerInterface);
}


NullRTSGameLayerPositionFinder* NullRTSGameLayerPositionFinder_getInstance(void) {
        return (NullRTSGameLayerPositionFinder_staticInit(), NullRTSGameLayerPositionFinder_instance);
}


void NullRTSGameLayerPositionFinder_init(NullRTSGameLayerPositionFinder* this) {
    NullRTSGameLayerPositionFinder_register();
}

NullRTSGameLayerPositionFinder* NullRTSGameLayerPositionFinder_new(void) {
    NullRTSGameLayerPositionFinder* this = java_object_alloc(sizeof(NullRTSGameLayerPositionFinder), "NullRTSGameLayerPositionFinder");
    NullRTSGameLayerPositionFinder_init(this);
    return this;
}


AllBinaryLayer* NullRTSGameLayerPositionFinder_getLayerInterface(NullRTSGameLayerPositionFinder* this, GeographicMapCellPosition* geographicMapCellPosition) {
        AllBinaryLayer* layerInterface = DropCellPositionHistory_getLayerInterface(DropCellPositionHistory_getInstance(), geographicMapCellPosition);
        return layerInterface;
}

