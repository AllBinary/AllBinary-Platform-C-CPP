// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/logic/math/MathUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/media/graphics/geography/map/SimpleGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif


BasicGeographicMap** BasicGeographicMap_NULL_BASIC_GEOGRAPHIC_MAP_ARRAY;






















void BasicGeographicMap_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BasicGeographicMap_NULL_BASIC_GEOGRAPHIC_MAP_ARRAY = ((BasicGeographicMap**) java_array_new(sizeof(BasicGeographicMap*), 0));
}

void BasicGeographicMap_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicGeographicMap", "SimpleGeographicMap");
    java_register_method("BasicGeographicMap", "getCellPosition", (void*) BasicGeographicMap_getCellPosition);
    java_register_method("BasicGeographicMap", "getCellPositionNoThrow", (void*) BasicGeographicMap_getCellPositionNoThrow);
    java_register_method("BasicGeographicMap", "isOfFourDirections", (void*) BasicGeographicMap_isOfFourDirections);
    java_register_method("BasicGeographicMap", "getCellPositionAtXY", (void*) BasicGeographicMap_getCellPositionAtXY);
    java_register_method("BasicGeographicMap", "getCellPositionAtXYNoThrow", (void*) BasicGeographicMap_getCellPositionAtXYNoThrow);
    java_register_method("BasicGeographicMap", "isOnMap", (void*) BasicGeographicMap_isOnMap);
    java_register_method("BasicGeographicMap", "getCellPositionAtNoThrow", (void*) BasicGeographicMap_getCellPositionAtNoThrow);
    java_register_method("BasicGeographicMap", "getCellPositionsAt", (void*) BasicGeographicMap_getCellPositionsAt);
    java_register_method("BasicGeographicMap", "getCellTypeAtXY", (void*) BasicGeographicMap_getCellTypeAtXY);
    java_register_method("BasicGeographicMap", "getGeographicMapCellPositionFactory", (void*) BasicGeographicMap_getGeographicMapCellPositionFactory);
    java_register_method("BasicGeographicMap", "getGeographicMapCellPositionFactoryInterface", (void*) BasicGeographicMap_getGeographicMapCellPositionFactoryInterface);
    java_register_method("BasicGeographicMap", "getGeographicMapCellTypeFactory", (void*) BasicGeographicMap_getGeographicMapCellTypeFactory);
    java_register_method("BasicGeographicMap", "getId", (void*) BasicGeographicMap_getId);
    java_register_method("BasicGeographicMap", "getName", (void*) BasicGeographicMap_getName);
    java_register_method("BasicGeographicMap", "reset", (void*) BasicGeographicMap_reset);
    java_register_method("BasicGeographicMap", "getAllBinaryTiledLayer", (void*) BasicGeographicMap_getAllBinaryTiledLayer);
    java_register_method("BasicGeographicMap", "getCellTypeFromMapCellTypeInt", (void*) BasicGeographicMap_getCellTypeFromMapCellTypeInt);
    java_register_method("BasicGeographicMap", "getCellTypeAt", (void*) BasicGeographicMap_getCellTypeAt);
    java_register_method("BasicGeographicMap", "getForegroundBasicColor", (void*) BasicGeographicMap_getForegroundBasicColor);
    java_register_method("BasicGeographicMap", "getBackgroundBasicColor", (void*) BasicGeographicMap_getBackgroundBasicColor);
}

static void BasicGeographicMap_initFields(BasicGeographicMap* this) {
    this->mathUtil = MathUtil_getInstance();
    
    
    
}


void BasicGeographicMap_init(BasicGeographicMap* this, int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory) {
    BasicGeographicMap_register();
        SimpleGeographicMap_init(&this->base, id, name, cellTypeIdToGeographicMapCellType, tiledLayer, foregroundBasicColor, backgroundBasicColor);
        BasicGeographicMap_initFields(this);
        this->geographicMapCellPositionFactoryInterface = geographicMapCellPositionFactoryInterface;
        this->geographicMapCellPositionFactory = GeographicMapCellPositionBaseFactory_getInstance(geographicMapCellPositionBaseFactory, this);
        this->geographicMapCellTypeFactory = geographicMapCellTypeFactory;
}

BasicGeographicMap* BasicGeographicMap_new(int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory) {
    BasicGeographicMap* this = java_object_alloc(sizeof(BasicGeographicMap), "BasicGeographicMap");
    BasicGeographicMap_init(this, id, name, cellTypeIdToGeographicMapCellType, tiledLayer, foregroundBasicColor, backgroundBasicColor, geographicMapCellPositionFactoryInterface, geographicMapCellPositionBaseFactory, geographicMapCellTypeFactory);
    return this;
}


// throws Exception
GeographicMapCellPosition* BasicGeographicMap_getCellPosition(BasicGeographicMap* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition) {
        switch (direction) {
            case 0:
                return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition) - 1, CellPosition_getRow(oldGeographicMapCellPosition));
            case 1:
                return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition) + 1, CellPosition_getRow(oldGeographicMapCellPosition));
            case 2:
                return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition), CellPosition_getRow(oldGeographicMapCellPosition) - 1);
            case 3:
                return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition), CellPosition_getRow(oldGeographicMapCellPosition) + 1);
            default:
                java_throw(java_exception_new("Exception", "Only Four Directions"));
        }
}


// throws Exception
GeographicMapCellPosition* BasicGeographicMap_getCellPositionNoThrow(BasicGeographicMap* this, int32_t direction, GeographicMapCellPosition* oldGeographicMapCellPosition) {
        switch (direction) {
            case 0:
                if (CellPosition_getColumn(oldGeographicMapCellPosition) - 1 >= 0) {
                    return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition) - 1, CellPosition_getRow(oldGeographicMapCellPosition));
                } else {
                    return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                }
            case 1:
                if (CellPosition_getColumn(oldGeographicMapCellPosition) + 1 < AllBinaryTiledLayer_getColumns(BasicGeographicMap_getAllBinaryTiledLayer(this))) {
                    return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition) + 1, CellPosition_getRow(oldGeographicMapCellPosition));
                } else {
                    return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                }
            case 2:
                if (CellPosition_getRow(oldGeographicMapCellPosition) - 1 >= 0) {
                    return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition), CellPosition_getRow(oldGeographicMapCellPosition) - 1);
                } else {
                    return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                }
            case 3:
                if (CellPosition_getRow(oldGeographicMapCellPosition) + 1 < AllBinaryTiledLayer_getRows(BasicGeographicMap_getAllBinaryTiledLayer(this))) {
                    return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, CellPosition_getColumn(oldGeographicMapCellPosition), CellPosition_getRow(oldGeographicMapCellPosition) + 1);
                } else {
                    return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                }
            default:
                return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        }
}


// throws Exception
bool BasicGeographicMap_isOfFourDirections(BasicGeographicMap* this, GeographicMapCellPosition* oldGeographicMapCellPosition, GeographicMapCellPosition* newGeographicMapCellPosition) {
        for (int32_t index = 0; index < 4; index++) {
            if (newGeographicMapCellPosition == BasicGeographicMap_getCellPositionNoThrow(this, index, oldGeographicMapCellPosition)) {
                return true;
            }
        }
        return false;
}


// throws Exception
GeographicMapCellPosition* BasicGeographicMap_getCellPositionAtXY(BasicGeographicMap* this, int32_t x, int32_t y) {
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this);
        int32_t i_column = MathUtil_abs(this->mathUtil, x / AllBinaryTiledLayer_getCellHeight(allBinaryTiledLayer));
        int32_t i_row = MathUtil_abs(this->mathUtil, y / AllBinaryTiledLayer_getCellWidth(allBinaryTiledLayer));
        return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, i_column, i_row);
}


GeographicMapCellPosition* BasicGeographicMap_getCellPositionAtXYNoThrow(BasicGeographicMap* this, int32_t x, int32_t y) {
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this);
        int32_t i_column = MathUtil_abs(this->mathUtil, x / AllBinaryTiledLayer_getCellHeight(allBinaryTiledLayer));
        int32_t i_row = MathUtil_abs(this->mathUtil, y / AllBinaryTiledLayer_getCellWidth(allBinaryTiledLayer));
        if (AllBinaryTiledLayer_getColumns(allBinaryTiledLayer) > i_column && AllBinaryTiledLayer_getRows(allBinaryTiledLayer) > i_row) {
            JAVA_TRY {
                return BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, i_column, i_row);
            } JAVA_CATCH(Exception, e) {
                return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
            } JAVA_END_TRY;
        } else {
            return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        }
}


// throws Exception
bool BasicGeographicMap_isOnMap(BasicGeographicMap* this, GeographicMapCellPosition* geographicMapCellPosition) {
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this);
        int32_t i_column = CellPosition_getColumn(geographicMapCellPosition);
        int32_t i_row = CellPosition_getRow(geographicMapCellPosition);
        if (AllBinaryTiledLayer_getColumns(allBinaryTiledLayer) > i_column && AllBinaryTiledLayer_getRows(allBinaryTiledLayer) > i_row) {
            return true;
        } else {
            return false;
        }
}


// throws Exception
BasicArrayList* BasicGeographicMap_getCellPositionAtNoThrow(BasicGeographicMap* this, int32_t x, int32_t y, int32_t x2, int32_t y2, BasicArrayList* geographicMapCellPositionList) {
        BasicArrayList_clear(geographicMapCellPositionList);
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this);
        int32_t i_columnMin = MathUtil_abs(this->mathUtil, x / AllBinaryTiledLayer_getCellHeight(allBinaryTiledLayer));
        int32_t i_rowMin = MathUtil_abs(this->mathUtil, y / AllBinaryTiledLayer_getCellWidth(allBinaryTiledLayer));
        int32_t i_columnMax = MathUtil_abs(this->mathUtil, x2 / AllBinaryTiledLayer_getCellHeight(allBinaryTiledLayer)) + 1;
        int32_t i_rowMax = MathUtil_abs(this->mathUtil, y2 / AllBinaryTiledLayer_getCellWidth(allBinaryTiledLayer)) + 1;
        for (int32_t columnIndex = i_columnMin; columnIndex < i_columnMax; columnIndex++) {
            for (int32_t rowIndex = i_rowMin; rowIndex < i_rowMax; rowIndex++) {
                if (AllBinaryTiledLayer_getColumns(allBinaryTiledLayer) > columnIndex && AllBinaryTiledLayer_getRows(allBinaryTiledLayer) > rowIndex) {
                    BasicArrayList_add(geographicMapCellPositionList, BasicGeographicMapCellPositionFactory_getAt(this->geographicMapCellPositionFactory, columnIndex, rowIndex));
                }
            }
        }
        return geographicMapCellPositionList;
}


// throws Exception
bool BasicGeographicMap_getCellPositionsAt(BasicGeographicMap* this, Layer* layer, GeographicMapCellPosition*** currentCellPositionArray, GeographicMapCellPosition*** cellPositionArray) {
        bool hasChanged = false;
        int32_t size = java_array_length(cellPositionArray);
        int32_t size2 = java_array_length(cellPositionArray[0]);
        int32_t xPortion = Layer_getXP(layer) / (size - 1);
        int32_t yPortion = Layer_getYP(layer) / (size - 1);
        for (int32_t index = 0; index < size; index++) {
            for (int32_t index2 = 0; index2 < size2; index2++) {
                int32_t x = xPortion * index;
                int32_t y = yPortion * index;
                cellPositionArray[index][index2] = BasicGeographicMap_getCellPositionAtXY(this, x, y);
                if (currentCellPositionArray[index][index2] != cellPositionArray[index][index2]) {
                    hasChanged = true;
                }
            }
        }
        return hasChanged;
}


// throws Exception
GeographicMapCellType* BasicGeographicMap_getCellTypeAtXY(BasicGeographicMap* this, int32_t x, int32_t y) {
        GeographicMapCellPosition* cellPosition = BasicGeographicMap_getCellPositionAtXY(this, x, y);
        return BasicGeographicMap_getCellTypeAt(this, cellPosition);
}


BasicGeographicMapCellPositionFactory* BasicGeographicMap_getGeographicMapCellPositionFactory(BasicGeographicMap* this) {
        return this->geographicMapCellPositionFactory;
}


GeographicMapCellPositionFactoryInterface* BasicGeographicMap_getGeographicMapCellPositionFactoryInterface(BasicGeographicMap* this) {
        return this->geographicMapCellPositionFactoryInterface;
}


GeographicMapCellTypeFactory* BasicGeographicMap_getGeographicMapCellTypeFactory(BasicGeographicMap* this) {
        return this->geographicMapCellTypeFactory;
}


int32_t BasicGeographicMap_getId(BasicGeographicMap* this) {
        return SimpleGeographicMap_getId((&this->base));
}


const char* BasicGeographicMap_getName(BasicGeographicMap* this) {
        return SimpleGeographicMap_getName((&this->base));
}


void BasicGeographicMap_reset(BasicGeographicMap* this) {
        SimpleGeographicMap_reset((&this->base));
}


AllBinaryTiledLayer* BasicGeographicMap_getAllBinaryTiledLayer(BasicGeographicMap* this) {
        return SimpleGeographicMap_getAllBinaryTiledLayer((&this->base));
}


int32_t BasicGeographicMap_getCellTypeFromMapCellTypeInt(BasicGeographicMap* this, int32_t cellTypeId) {
        return SimpleGeographicMap_getCellTypeFromMapCellTypeInt((&this->base), cellTypeId);
}


// throws Exception
GeographicMapCellType* BasicGeographicMap_getCellTypeAt(BasicGeographicMap* this, GeographicMapCellPosition* cellPosition) {
        return SimpleGeographicMap_getCellTypeAt((&this->base), cellPosition);
}


BasicColor* BasicGeographicMap_getForegroundBasicColor(BasicGeographicMap* this) {
        return SimpleGeographicMap_getForegroundBasicColor((&this->base));
}


BasicColor* BasicGeographicMap_getBackgroundBasicColor(BasicGeographicMap* this) {
        return SimpleGeographicMap_getBackgroundBasicColor((&this->base));
}

