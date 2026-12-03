// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/CellPositionsUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/layer/geographic/map/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/geographic/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/util/AllBinaryTiledLayer.h")
#include "org/allbinary/util/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/geographic/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/util/AllBinaryTiledLayer.h")
#include "org/allbinary/util/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif


static LayerCoveringCellPositionsUtil* LayerCoveringCellPositionsUtil_instance;




void LayerCoveringCellPositionsUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LayerCoveringCellPositionsUtil_instance = LayerCoveringCellPositionsUtil_new();
}

void LayerCoveringCellPositionsUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LayerCoveringCellPositionsUtil", nullptr);
    java_register_method("LayerCoveringCellPositionsUtil", "<new>", (void*) LayerCoveringCellPositionsUtil_new);
    java_register_method("LayerCoveringCellPositionsUtil", "getAllXY", (void*) LayerCoveringCellPositionsUtil_getAllXY);
    java_register_method("LayerCoveringCellPositionsUtil", "getAll", (void*) LayerCoveringCellPositionsUtil_getAll);
}

static void LayerCoveringCellPositionsUtil_initFields(LayerCoveringCellPositionsUtil* this) {
    this->cellPositionsUtil = CellPositionsUtil_getInstance();
}

void LayerCoveringCellPositionsUtil_init(LayerCoveringCellPositionsUtil* this) {
    LayerCoveringCellPositionsUtil_register();
    LayerCoveringCellPositionsUtil_initFields(this);
}

LayerCoveringCellPositionsUtil* LayerCoveringCellPositionsUtil_new(void) {
    LayerCoveringCellPositionsUtil* this = java_object_alloc(sizeof(LayerCoveringCellPositionsUtil), "LayerCoveringCellPositionsUtil");
    LayerCoveringCellPositionsUtil_init(this);
    return this;
}


LayerCoveringCellPositionsUtil* LayerCoveringCellPositionsUtil_getInstance(void) {
        return (LayerCoveringCellPositionsUtil_staticInit(), LayerCoveringCellPositionsUtil_instance);
}


// throws Exception
BasicArrayList* LayerCoveringCellPositionsUtil_getAllXY(LayerCoveringCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, AllBinaryLayer* layerInterface, int32_t x, int32_t y, BasicArrayList* reusableList) {
        GeographicMapCellPosition* topLeftGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXY(geographicMapInterface, x, y);
        return LayerCoveringCellPositionsUtil_getAll(this, geographicMapInterface, topLeftGeographicMapCellPosition, layerInterface, reusableList);
}


// throws Exception
BasicArrayList* LayerCoveringCellPositionsUtil_getAll(LayerCoveringCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* topLeftGeographicMapCellPosition, AllBinaryLayer* layerInterface, BasicArrayList* reusableList) {
        BasicArrayList_clear(reusableList);
        int32_t columns = AllBinaryLayer_getWidth(layerInterface) / AllBinaryTiledLayer_getCellWidth(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface));
        int32_t rows = AllBinaryLayer_getHeight(layerInterface) / AllBinaryTiledLayer_getCellHeight(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface));
        if (columns == 0) {
            columns = 1;
        }
        if (rows == 0) {
            rows = 1;
        }
        return CellPositionsUtil_getAll(this->cellPositionsUtil, geographicMapInterface, topLeftGeographicMapCellPosition, columns, rows, reusableList);
}

