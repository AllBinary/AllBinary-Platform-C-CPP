// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/AdvancedRTSGameLayerPositionFinder.h"
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h")
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#endif


static AdvancedRTSGameLayerPositionFinder* AdvancedRTSGameLayerPositionFinder_instance;




void AdvancedRTSGameLayerPositionFinder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    AdvancedRTSGameLayerPositionFinder_instance = AdvancedRTSGameLayerPositionFinder_new();
}

void AdvancedRTSGameLayerPositionFinder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AdvancedRTSGameLayerPositionFinder", nullptr);
    java_register_method("AdvancedRTSGameLayerPositionFinder", "<new>", (void*) AdvancedRTSGameLayerPositionFinder_new);
    java_register_method("AdvancedRTSGameLayerPositionFinder", "getLayerInterface", (void*) AdvancedRTSGameLayerPositionFinder_getLayerInterface);
}


AdvancedRTSGameLayerPositionFinder* AdvancedRTSGameLayerPositionFinder_getInstance(void) {
        return (AdvancedRTSGameLayerPositionFinder_staticInit(), AdvancedRTSGameLayerPositionFinder_instance);
}


void AdvancedRTSGameLayerPositionFinder_init(AdvancedRTSGameLayerPositionFinder* this) {
    AdvancedRTSGameLayerPositionFinder_register();
}

AdvancedRTSGameLayerPositionFinder* AdvancedRTSGameLayerPositionFinder_new(void) {
    AdvancedRTSGameLayerPositionFinder* this = java_object_alloc(sizeof(AdvancedRTSGameLayerPositionFinder), "AdvancedRTSGameLayerPositionFinder");
    AdvancedRTSGameLayerPositionFinder_init(this);
    return this;
}


AllBinaryLayer* AdvancedRTSGameLayerPositionFinder_getLayerInterface(AdvancedRTSGameLayerPositionFinder* this, GeographicMapCellPosition* geographicMapCellPosition) {
        AllBinaryLayer* layerInterface = DropCellPositionHistory_getLayerInterface(DropCellPositionHistory_getInstance(), geographicMapCellPosition);
        if (layerInterface == (AllBinaryLayer_staticInit(), AllBinaryLayer_NULL_ALLBINARY_LAYER)) {
            layerInterface = WaypointCellPositionHistory_getLayerInterface(WaypointCellPositionHistory_getInstance(), geographicMapCellPosition);
        }
        return layerInterface;
}

