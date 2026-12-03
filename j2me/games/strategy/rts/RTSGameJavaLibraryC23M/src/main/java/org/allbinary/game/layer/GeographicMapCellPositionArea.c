// Generated Code Do Not Modify
#include "org/allbinary/game/layer/GeographicMapCellPositionArea.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/CircularIndexUtil.h"
#include "org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/CellPositionsUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayListS.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif








void GeographicMapCellPositionArea_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPositionArea_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionArea", "GeographicMapCellPositionAreaBase");
    java_register_method("GeographicMapCellPositionArea", "update", (void*) GeographicMapCellPositionArea_update);
    java_register_method("GeographicMapCellPositionArea", "getOccupyingGeographicMapCellPositionList", (void*) GeographicMapCellPositionArea_getOccupyingGeographicMapCellPositionList);
    java_register_method("GeographicMapCellPositionArea", "getSurroundingGeographicMapCellPositionList", (void*) GeographicMapCellPositionArea_getSurroundingGeographicMapCellPositionList);
    java_register_method("GeographicMapCellPositionArea", "getNextSurroundingGeographicMapCellPosition", (void*) GeographicMapCellPositionArea_getNextSurroundingGeographicMapCellPosition);
}

static void GeographicMapCellPositionArea_initFields(GeographicMapCellPositionArea* this) {
    this->cellPositionsUtil = CellPositionsUtil_getInstance();
    this->layerCoveringCellPositionsUtil = LayerCoveringCellPositionsUtil_getInstance();
    this->reusableOccupyingGeographicMapCellPositionList = BasicArrayListS_new(4);
    this->reusableSurroundingGeographicMapCellPositionList = BasicArrayListS_new(12);
    this->surroundingCircularIndexUtil = CircularIndexUtil_createInstance(0);
    
    this->LIST = BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
    this->occupyingGeographicMapCellPositionList = this->LIST;
    this->surroundingGeographicMapCellPositionList = this->LIST;
}


void GeographicMapCellPositionArea_init(GeographicMapCellPositionArea* this, AllBinaryLayer* layerInterface) {
    GeographicMapCellPositionArea_register();
    GeographicMapCellPositionAreaBase_init(&this->base);
    GeographicMapCellPositionArea_initFields(this);
        this->layerInterface = layerInterface;
}

GeographicMapCellPositionArea* GeographicMapCellPositionArea_new(AllBinaryLayer* layerInterface) {
    GeographicMapCellPositionArea* this = java_object_alloc(sizeof(GeographicMapCellPositionArea), "GeographicMapCellPositionArea");
    GeographicMapCellPositionArea_init(this, layerInterface);
    return this;
}


// throws Exception
void GeographicMapCellPositionArea_update(GeographicMapCellPositionArea* this, BasicGeographicMap* geographicMapInterface) {
        this->occupyingGeographicMapCellPositionList = LayerCoveringCellPositionsUtil_getAllXY(this->layerCoveringCellPositionsUtil, geographicMapInterface, this->layerInterface, AllBinaryLayer_getXP(this->layerInterface), AllBinaryLayer_getYP(this->layerInterface), this->reusableOccupyingGeographicMapCellPositionList);
        this->surroundingGeographicMapCellPositionList = CellPositionsUtil_getAllSurrounding(this->cellPositionsUtil, geographicMapInterface, this->occupyingGeographicMapCellPositionList, this->reusableSurroundingGeographicMapCellPositionList);
        CircularIndexUtil_setSize(this->surroundingCircularIndexUtil, BasicArrayList_size(this->surroundingGeographicMapCellPositionList));
}


BasicArrayList* GeographicMapCellPositionArea_getOccupyingGeographicMapCellPositionList(GeographicMapCellPositionArea* this) {
        return this->occupyingGeographicMapCellPositionList;
}


BasicArrayList* GeographicMapCellPositionArea_getSurroundingGeographicMapCellPositionList(GeographicMapCellPositionArea* this) {
        return this->surroundingGeographicMapCellPositionList;
}


GeographicMapCellPosition* GeographicMapCellPositionArea_getNextSurroundingGeographicMapCellPosition(GeographicMapCellPositionArea* this) {
        GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(this->surroundingGeographicMapCellPositionList, CircularIndexUtil_getIndex(this->surroundingCircularIndexUtil)));
        CircularIndexUtil_next(this->surroundingCircularIndexUtil);
        return geographicMapCellPosition;
}

