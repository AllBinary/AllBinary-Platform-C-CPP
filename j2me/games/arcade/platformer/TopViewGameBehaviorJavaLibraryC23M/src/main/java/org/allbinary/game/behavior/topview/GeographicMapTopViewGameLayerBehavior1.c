// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/GeographicMapTopViewGameLayerBehavior1.h"
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/physics/acceleration/GravityUtil.h"
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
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
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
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
#if __has_include("org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h"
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
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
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
#if __has_include("org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h"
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
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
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






static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior1_getLeftPosition(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer);

static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior1_getRightPosition(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer);






void GeographicMapTopViewGameLayerBehavior1_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapTopViewGameLayerBehavior1_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapTopViewGameLayerBehavior1", "GeographicMapTopViewLayerBehavior");
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "gravity", (void*) GeographicMapTopViewGameLayerBehavior1_gravity);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "getPosition", (void*) GeographicMapTopViewGameLayerBehavior1_getPosition);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "getLeftPosition", (void*) GeographicMapTopViewGameLayerBehavior1_getLeftPosition);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "getRightPosition", (void*) GeographicMapTopViewGameLayerBehavior1_getRightPosition);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation", (void*) GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "moveAndLand", (void*) GeographicMapTopViewGameLayerBehavior1_moveAndLand);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "move", (void*) GeographicMapTopViewGameLayerBehavior1_move);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "left", (void*) GeographicMapTopViewGameLayerBehavior1_left);
    java_register_method("GeographicMapTopViewGameLayerBehavior1", "right", (void*) GeographicMapTopViewGameLayerBehavior1_right);
}

static void GeographicMapTopViewGameLayerBehavior1_initFields(GeographicMapTopViewGameLayerBehavior1* this) {
    this->logUtil = LogUtil_getInstance();
    this->gravityUtil = GravityUtil_getInstance();
    this->geographicMapBehavior = MultiGeographicMapBehavior_new();
    
    
    this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


void GeographicMapTopViewGameLayerBehavior1_init(GeographicMapTopViewGameLayerBehavior1* this, int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY) {
    GeographicMapTopViewGameLayerBehavior1_register();
        GeographicMapTopViewLayerBehavior_init(&this->base, maxGravityActionIndex);
        GeographicMapTopViewGameLayerBehavior1_initFields(this);
        this->autoStepBlocks = autoStepBlocks;
        this->offsetY = offsetY;
}

GeographicMapTopViewGameLayerBehavior1* GeographicMapTopViewGameLayerBehavior1_new(int32_t maxGravityActionIndex, bool autoStepBlocks, int32_t offsetY) {
    GeographicMapTopViewGameLayerBehavior1* this = java_object_alloc(sizeof(GeographicMapTopViewGameLayerBehavior1), "GeographicMapTopViewGameLayerBehavior1");
    GeographicMapTopViewGameLayerBehavior1_init(this, maxGravityActionIndex, autoStepBlocks, offsetY);
    return this;
}


// throws Exception
void GeographicMapTopViewGameLayerBehavior1_gravity(GeographicMapTopViewGameLayerBehavior1* this, VelocityProperties* velocityProperties, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition) {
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
GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior1_getPosition(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer, int32_t x, int32_t y) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + -x + AllBinaryLayer_getWidth(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + -y + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior1_getLeftPosition(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
static GeographicMapCellPosition* GeographicMapTopViewGameLayerBehavior1_getRightPosition(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, AllBinaryLayer* layer) {
        int32_t xCellPosition = AllBinaryLayer_getXP(layer) + AllBinaryLayer_getWidth(layer);
        int32_t yCellPosition = AllBinaryLayer_getYP(layer) + AllBinaryLayer_getHeight(layer);
        return BasicGeographicMap_getCellPositionAtXYNoThrow(geographicMapInterfaceArray[0], xCellPosition, yCellPosition);
}


// throws Exception
GeographicMapCellPosition* (GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior1_getPosition(this, geographicMapInterfaceArray, layer, x, y);
        if (this->previousGeographicMapCellPosition != geographicMapCellPosition && geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            GeographicMapCellPosition* possibleStepGeographicMapCellPosition = geographicMapCellPosition;
            AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterfaceArray[0]);
            if (CellPosition_getColumn(possibleStepGeographicMapCellPosition) > 0 && CellPosition_getRow(possibleStepGeographicMapCellPosition) > 0 && CellPosition_getColumn(possibleStepGeographicMapCellPosition) < AllBinaryTiledLayer_getColumns(tiledLayer) && CellPosition_getRow(possibleStepGeographicMapCellPosition) < AllBinaryTiledLayer_getRows(tiledLayer)) {
                MultiGeographicMapBehavior_getCellTypeAt(this->geographicMapBehavior, geographicMapInterfaceArray, geographicMapCellTypeArray, possibleStepGeographicMapCellPosition);
                bool hasSolidBlock = GeographicMapTopViewLayerBehavior_hasSolidBlock((void*) this, geographicMapInterfaceArray, geographicMapCellTypeArray);
                if (hasSolidBlock) {
                    BasicDecimal_setint(BasicVelocityProperties_getVelocityXBasicDecimalP(velocityProperties), 0);
                    this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                    return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
                } else {
                    this->previousGeographicMapCellPosition = possibleStepGeographicMapCellPosition;
                    return possibleStepGeographicMapCellPosition;
                }
            }
        }
        this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


// throws Exception
void (GeographicMapTopViewGameLayerBehavior1_moveAndLand)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        if (geographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            TopViewCharacterInterface* topViewCharacterInterface = (((TopViewCharacterInterface*) layer));
            TopViewCharacterInterface_terrainMove(topViewCharacterInterface, geographicMapInterfaceArray, geographicMapCellTypeArray, x, y);
        } else {
        }
}


// throws Exception
bool (GeographicMapTopViewGameLayerBehavior1_move)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior1_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation(this, geographicMapInterfaceArray, geographicMapCellTypeArray, velocityProperties, layer, x, y);
        GeographicMapTopViewGameLayerBehavior1_moveAndLand(this, geographicMapInterfaceArray, geographicMapCellTypeArray, geographicMapCellPosition, velocityProperties, layer, x, y);
        if (geographicMapCellPosition == (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            return false;
        } else {
            return true;
        }
}


// throws Exception
void (GeographicMapTopViewGameLayerBehavior1_left)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior1_getLeftPosition(this, geographicMapInterfaceArray, layer);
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
void (GeographicMapTopViewGameLayerBehavior1_right)(GeographicMapTopViewGameLayerBehavior1* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapTopViewGameLayerBehavior1_getRightPosition(this, geographicMapInterfaceArray, layer);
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

