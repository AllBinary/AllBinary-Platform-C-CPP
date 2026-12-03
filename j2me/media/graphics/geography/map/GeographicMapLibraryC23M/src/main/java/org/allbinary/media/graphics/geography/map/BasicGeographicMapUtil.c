// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapUtil.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/AllBinaryTiledLayer.h")
#include "org/allbinary/logic/communication/log/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/AllBinaryTiledLayer.h")
#include "org/allbinary/logic/communication/log/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/AllBinaryTiledLayer.h")
#include "org/allbinary/logic/communication/log/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif


static BasicGeographicMapUtil* BasicGeographicMapUtil_instance;









void BasicGeographicMapUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BasicGeographicMapUtil_instance = BasicGeographicMapUtil_new();
}

void BasicGeographicMapUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicGeographicMapUtil", nullptr);
    java_register_method("BasicGeographicMapUtil", "<new>", (void*) BasicGeographicMapUtil_new);
    java_register_method("BasicGeographicMapUtil", "getBorderingRow", (void*) BasicGeographicMapUtil_getBorderingRow);
    java_register_method("BasicGeographicMapUtil", "getBorderingColumn", (void*) BasicGeographicMapUtil_getBorderingColumn);
    java_register_method("BasicGeographicMapUtil", "isSameCellPosition", (void*) BasicGeographicMapUtil_isSameCellPosition);
    java_register_method("BasicGeographicMapUtil", "createAllBinaryTiledLayerArray", (void*) BasicGeographicMapUtil_createAllBinaryTiledLayerArray);
    java_register_method("BasicGeographicMapUtil", "getAllBinaryTiledLayerArray", (void*) BasicGeographicMapUtil_getAllBinaryTiledLayerArray);
    java_register_method("BasicGeographicMapUtil", "move", (void*) BasicGeographicMapUtil_move);
    java_register_method("BasicGeographicMapUtil", "setPosition", (void*) BasicGeographicMapUtil_setPosition);
}

static void BasicGeographicMapUtil_initFields(BasicGeographicMapUtil* this) {
    this->logUtil = LogUtil_getInstance();
}

void BasicGeographicMapUtil_init(BasicGeographicMapUtil* this) {
    BasicGeographicMapUtil_register();
    BasicGeographicMapUtil_initFields(this);
}

BasicGeographicMapUtil* BasicGeographicMapUtil_new(void) {
    BasicGeographicMapUtil* this = java_object_alloc(sizeof(BasicGeographicMapUtil), "BasicGeographicMapUtil");
    BasicGeographicMapUtil_init(this);
    return this;
}


BasicGeographicMapUtil* BasicGeographicMapUtil_getInstance(void) {
        return (BasicGeographicMapUtil_staticInit(), BasicGeographicMapUtil_instance);
}


// throws Exception
int32_t BasicGeographicMapUtil_getBorderingRow(BasicGeographicMapUtil* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition) {
        int32_t LOCATION_CHANGE = 1;
        switch (direction) {
            case 0:
                return CellPosition_getRow(oldGeographicMapCellPosition);
            case 1:
                return CellPosition_getRow(oldGeographicMapCellPosition);
            case 2:
                return CellPosition_getRow(oldGeographicMapCellPosition) + LOCATION_CHANGE;
            case 3:
                return CellPosition_getRow(oldGeographicMapCellPosition) - LOCATION_CHANGE;
            default:
                java_throw(java_exception_new("Exception", "Only Four Directions"));
        }
}


// throws Exception
int32_t BasicGeographicMapUtil_getBorderingColumn(BasicGeographicMapUtil* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition) {
        int32_t LOCATION_CHANGE = 1;
        switch (direction) {
            case 0:
                return CellPosition_getColumn(oldGeographicMapCellPosition) - LOCATION_CHANGE;
            case 1:
                return CellPosition_getColumn(oldGeographicMapCellPosition) + LOCATION_CHANGE;
            case 2:
                return CellPosition_getColumn(oldGeographicMapCellPosition);
            case 3:
                return CellPosition_getColumn(oldGeographicMapCellPosition);
            default:
                java_throw(java_exception_new("Exception", "Only Four Directions"));
        }
}


// throws Exception
bool BasicGeographicMapUtil_isSameCellPosition(BasicGeographicMapUtil* this, GeographicMapCellPosition* fromGeographicMapCellPosition, GeographicMapCellPosition* toGeographicMapCellPosition) {
        int32_t fromColumn = CellPosition_getColumn(fromGeographicMapCellPosition);
        int32_t fromRow = CellPosition_getRow(fromGeographicMapCellPosition);
        int32_t goColumn = CellPosition_getColumn(toGeographicMapCellPosition);
        int32_t goRow = CellPosition_getRow(toGeographicMapCellPosition);
        if (fromColumn == goColumn && fromRow == goRow) {
            return true;
        } else {
            return false;
        }
}


Layer** BasicGeographicMapUtil_createAllBinaryTiledLayerArray(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray) {
        Layer** tiledLayerArray = ((Layer**) java_array_new(sizeof(Layer*), java_array_length(geographicMapInterfaceArray)));
        return BasicGeographicMapUtil_getAllBinaryTiledLayerArray(this, geographicMapInterfaceArray, tiledLayerArray, 0);
}


Layer** BasicGeographicMapUtil_getAllBinaryTiledLayerArray(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray, Layer** tiledLayerArray, int32_t startIndex) {
        BasicGeographicMap* geographicMapInterface = nullptr;
        int32_t size = java_array_length(geographicMapInterfaceArray);
        int32_t count = 0;
        for (int32_t index = size + startIndex; --index >= startIndex; ) {
            geographicMapInterface = geographicMapInterfaceArray[index];
            tiledLayerArray[count++] = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        }
        return tiledLayerArray;
}


void BasicGeographicMapUtil_move(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray, int32_t dx, int32_t dy) {
        BasicGeographicMap* geographicMapInterface = nullptr;
        int32_t size = java_array_length(geographicMapInterfaceArray);
        for (int32_t index = size; --index >= 0; ) {
            geographicMapInterface = geographicMapInterfaceArray[index];
            Layer_moveDXY(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface), dx, dy);
        }
}


void BasicGeographicMapUtil_setPosition(BasicGeographicMapUtil* this, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y) {
        BasicGeographicMap* geographicMapInterface = nullptr;
        int32_t size = java_array_length(geographicMapInterfaceArray);
        for (int32_t index = size; --index >= 0; ) {
            geographicMapInterface = geographicMapInterfaceArray[index];
            Layer_setPosition(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface), x, y, Layer_getZP(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface)));
        }
}

