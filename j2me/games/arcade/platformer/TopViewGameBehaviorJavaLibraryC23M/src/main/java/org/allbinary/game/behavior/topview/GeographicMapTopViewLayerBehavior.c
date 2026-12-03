// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/GeographicMapTopViewLayerBehavior.h"
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellTypeFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/behavior/topview/TopViewGameLayerBehavior.h")
#include "org/allbinary/game/behavior/topview/TopViewGameLayerBehavior.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif














void GeographicMapTopViewLayerBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapTopViewLayerBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapTopViewLayerBehavior", "TopViewGameLayerBehavior");
    java_register_method("GeographicMapTopViewLayerBehavior", "getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation", (void*) GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation);
    java_register_method("GeographicMapTopViewLayerBehavior", "getGeographicMapCellPositionIfNotSolidBlockOrOffMap", (void*) GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMap);
    java_register_method("GeographicMapTopViewLayerBehavior", "getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap", (void*) GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap);
    java_register_method("GeographicMapTopViewLayerBehavior", "gravity", (void*) GeographicMapTopViewLayerBehavior_gravity);
    java_register_method("GeographicMapTopViewLayerBehavior", "left", (void*) GeographicMapTopViewLayerBehavior_left);
    java_register_method("GeographicMapTopViewLayerBehavior", "move", (void*) GeographicMapTopViewLayerBehavior_move);
    java_register_method("GeographicMapTopViewLayerBehavior", "moveAndLand", (void*) GeographicMapTopViewLayerBehavior_moveAndLand);
    java_register_method("GeographicMapTopViewLayerBehavior", "right", (void*) GeographicMapTopViewLayerBehavior_right);
    java_register_method("GeographicMapTopViewLayerBehavior", "hasSolidBlock", (void*) GeographicMapTopViewLayerBehavior_hasSolidBlock);
    java_register_method("GeographicMapTopViewLayerBehavior", "isOffMap", (void*) GeographicMapTopViewLayerBehavior_isOffMap);
}


void GeographicMapTopViewLayerBehavior_init(GeographicMapTopViewLayerBehavior* this, int32_t maxGravityActionIndex) {
    GeographicMapTopViewLayerBehavior_register();
        TopViewGameLayerBehavior_init(&this->base, maxGravityActionIndex);
}

GeographicMapTopViewLayerBehavior* GeographicMapTopViewLayerBehavior_new(int32_t maxGravityActionIndex) {
    GeographicMapTopViewLayerBehavior* this = java_object_alloc(sizeof(GeographicMapTopViewLayerBehavior), "GeographicMapTopViewLayerBehavior");
    GeographicMapTopViewLayerBehavior_init(this, maxGravityActionIndex);
    return this;
}


// throws Exception
GeographicMapCellPosition* GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


// throws Exception
GeographicMapCellPosition* GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionIfNotSolidBlockOrOffMap(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


// throws Exception
GeographicMapCellPosition* GeographicMapTopViewLayerBehavior_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, BasicArrayList* geographicMapCellPositionList, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
        return (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}


// throws Exception
void GeographicMapTopViewLayerBehavior_gravity(GeographicMapTopViewLayerBehavior* this, VelocityProperties* velocityProperties, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition) {
}


// throws Exception
void GeographicMapTopViewLayerBehavior_left(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
}


// throws Exception
bool GeographicMapTopViewLayerBehavior_move(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
        return false;
}


// throws Exception
void GeographicMapTopViewLayerBehavior_moveAndLand(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition, VelocityProperties* velocityProperties, AllBinaryLayer* layer, int32_t x, int32_t y) {
}


// throws Exception
void GeographicMapTopViewLayerBehavior_right(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, VelocityProperties* velocityProperties, AllBinaryLayer* layer) {
}


bool GeographicMapTopViewLayerBehavior_hasSolidBlock(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray) {
        int32_t size = java_array_length(geographicMapInterfaceArray);
        BasicTopViewGeographicMapCellTypeFactory* basicTopViewGeographicMapCellTypeFactory = nullptr;
        for (int32_t index = 0; index < size; index++) {
            basicTopViewGeographicMapCellTypeFactory = ((BasicTopViewGeographicMapCellTypeFactory*) BasicGeographicMap_getGeographicMapCellTypeFactory(geographicMapInterfaceArray[index]));
            if (BasicTopViewGeographicMapCellType_isType(basicTopViewGeographicMapCellTypeFactory->BLOCK_CELL_TYPE, geographicMapCellTypeArray[index])) {
                return true;
            }
        }
        return false;
}


bool GeographicMapTopViewLayerBehavior_isOffMap(GeographicMapTopViewLayerBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray) {
        int32_t size = java_array_length(geographicMapInterfaceArray);
        BasicTopViewGeographicMapCellTypeFactory* basicTopViewGeographicMapCellTypeFactory = nullptr;
        for (int32_t index = 0; index < size; index++) {
            basicTopViewGeographicMapCellTypeFactory = ((BasicTopViewGeographicMapCellTypeFactory*) BasicGeographicMap_getGeographicMapCellTypeFactory(geographicMapInterfaceArray[index]));
            if (BasicTopViewGeographicMapCellType_isType(basicTopViewGeographicMapCellTypeFactory->OFF_MAP_CELL_TYPE, geographicMapCellTypeArray[index])) {
                return true;
            }
        }
        return false;
}

