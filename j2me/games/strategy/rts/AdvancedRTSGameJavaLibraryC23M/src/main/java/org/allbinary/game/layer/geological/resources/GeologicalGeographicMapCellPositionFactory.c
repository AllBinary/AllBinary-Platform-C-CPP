// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPositionFactory.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/rand/MyRandomFactory.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResource.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/game/rand/MyRandomFactory.h")
#include "org/allbinary/game/rand/MyRandomFactory.h"
#endif





void GeologicalGeographicMapCellPositionFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeologicalGeographicMapCellPositionFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalGeographicMapCellPositionFactory", nullptr);
    java_register_method("GeologicalGeographicMapCellPositionFactory", "getInstance", (void*) GeologicalGeographicMapCellPositionFactory_getInstance);
}

static void GeologicalGeographicMapCellPositionFactory_initFields(GeologicalGeographicMapCellPositionFactory* this) {
    
}


void GeologicalGeographicMapCellPositionFactory_init(GeologicalGeographicMapCellPositionFactory* this, int32_t* resourcePerMapCellType) {
    GeologicalGeographicMapCellPositionFactory_register();
    GeologicalGeographicMapCellPositionFactory_initFields(this);
        this->resourcePerMapCellType = resourcePerMapCellType;
}

GeologicalGeographicMapCellPositionFactory* GeologicalGeographicMapCellPositionFactory_new(int32_t* resourcePerMapCellType) {
    GeologicalGeographicMapCellPositionFactory* this = java_object_alloc(sizeof(GeologicalGeographicMapCellPositionFactory), "GeologicalGeographicMapCellPositionFactory");
    GeologicalGeographicMapCellPositionFactory_init(this, resourcePerMapCellType);
    return this;
}


// throws Exception
GeographicMapCellPosition* GeologicalGeographicMapCellPositionFactory_getInstance(GeologicalGeographicMapCellPositionFactory* this, BasicGeographicMap* geographicMapInterface, int32_t i_column, int32_t i_row, int32_t columns, int32_t rows, int32_t width, int32_t height) {
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        int32_t resources = this->resourcePerMapCellType[AllBinaryTiledLayer_getCell(tiledLayer, i_column, i_row)] + MyRandomFactory_getAbsoluteNextInt(MyRandomFactory_getInstance(), 1000);
        return GeologicalGeographicMapCellPosition_new(i_column, i_row, columns, rows, width, height, GeologicalResource_new(resources));
}

