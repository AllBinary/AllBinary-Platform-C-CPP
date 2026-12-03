// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/CellPositionsUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/util/BasicArrayListS.h"
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif


static CellPositionsUtil* CellPositionsUtil_instance;





void CellPositionsUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    CellPositionsUtil_instance = CellPositionsUtil_new();
}

void CellPositionsUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CellPositionsUtil", nullptr);
    java_register_method("CellPositionsUtil", "<new>", (void*) CellPositionsUtil_new);
    java_register_method("CellPositionsUtil", "getAll", (void*) CellPositionsUtil_getAll);
    java_register_method("CellPositionsUtil", "getAllSurrounding", (void*) CellPositionsUtil_getAllSurrounding);
    java_register_method("CellPositionsUtil", "getAllSurroundingAt", (void*) CellPositionsUtil_getAllSurroundingAt);
}

static void CellPositionsUtil_initFields(CellPositionsUtil* this) {
    this->reusableSingleThreadedSurroundingList = BasicArrayListS_new(8);
    this->surroundArray = ((int32_t**) java_array_from(sizeof(int32_t*), sizeof((int32_t*[]){ ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ -1, -1 }) / sizeof(int32_t), (int32_t[]){ -1, -1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, -1 }) / sizeof(int32_t), (int32_t[]){ 0, -1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1, -1 }) / sizeof(int32_t), (int32_t[]){ 1, -1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ -1, 1 }) / sizeof(int32_t), (int32_t[]){ -1, 1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, 1 }) / sizeof(int32_t), (int32_t[]){ 0, 1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1, 1 }) / sizeof(int32_t), (int32_t[]){ 1, 1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1, 0 }) / sizeof(int32_t), (int32_t[]){ 1, 0 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ -1, 0 }) / sizeof(int32_t), (int32_t[]){ -1, 0 })) }) / sizeof(int32_t*), (int32_t*[]){ ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ -1, -1 }) / sizeof(int32_t), (int32_t[]){ -1, -1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, -1 }) / sizeof(int32_t), (int32_t[]){ 0, -1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1, -1 }) / sizeof(int32_t), (int32_t[]){ 1, -1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ -1, 1 }) / sizeof(int32_t), (int32_t[]){ -1, 1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, 1 }) / sizeof(int32_t), (int32_t[]){ 0, 1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1, 1 }) / sizeof(int32_t), (int32_t[]){ 1, 1 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 1, 0 }) / sizeof(int32_t), (int32_t[]){ 1, 0 })), ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ -1, 0 }) / sizeof(int32_t), (int32_t[]){ -1, 0 })) }));
}

void CellPositionsUtil_init(CellPositionsUtil* this) {
    CellPositionsUtil_register();
    CellPositionsUtil_initFields(this);
}

CellPositionsUtil* CellPositionsUtil_new(void) {
    CellPositionsUtil* this = java_object_alloc(sizeof(CellPositionsUtil), "CellPositionsUtil");
    CellPositionsUtil_init(this);
    return this;
}


CellPositionsUtil* CellPositionsUtil_getInstance(void) {
        return (CellPositionsUtil_staticInit(), CellPositionsUtil_instance);
}


// throws Exception
BasicArrayList* CellPositionsUtil_getAll(CellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* topRightGeographicMapCellPosition, int32_t columns, int32_t rows, BasicArrayList* reusableList) {
        BasicArrayList_clear(reusableList);
        BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        int32_t lastColumn = CellPosition_getColumn(topRightGeographicMapCellPosition) + columns;
        int32_t lastRow = CellPosition_getRow(topRightGeographicMapCellPosition) + rows;
        if ((columns > 1 && lastColumn > AllBinaryTiledLayer_getColumns(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface))) || (rows > 1 && lastRow > AllBinaryTiledLayer_getRows(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface)))) {
            return reusableList;
        }
        for (int32_t rowIndex = 0; rowIndex < rows; rowIndex++) {
            for (int32_t columnIndex = 0; columnIndex < columns; columnIndex++) {
                GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, CellPosition_getColumn(topRightGeographicMapCellPosition) + columnIndex, CellPosition_getRow(topRightGeographicMapCellPosition) + rowIndex);
                BasicArrayList_add(reusableList, geographicMapCellPosition);
            }
        }
        return reusableList;
}


// throws Exception
BasicArrayList* CellPositionsUtil_getAllSurrounding(CellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, BasicArrayList* occupyList, BasicArrayList* reusableList) {
        BasicArrayList_clear(reusableList);
        for (int32_t index = BasicArrayList_size(occupyList) - 1; index >= 0; index--) {
            GeographicMapCellPosition* layerGeographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(occupyList, index));
            BasicArrayList* surroundingGeographicMapCellPositionList = CellPositionsUtil_getAllSurroundingAt(this, geographicMapInterface, layerGeographicMapCellPosition, this->reusableSingleThreadedSurroundingList);
            for (int32_t index2 = BasicArrayList_size(surroundingGeographicMapCellPositionList) - 1; index2 >= 0; index2--) {
                GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(surroundingGeographicMapCellPositionList, index2));
                if (!BasicArrayList_contains(reusableList, geographicMapCellPosition) && !BasicArrayList_contains(occupyList, geographicMapCellPosition)) {
                    BasicArrayList_add(reusableList, geographicMapCellPosition);
                }
            }
        }
        return reusableList;
}


// throws Exception
BasicArrayList* CellPositionsUtil_getAllSurroundingAt(CellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* layerGeographicMapCellPosition, BasicArrayList* reusableSurroundingList) {
        BasicArrayList_clear(reusableSurroundingList);
        BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        int32_t row = 0;
        int32_t column = 0;
        for (int32_t index = 0; index < 8; index++) {
            column = CellPosition_getColumn(layerGeographicMapCellPosition) + this->surroundArray[index][0];
            row = CellPosition_getRow(layerGeographicMapCellPosition) + this->surroundArray[index][1];
            if (AllBinaryTiledLayer_isOnTileLayer(tiledLayer, column, row)) {
                GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column, row);
                BasicArrayList_add(reusableSurroundingList, geographicMapCellPosition);
            }
        }
        return reusableSurroundingList;
}

