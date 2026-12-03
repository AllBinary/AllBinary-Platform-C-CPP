// Generated Code Do Not Modify
#include "org/allbinary/game/layer/TiledLayerUtil.h"
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif


static TiledLayerUtil* TiledLayerUtil_instance;






void TiledLayerUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TiledLayerUtil_instance = TiledLayerUtil_new();
}

void TiledLayerUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TiledLayerUtil", nullptr);
    java_register_method("TiledLayerUtil", "<new>", (void*) TiledLayerUtil_new);
    java_register_method("TiledLayerUtil", "keepOnBorderdMapX", (void*) TiledLayerUtil_keepOnBorderdMapX);
    java_register_method("TiledLayerUtil", "keepOnBorderdMapY", (void*) TiledLayerUtil_keepOnBorderdMapY);
    java_register_method("TiledLayerUtil", "keepOnMapX", (void*) TiledLayerUtil_keepOnMapX);
    java_register_method("TiledLayerUtil", "keepOnMapY", (void*) TiledLayerUtil_keepOnMapY);
}

void TiledLayerUtil_init(TiledLayerUtil* this) {
    TiledLayerUtil_register();
}

TiledLayerUtil* TiledLayerUtil_new(void) {
    TiledLayerUtil* this = java_object_alloc(sizeof(TiledLayerUtil), "TiledLayerUtil");
    TiledLayerUtil_init(this);
    return this;
}


TiledLayerUtil* TiledLayerUtil_getInstance(void) {
        return (TiledLayerUtil_staticInit(), TiledLayerUtil_instance);
}


int32_t TiledLayerUtil_keepOnBorderdMapX(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t x, int32_t width, int32_t mapBorderBufferWidth) {
        int32_t newX = x;
        int32_t maxRight = Layer_getWidth(terrainTiledLayer) - width - mapBorderBufferWidth;
        if (x + width > maxRight) {
            newX = maxRight;
        }
        if (x < mapBorderBufferWidth) {
            newX = mapBorderBufferWidth;
        }
        return newX;
}


int32_t TiledLayerUtil_keepOnBorderdMapY(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t y, int32_t height, int32_t mapBorderBufferHeight) {
        int32_t newY = y;
        int32_t maxBottom = Layer_getHeight(terrainTiledLayer) - height - mapBorderBufferHeight;
        if (y + height > maxBottom) {
            newY = maxBottom;
        }
        if (y < mapBorderBufferHeight) {
            newY = mapBorderBufferHeight;
        }
        return newY;
}


int32_t TiledLayerUtil_keepOnMapX(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t x, int32_t width) {
        int32_t newX = x;
        int32_t maxRight = Layer_getWidth(terrainTiledLayer) - width;
        if (x >= maxRight) {
            newX = maxRight;
        }
        if (x < 0) {
            newX = 0;
        }
        return newX;
}


int32_t TiledLayerUtil_keepOnMapY(TiledLayerUtil* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t y, int32_t height) {
        int32_t newY = y;
        int32_t maxBottom = Layer_getHeight(terrainTiledLayer) - height;
        if (y >= maxBottom) {
            newY = maxBottom;
        }
        if (y < 0) {
            newY = 0;
        }
        return newY;
}

