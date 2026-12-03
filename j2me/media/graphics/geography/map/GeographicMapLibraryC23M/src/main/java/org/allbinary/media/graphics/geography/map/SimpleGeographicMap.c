// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMap.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/string/CommonStrings.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif











static void SimpleGeographicMap_setForegroundBasicColor(SimpleGeographicMap* this, BasicColor* foregroundBasicColor);


static void SimpleGeographicMap_setBackgroundBasicColor(SimpleGeographicMap* this, BasicColor* backgroundBasicColor);

void SimpleGeographicMap_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SimpleGeographicMap_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SimpleGeographicMap", nullptr);
    java_register_method("SimpleGeographicMap", "getId", (void*) SimpleGeographicMap_getId);
    java_register_method("SimpleGeographicMap", "getName", (void*) SimpleGeographicMap_getName);
    java_register_method("SimpleGeographicMap", "reset", (void*) SimpleGeographicMap_reset);
    java_register_method("SimpleGeographicMap", "getAllBinaryTiledLayer", (void*) SimpleGeographicMap_getAllBinaryTiledLayer);
    java_register_method("SimpleGeographicMap", "getCellTypeAt", (void*) SimpleGeographicMap_getCellTypeAt);
    java_register_method("SimpleGeographicMap", "getCellTypeFromMapCellTypeInt", (void*) SimpleGeographicMap_getCellTypeFromMapCellTypeInt);
    java_register_method("SimpleGeographicMap", "getForegroundBasicColor", (void*) SimpleGeographicMap_getForegroundBasicColor);
    java_register_method("SimpleGeographicMap", "setForegroundBasicColor", (void*) SimpleGeographicMap_setForegroundBasicColor);
    java_register_method("SimpleGeographicMap", "getBackgroundBasicColor", (void*) SimpleGeographicMap_getBackgroundBasicColor);
    java_register_method("SimpleGeographicMap", "setBackgroundBasicColor", (void*) SimpleGeographicMap_setBackgroundBasicColor);
}

static void SimpleGeographicMap_initFields(SimpleGeographicMap* this) {
    this->commonStrings = CommonStrings_getInstance();
    
    
    
    
    this->foregroundBasicColor = BasicColorFactory_getInstance()->NULL_COLOR;
    this->backgroundBasicColor = BasicColorFactory_getInstance()->NULL_COLOR;
    this->geographicMapCellTypeFactory = GeographicMapCellTypeFactory_getInstance();
}


void SimpleGeographicMap_init(SimpleGeographicMap* this, int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor) {
    SimpleGeographicMap_register();
    SimpleGeographicMap_initFields(this);
        this->id = id;
        this->name = name;
        this->cellTypeIdToGeographicMapCellType = cellTypeIdToGeographicMapCellType;
        this->tiledLayer = tiledLayer;
        SimpleGeographicMap_setBackgroundBasicColor(this, backgroundBasicColor);
        SimpleGeographicMap_setForegroundBasicColor(this, foregroundBasicColor);
}

SimpleGeographicMap* SimpleGeographicMap_new(int32_t id, const char* name, int32_t* cellTypeIdToGeographicMapCellType, AllBinaryTiledLayer* tiledLayer, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor) {
    SimpleGeographicMap* this = java_object_alloc(sizeof(SimpleGeographicMap), "SimpleGeographicMap");
    SimpleGeographicMap_init(this, id, name, cellTypeIdToGeographicMapCellType, tiledLayer, foregroundBasicColor, backgroundBasicColor);
    return this;
}


int32_t SimpleGeographicMap_getId(SimpleGeographicMap* this) {
        return this->id;
}


const char* SimpleGeographicMap_getName(SimpleGeographicMap* this) {
        return this->name;
}


void SimpleGeographicMap_reset(SimpleGeographicMap* this) {
}


AllBinaryTiledLayer* SimpleGeographicMap_getAllBinaryTiledLayer(SimpleGeographicMap* this) {
        return this->tiledLayer;
}


// throws Exception
GeographicMapCellType* SimpleGeographicMap_getCellTypeAt(SimpleGeographicMap* this, GeographicMapCellPosition* cellPosition) {
        int32_t i_column = CellPosition_getColumn(cellPosition);
        int32_t i_row = CellPosition_getRow(cellPosition);
        int32_t cellTypeId = AllBinaryTiledLayer_getCell(this->tiledLayer, i_column, i_row);
        if (cellTypeId < 0) {
            cellTypeId = AllBinaryTiledLayer_getAnimatedTile(this->tiledLayer, cellTypeId);
        }
        return GeographicMapCellTypeFactory_get(this->geographicMapCellTypeFactory, this->cellTypeIdToGeographicMapCellType[cellTypeId]);
}


int32_t SimpleGeographicMap_getCellTypeFromMapCellTypeInt(SimpleGeographicMap* this, int32_t cellTypeId) {
        return this->cellTypeIdToGeographicMapCellType[cellTypeId];
}


BasicColor* SimpleGeographicMap_getForegroundBasicColor(SimpleGeographicMap* this) {
        return this->foregroundBasicColor;
}


static void SimpleGeographicMap_setForegroundBasicColor(SimpleGeographicMap* this, BasicColor* foregroundBasicColor) {
        this->foregroundBasicColor = foregroundBasicColor;
}


BasicColor* SimpleGeographicMap_getBackgroundBasicColor(SimpleGeographicMap* this) {
        return this->backgroundBasicColor;
}


static void SimpleGeographicMap_setBackgroundBasicColor(SimpleGeographicMap* this, BasicColor* backgroundBasicColor) {
        this->backgroundBasicColor = backgroundBasicColor;
}

