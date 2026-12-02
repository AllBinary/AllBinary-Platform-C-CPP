// Generated Code Do Not Modify
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/layer/NullLayer.h"








void TileLayerPositionIntoViewPosition_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TileLayerPositionIntoViewPosition_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TileLayerPositionIntoViewPosition", "ViewPosition");
    java_register_method("TileLayerPositionIntoViewPosition", "<new>", (void*) TileLayerPositionIntoViewPosition_new);
    java_register_method("TileLayerPositionIntoViewPosition", "getX", (void*) TileLayerPositionIntoViewPosition_getX);
    java_register_method("TileLayerPositionIntoViewPosition", "getY", (void*) TileLayerPositionIntoViewPosition_getY);
    java_register_method("TileLayerPositionIntoViewPosition", "getZ", (void*) TileLayerPositionIntoViewPosition_getZ);
    java_register_method("TileLayerPositionIntoViewPosition", "setTiledLayer", (void*) TileLayerPositionIntoViewPosition_setTiledLayer);
}

static void TileLayerPositionIntoViewPosition_initFields(TileLayerPositionIntoViewPosition* this) {
    this->tiledLayer = NullLayer_getInstance();
}


void TileLayerPositionIntoViewPosition_init(TileLayerPositionIntoViewPosition* this) {
    TileLayerPositionIntoViewPosition_register();
        ViewPosition_init(&this->base, 0, 0, 0);
        TileLayerPositionIntoViewPosition_initFields(this);
}

TileLayerPositionIntoViewPosition* TileLayerPositionIntoViewPosition_new(void) {
    TileLayerPositionIntoViewPosition* this = java_object_alloc(sizeof(TileLayerPositionIntoViewPosition), "TileLayerPositionIntoViewPosition");
    TileLayerPositionIntoViewPosition_init(this);
    return this;
}


int32_t TileLayerPositionIntoViewPosition_getX(TileLayerPositionIntoViewPosition* this) {
        return ViewPosition_getX((&this->base)) - Layer_getXP(this->tiledLayer);
}


int32_t TileLayerPositionIntoViewPosition_getY(TileLayerPositionIntoViewPosition* this) {
        return ViewPosition_getY((&this->base)) - Layer_getYP(this->tiledLayer);
}


int32_t TileLayerPositionIntoViewPosition_getZ(TileLayerPositionIntoViewPosition* this) {
        return ViewPosition_getZ((&this->base)) - Layer_getZP(this->tiledLayer);
}


void TileLayerPositionIntoViewPosition_setTiledLayer(TileLayerPositionIntoViewPosition* this, AllBinaryTiledLayer* tiledLayer) {
        this->tiledLayer = tiledLayer;
}

