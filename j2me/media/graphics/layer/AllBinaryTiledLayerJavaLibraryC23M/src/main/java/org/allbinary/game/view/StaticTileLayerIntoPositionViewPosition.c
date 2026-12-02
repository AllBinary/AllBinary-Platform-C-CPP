// Generated Code Do Not Modify
#include "org/allbinary/game/view/StaticTileLayerIntoPositionViewPosition.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/layer/NullLayer.h"


static Layer* StaticTileLayerIntoPositionViewPosition_tiledLayer;
AllBinaryLayer* StaticTileLayerIntoPositionViewPosition_layer;






void StaticTileLayerIntoPositionViewPosition_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    StaticTileLayerIntoPositionViewPosition_tiledLayer = NullLayer_getInstance();
    StaticTileLayerIntoPositionViewPosition_layer = (AllBinaryLayer_staticInit(), AllBinaryLayer_NULL_ALLBINARY_LAYER);
}

void StaticTileLayerIntoPositionViewPosition_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("StaticTileLayerIntoPositionViewPosition", "ViewPosition");
    java_register_method("StaticTileLayerIntoPositionViewPosition", "<new>", (void*) StaticTileLayerIntoPositionViewPosition_new);
    java_register_method("StaticTileLayerIntoPositionViewPosition", "getX", (void*) StaticTileLayerIntoPositionViewPosition_getX);
    java_register_method("StaticTileLayerIntoPositionViewPosition", "getY", (void*) StaticTileLayerIntoPositionViewPosition_getY);
    java_register_method("StaticTileLayerIntoPositionViewPosition", "getZ", (void*) StaticTileLayerIntoPositionViewPosition_getZ);
}


void StaticTileLayerIntoPositionViewPosition_init(StaticTileLayerIntoPositionViewPosition* this) {
    StaticTileLayerIntoPositionViewPosition_register();
        ViewPosition_init(&this->base, 0, 0, 0);
}

StaticTileLayerIntoPositionViewPosition* StaticTileLayerIntoPositionViewPosition_new(void) {
    StaticTileLayerIntoPositionViewPosition* this = java_object_alloc(sizeof(StaticTileLayerIntoPositionViewPosition), "StaticTileLayerIntoPositionViewPosition");
    StaticTileLayerIntoPositionViewPosition_init(this);
    return this;
}


int32_t StaticTileLayerIntoPositionViewPosition_getX(StaticTileLayerIntoPositionViewPosition* this) {
        return ViewPosition_getX((&this->base)) - Layer_getXP((StaticTileLayerIntoPositionViewPosition_staticInit(), StaticTileLayerIntoPositionViewPosition_tiledLayer));
}


int32_t StaticTileLayerIntoPositionViewPosition_getY(StaticTileLayerIntoPositionViewPosition* this) {
        return ViewPosition_getY((&this->base)) - Layer_getYP((StaticTileLayerIntoPositionViewPosition_staticInit(), StaticTileLayerIntoPositionViewPosition_tiledLayer));
}


int32_t StaticTileLayerIntoPositionViewPosition_getZ(StaticTileLayerIntoPositionViewPosition* this) {
        return ViewPosition_getZ((&this->base)) - Layer_getZP((StaticTileLayerIntoPositionViewPosition_staticInit(), StaticTileLayerIntoPositionViewPosition_tiledLayer));
}


void StaticTileLayerIntoPositionViewPosition_setTiledLayer(AllBinaryTiledLayer* tiledLayer) {
        StaticTileLayerIntoPositionViewPosition_tiledLayer = tiledLayer;
}

