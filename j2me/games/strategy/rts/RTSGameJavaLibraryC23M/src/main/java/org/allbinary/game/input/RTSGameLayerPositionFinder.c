// Generated Code Do Not Modify
#include "org/allbinary/game/input/RTSGameLayerPositionFinder.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#if __has_include("org/allbinary/game/input/LayerPositionFinderInterface.h")
#include "org/allbinary/game/input/LayerPositionFinderInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif


static RTSGameLayerPositionFinder* RTSGameLayerPositionFinder_instance;




void RTSGameLayerPositionFinder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSGameLayerPositionFinder_instance = RTSGameLayerPositionFinder_new();
}

void RTSGameLayerPositionFinder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSGameLayerPositionFinder", nullptr);
    java_register_method("RTSGameLayerPositionFinder", "<new>", (void*) RTSGameLayerPositionFinder_new);
    java_register_method("RTSGameLayerPositionFinder", "getLayerInterface", (void*) RTSGameLayerPositionFinder_getLayerInterface);
}


RTSGameLayerPositionFinder* RTSGameLayerPositionFinder_getInstance(void) {
        return (RTSGameLayerPositionFinder_staticInit(), RTSGameLayerPositionFinder_instance);
}


void RTSGameLayerPositionFinder_init(RTSGameLayerPositionFinder* this) {
    RTSGameLayerPositionFinder_register();
}

RTSGameLayerPositionFinder* RTSGameLayerPositionFinder_new(void) {
    RTSGameLayerPositionFinder* this = java_object_alloc(sizeof(RTSGameLayerPositionFinder), "RTSGameLayerPositionFinder");
    RTSGameLayerPositionFinder_init(this);
    return this;
}


AllBinaryLayer* RTSGameLayerPositionFinder_getLayerInterface(RTSGameLayerPositionFinder* this, GeographicMapCellPosition* geographicMapCellPosition) {
        return DropCellPositionHistory_getLayerInterface(DropCellPositionHistory_getInstance(), geographicMapCellPosition);
}

