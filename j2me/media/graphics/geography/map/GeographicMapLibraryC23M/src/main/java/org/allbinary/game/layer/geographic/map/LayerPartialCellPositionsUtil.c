// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"


static LayerPartialCellPositionsUtil* LayerPartialCellPositionsUtil_instance;




void LayerPartialCellPositionsUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LayerPartialCellPositionsUtil_instance = LayerPartialCellPositionsUtil_new();
}

void LayerPartialCellPositionsUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LayerPartialCellPositionsUtil", nullptr);
    java_register_method("LayerPartialCellPositionsUtil", "<new>", (void*) LayerPartialCellPositionsUtil_new);
    java_register_method("LayerPartialCellPositionsUtil", "getAll", (void*) LayerPartialCellPositionsUtil_getAll);
    java_register_method("LayerPartialCellPositionsUtil", "getAllDXY", (void*) LayerPartialCellPositionsUtil_getAllDXY);
}

void LayerPartialCellPositionsUtil_init(LayerPartialCellPositionsUtil* this) {
    LayerPartialCellPositionsUtil_register();
}

LayerPartialCellPositionsUtil* LayerPartialCellPositionsUtil_new(void) {
    LayerPartialCellPositionsUtil* this = java_object_alloc(sizeof(LayerPartialCellPositionsUtil), "LayerPartialCellPositionsUtil");
    LayerPartialCellPositionsUtil_init(this);
    return this;
}


// throws Exception
BasicArrayList* LayerPartialCellPositionsUtil_getAll(LayerPartialCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, AllBinaryLayer* layerInterface, BasicArrayList* reusableList) {
        BasicArrayList_clear(reusableList);
        GeographicMapCellPosition* topLeftGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface), AllBinaryLayer_getYP(layerInterface));
        GeographicMapCellPosition* topRightGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface) + AllBinaryLayer_getWidth(layerInterface), AllBinaryLayer_getYP(layerInterface));
        GeographicMapCellPosition* bottomLeftGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface), AllBinaryLayer_getYP(layerInterface) + AllBinaryLayer_getHeight(layerInterface));
        GeographicMapCellPosition* bottomRightGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface) + AllBinaryLayer_getWidth(layerInterface), AllBinaryLayer_getYP(layerInterface) + AllBinaryLayer_getHeight(layerInterface));
        if (topLeftGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            BasicArrayList_add(reusableList, topLeftGeographicMapCellPosition);
        }
        if (topRightGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && topLeftGeographicMapCellPosition != topRightGeographicMapCellPosition) {
            BasicArrayList_add(reusableList, topRightGeographicMapCellPosition);
        }
        if (bottomLeftGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && !BasicArrayList_contains(reusableList, bottomLeftGeographicMapCellPosition)) {
            BasicArrayList_add(reusableList, bottomLeftGeographicMapCellPosition);
        }
        if (bottomRightGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && !BasicArrayList_contains(reusableList, bottomRightGeographicMapCellPosition)) {
            BasicArrayList_add(reusableList, bottomRightGeographicMapCellPosition);
        }
        return reusableList;
}


// throws Exception
BasicArrayList* LayerPartialCellPositionsUtil_getAllDXY(LayerPartialCellPositionsUtil* this, BasicGeographicMap* geographicMapInterface, AllBinaryLayer* layerInterface, int32_t dx, int32_t dy, BasicArrayList* reusableList) {
        BasicArrayList_clear(reusableList);
        GeographicMapCellPosition* topLeftGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface) + dx, AllBinaryLayer_getYP(layerInterface) + dy);
        GeographicMapCellPosition* topRightGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface) + AllBinaryLayer_getWidth(layerInterface) + dx, AllBinaryLayer_getYP(layerInterface) + dy);
        GeographicMapCellPosition* bottomLeftGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface) + dx, AllBinaryLayer_getYP(layerInterface) + AllBinaryLayer_getHeight(layerInterface) + dy);
        GeographicMapCellPosition* bottomRightGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterface, AllBinaryLayer_getXP(layerInterface) + AllBinaryLayer_getWidth(layerInterface) + dx, AllBinaryLayer_getYP(layerInterface) + AllBinaryLayer_getHeight(layerInterface) + dy);
        if (topLeftGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            BasicArrayList_add(reusableList, topLeftGeographicMapCellPosition);
        }
        if (topRightGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && topLeftGeographicMapCellPosition != topRightGeographicMapCellPosition) {
            BasicArrayList_add(reusableList, topRightGeographicMapCellPosition);
        }
        if (bottomLeftGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && !BasicArrayList_contains(reusableList, bottomLeftGeographicMapCellPosition)) {
            BasicArrayList_add(reusableList, bottomLeftGeographicMapCellPosition);
        }
        if (bottomRightGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION) && !BasicArrayList_contains(reusableList, bottomRightGeographicMapCellPosition)) {
            BasicArrayList_add(reusableList, bottomRightGeographicMapCellPosition);
        }
        return reusableList;
}


LayerPartialCellPositionsUtil* LayerPartialCellPositionsUtil_getInstance(void) {
        return (LayerPartialCellPositionsUtil_staticInit(), LayerPartialCellPositionsUtil_instance);
}

