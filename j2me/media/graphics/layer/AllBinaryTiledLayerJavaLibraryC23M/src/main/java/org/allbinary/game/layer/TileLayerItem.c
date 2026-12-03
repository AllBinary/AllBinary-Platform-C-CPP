// Generated Code Do Not Modify
#include "org/allbinary/game/layer/TileLayerItem.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Screen.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif














void TileLayerItem_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TileLayerItem_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TileLayerItem", "ABCustomItem");
    java_register_method("TileLayerItem", "setOwner", (void*) TileLayerItem_setOwner);
    java_register_method("TileLayerItem", "getMinimumWidth", (void*) TileLayerItem_getMinimumWidth);
    java_register_method("TileLayerItem", "getMinimumHeight", (void*) TileLayerItem_getMinimumHeight);
    java_register_method("TileLayerItem", "getMinContentHeight", (void*) TileLayerItem_getMinContentHeight);
    java_register_method("TileLayerItem", "getMinContentWidth", (void*) TileLayerItem_getMinContentWidth);
    java_register_method("TileLayerItem", "getPrefContentHeight", (void*) TileLayerItem_getPrefContentHeight);
    java_register_method("TileLayerItem", "getPrefContentWidth", (void*) TileLayerItem_getPrefContentWidth);
    java_register_method("TileLayerItem", "paintXY", (void*) TileLayerItem_paintXY);
    java_register_method("TileLayerItem", "paintUnselected", (void*) TileLayerItem_paintUnselected);
    java_register_method("TileLayerItem", "getLabel", (void*) TileLayerItem_getLabel);
}

static void TileLayerItem_initFields(TileLayerItem* this) {
    
}


void TileLayerItem_init(TileLayerItem* this, const char* label, AllBinaryTiledLayer* tiledLayer, int32_t layout, const char* altText, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor) {
    TileLayerItem_register();
        ABCustomItem_init(&this->base, label, backgroundBasicColor, foregroundBasicColor);
        TileLayerItem_initFields(this);
        this->tiledLayer = tiledLayer;
}

TileLayerItem* TileLayerItem_new(const char* label, AllBinaryTiledLayer* tiledLayer, int32_t layout, const char* altText, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor) {
    TileLayerItem* this = java_object_alloc(sizeof(TileLayerItem), "TileLayerItem");
    TileLayerItem_init(this, label, tiledLayer, layout, altText, backgroundBasicColor, foregroundBasicColor);
    return this;
}


void TileLayerItem_setOwner(TileLayerItem* this, Screen* owner) {
}


int32_t TileLayerItem_getMinimumWidth(TileLayerItem* this) {
        return Layer_getWidth(this->tiledLayer);
}


int32_t TileLayerItem_getMinimumHeight(TileLayerItem* this) {
        return Layer_getHeight(this->tiledLayer);
}


int32_t TileLayerItem_getMinContentHeight(TileLayerItem* this) {
        return Layer_getHeight(this->tiledLayer);
}


int32_t TileLayerItem_getMinContentWidth(TileLayerItem* this) {
        return Layer_getWidth(this->tiledLayer);
}


int32_t TileLayerItem_getPrefContentHeight(TileLayerItem* this, int32_t width) {
        return Layer_getHeight(this->tiledLayer);
}


int32_t TileLayerItem_getPrefContentWidth(TileLayerItem* this, int32_t height) {
        return Layer_getWidth(this->tiledLayer);
}


void TileLayerItem_paintXY(TileLayerItem* this, Graphics* graphics, int32_t x, int32_t y) {
        Layer_setPosition(this->tiledLayer, x, y, AllBinaryTiledLayer_getZP(this->tiledLayer));
        AllBinaryTiledLayer_paint(this->tiledLayer, graphics);
}


void TileLayerItem_paintUnselected(TileLayerItem* this, Graphics* graphics, int32_t x, int32_t y) {
}


const char* TileLayerItem_getLabel(TileLayerItem* this) {
        return ABCustomItem_getLabel((&this->base));
}

