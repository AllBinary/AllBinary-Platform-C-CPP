// Generated Code Do Not Modify
#include "org/allbinary/game/view/TileLayerPositionIntoViewPositionUtil.h"
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"




void TileLayerPositionIntoViewPositionUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TileLayerPositionIntoViewPositionUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TileLayerPositionIntoViewPositionUtil", nullptr);
    java_register_method("TileLayerPositionIntoViewPositionUtil", "<new>", (void*) TileLayerPositionIntoViewPositionUtil_new);
}

void TileLayerPositionIntoViewPositionUtil_init(TileLayerPositionIntoViewPositionUtil* this) {
    TileLayerPositionIntoViewPositionUtil_register();
}

TileLayerPositionIntoViewPositionUtil* TileLayerPositionIntoViewPositionUtil_new(void) {
    TileLayerPositionIntoViewPositionUtil* this = java_object_alloc(sizeof(TileLayerPositionIntoViewPositionUtil), "TileLayerPositionIntoViewPositionUtil");
    TileLayerPositionIntoViewPositionUtil_init(this);
    return this;
}


void TileLayerPositionIntoViewPositionUtil_initMethod(AllBinaryGameCanvas* gameCanvasInterface, TileLayerPositionIntoViewPosition* viewPosition) {
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) AllBinaryGameCanvas_getLayerManager(gameCanvasInterface));
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        TileLayerPositionIntoViewPosition_setTiledLayer(viewPosition, tiledLayer);
}

