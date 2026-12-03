// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/GeographicMapTopViewGameLayerBehavior2.h"
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/physics/acceleration/GravityUtil.h"
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#if __has_include("org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h")
#include "org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h"
#endif
#if __has_include("org/allbinary/game/behavior/topview/TopViewCharacterInterface.h")
#include "org/allbinary/game/behavior/topview/TopViewCharacterInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/game/behavior/topview/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/behavior/topview/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/physics/acceleration/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/physics/acceleration/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/physics/velocity/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/game/behavior/topview/BasicDecimal.h")
#include "org/allbinary/game/behavior/topview/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/physics/acceleration/BasicDecimal.h")
#include "org/allbinary/game/physics/acceleration/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/BasicDecimal.h")
#include "org/allbinary/game/physics/velocity/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/layer/BasicDecimal.h")
#include "org/allbinary/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/behavior/topview/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/behavior/topview/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/physics/acceleration/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/physics/acceleration/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/physics/velocity/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/game/behavior/topview/BasicDecimal.h")
#include "org/allbinary/game/behavior/topview/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/physics/acceleration/BasicDecimal.h")
#include "org/allbinary/game/physics/acceleration/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/BasicDecimal.h")
#include "org/allbinary/game/physics/velocity/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/layer/BasicDecimal.h")
#include "org/allbinary/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif





static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionTopLeft(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y);

static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionTopRight(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y);

static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionBottomLeft(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y);

static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionBottomRight(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y);

static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getLeftPosition(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer);

static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getRightPosition(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer);







void GeographicMapTopViewGameLayerBehavior2_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapTopViewGameLayerBehavior2_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapTopViewGameLayerBehavior2", "GeographicMapTopViewLayerBehavior");
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "gravity", (void*) GeographicMapTopViewGameLayerBehavior2_gravity);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getPositionTopLeft", (void*) GeographicMapTopViewGameLayerBehavior2_getPositionTopLeft);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getPositionTopRight", (void*) GeographicMapTopViewGameLayerBehavior2_getPositionTopRight);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getPositionBottomLeft", (void*) GeographicMapTopViewGameLayerBehavior2_getPositionBottomLeft);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getPositionBottomRight", (void*) GeographicMapTopViewGameLayerBehavior2_getPositionBottomRight);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getLeftPosition", (void*) GeographicMapTopViewGameLayerBehavior2_getLeftPosition);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getRightPosition", (void*) GeographicMapTopViewGameLayerBehavior2_getRightPosition);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation", (void*) GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "getGeographicMapCellPositionIfNotSolidBlockOrOffMap", (void*) GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "moveAndLand", (void*) GeographicMapTopViewGameLayerBehavior2_moveAndLand);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "move", (void*) GeographicMapTopViewGameLayerBehavior2_move);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "left", (void*) GeographicMapTopViewGameLayerBehavior2_left);
    java_register_method("GeographicMapTopViewGameLayerBehavior2", "right", (void*) GeographicMapTopViewGameLayerBehavior2_right);
}

static void GeographicMapTopViewGameLayerBehavior2_initFields(GeographicMapTopViewGameLayerBehavior2* this) {
    this->gravityUtil = GravityUtil_getInstance();
    this->geographicMapBehavior = MultiGeographicMapBehavior_new();
    
    
    this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


void GeographicMapTopViewGameLayerBehavior2_init(GeographicMapTopViewGameLayerBehavior2* this, int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY) {
    GeographicMapTopViewGameLayerBehavior2_register();
        GeographicMapTopViewLayerBehavior_init(&this->base, maxGravityActionIndex);
        GeographicMapTopViewGameLayerBehavior2_initFields(this);
        this->autoStepBlocks = autoStepBlocks;
        this->offsetY = offsetY;
}

GeographicMapTopViewGameLayerBehavior2* GeographicMapTopViewGameLayerBehavior2_new(int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY) {
    GeographicMapTopViewGameLayerBehavior2* this = java_object_alloc(sizeof(GeographicMapTopViewGameLayerBehavior2), "GeographicMapTopViewGameLayerBehavior2");
    GeographicMapTopViewGameLayerBehavior2_init(this, maxGravityActionIndex, autoStepBlocks, offsetY);
    return this;
}


// throws Exception
void GeographicMapTopViewGameLayerBehavior2_gravity(GeographicMapTopViewGameLayerBehavior2* this, VelocityProperties* velocityProperties, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition) {
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            MultiGeographicMapBehavior_getCellTypeAt(this->geographicMapBehavior, geographicMapInterfaceArray, geographicMapCellTypeArray, geographicMapCellPosition);
            bool hasSolidBlock = GeographicMapTopViewLayerBehavior_hasSolidBlock((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
            if (!hasSolidBlock) {
                GravityUtil_process(this->gravityUtil, velocityProperties, this->gravityUtil->GAME_GRAVITY_VELOCITY);
                VelocityProperties_limitXYToForwardAndReverseMaxVelocity(velocityProperties);
                TopViewGameLayerBehavior_gravity((void*) this);
            } else {
            }
        }
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionTopLeft(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + -x;
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + -y;
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionTopRight(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + -x + AllBinaryLayer_getWidth(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + -y;
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionBottomLeft(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + -x;
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + -y + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getPositionBottomRight(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + -x + AllBinaryLayer_getWidth(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + -y + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getLeftPosition(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior2_getRightPosition(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + AllBinaryLayer_getWidth(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
GeographicMapCellPosition* (GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        GeographicMapCellPosition* geographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        GeographicMapCellPosition* topLeftGeographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getPositionTopLeft(this, geographicMapInterfaceArray, layer, x, y);
        geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(this, geographicMapInterfaceArray, geographicMapCellTypeArray, topLeftGeographicMapCellPosition, velocityProperties, layer);
        if (geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        }
        GeographicMapCellPosition* topRightGeographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getPositionTopRight(this, geographicMapInterfaceArray, layer, x, y);
        geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(this, geographicMapInterfaceArray, geographicMapCellTypeArray, topRightGeographicMapCellPosition, velocityProperties, layer);
        if (geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        }
        GeographicMapCellPosition* bottomLeftGeographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getPositionBottomLeft(this, geographicMapInterfaceArray, layer, x, y);
        geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(this, geographicMapInterfaceArray, geographicMapCellTypeArray, bottomLeftGeographicMapCellPosition, velocityProperties, layer);
        if (geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        }
        GeographicMapCellPosition* bottomRightGeographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getPositionBottomRight(this, geographicMapInterfaceArray, layer, x, y);
        geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(this, geographicMapInterfaceArray, geographicMapCellTypeArray, bottomRightGeographicMapCellPosition, velocityProperties, layer);
        if (geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
        } else {
        }
        return geographicMapCellPosition;
}


// throws Exception
GeographicMapCellPosition* (GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMap)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            GeographicMapCellPosition* possibleStepGeographicMapCellPosition = geographicMapCellPosition;
            AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterfaceArray[0]);
            if (CellPosition_getColumn(possibleStepGeographicMapCellPosition) > 0 && CellPosition_getRow(possibleStepGeographicMapCellPosition) > 0 && CellPosition_getColumn(possibleStepGeographicMapCellPosition) < AllBinaryTiledLayer_getColumns(tiledLayer) && CellPosition_getRow(possibleStepGeographicMapCellPosition) < AllBinaryTiledLayer_getRows(tiledLayer)) {
                MultiGeographicMapBehavior_getCellTypeAt(this->geographicMapBehavior, geographicMapInterfaceArray, geographicMapCellTypeArray, possibleStepGeographicMapCellPosition);
                bool hasSolidBlock = GeographicMapTopViewLayerBehavior_hasSolidBlock((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
                bool hasOffMap = GeographicMapTopViewLayerBehavior_isOffMap((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
                if (hasSolidBlock || hasOffMap) {
                    this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                    return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                } else {
                    this->previousGeographicMapCellPosition = possibleStepGeographicMapCellPosition;
                    return possibleStepGeographicMapCellPosition;
                }
            }
        } else {
        }
        this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


// throws Exception
void (GeographicMapTopViewGameLayerBehavior2_moveAndLand)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            TopViewCharacterInterface* topViewCharacterInterface = (((TopViewCharacterInterface*) layer));
            TopViewCharacterInterface_terrainMove(topViewCharacterInterface, geographicMapInterfaceArray, geographicMapCellTypeArray, x, y);
        } else {
        }
}


// throws Exception
bool (GeographicMapTopViewGameLayerBehavior2_move)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation(this, geographicMapInterfaceArray, geographicMapCellTypeArray, velocityProperties, layer, x, y);
        GeographicMapTopViewGameLayerBehavior2_moveAndLand(this, geographicMapInterfaceArray, geographicMapCellTypeArray, geographicMapCellPosition, velocityProperties, layer, x, y);
        if (geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            return false;
        } else {
            return true;
        }
}


// throws Exception
void (GeographicMapTopViewGameLayerBehavior2_left)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getLeftPosition(this, geographicMapInterfaceArray, layer);
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            GeographicMapCellPosition* possibleStepGeographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterfaceArray[0]), CellPosition_getColumn(geographicMapCellPosition), CellPosition_getRow(geographicMapCellPosition) - 1);
            MultiGeographicMapBehavior_getCellTypeAt(this->geographicMapBehavior, geographicMapInterfaceArray, geographicMapCellTypeArray, possibleStepGeographicMapCellPosition);
            bool hasSolidBlock = GeographicMapTopViewLayerBehavior_hasSolidBlock((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
            if (hasSolidBlock) {
                if (this->autoStepBlocks) {
                    TopViewCharacterInterface* topViewCharacterInterface = (((TopViewCharacterInterface*) layer));
                    TopViewCharacterInterface_leftp(topViewCharacterInterface);
                } else {
                    BasicDecimal_setint(BasicVelocityProperties_getVelocityXBasicDecimalP(velocityProperties), 0);
                }
            } else {
                TopViewCharacterInterface* topViewCharacterInterface = (((TopViewCharacterInterface*) layer));
                TopViewCharacterInterface_leftp(topViewCharacterInterface);
            }
        }
}


// throws Exception
void (GeographicMapTopViewGameLayerBehavior2_right)(GeographicMapTopViewGameLayerBehavior2* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior2_getRightPosition(this, geographicMapInterfaceArray, layer);
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            GeographicMapCellPosition* possibleStepGeographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterfaceArray[0]), CellPosition_getColumn(geographicMapCellPosition), CellPosition_getRow(geographicMapCellPosition) - 1);
            MultiGeographicMapBehavior_getCellTypeAt(this->geographicMapBehavior, geographicMapInterfaceArray, geographicMapCellTypeArray, possibleStepGeographicMapCellPosition);
            bool hasSolidBlock = GeographicMapTopViewLayerBehavior_hasSolidBlock((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
            if (hasSolidBlock) {
                if (this->autoStepBlocks) {
                    TopViewCharacterInterface* topViewCharacterInterface = (((TopViewCharacterInterface*) layer));
                    TopViewCharacterInterface_rightp(topViewCharacterInterface);
                } else {
                    BasicDecimal_setint(BasicVelocityProperties_getVelocityXBasicDecimalP(velocityProperties), 0);
                }
            } else {
                TopViewCharacterInterface* topViewCharacterInterface = (((TopViewCharacterInterface*) layer));
                TopViewCharacterInterface_rightp(topViewCharacterInterface);
            }
        }
}

