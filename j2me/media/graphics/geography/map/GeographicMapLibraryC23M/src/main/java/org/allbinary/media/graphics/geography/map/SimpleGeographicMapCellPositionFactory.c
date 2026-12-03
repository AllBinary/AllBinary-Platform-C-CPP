// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif


GeographicMapCellPosition* SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION;


void SimpleGeographicMapCellPositionFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION = GeographicMapCellPosition_new(-1, -1, -1, -1, -1, -1);
}

void SimpleGeographicMapCellPositionFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SimpleGeographicMapCellPositionFactory", nullptr);
    java_register_method("SimpleGeographicMapCellPositionFactory", "<new>", (void*) SimpleGeographicMapCellPositionFactory_new);
    java_register_method("SimpleGeographicMapCellPositionFactory", "getInstance", (void*) SimpleGeographicMapCellPositionFactory_getInstance);
}

void SimpleGeographicMapCellPositionFactory_init(SimpleGeographicMapCellPositionFactory* this) {
    SimpleGeographicMapCellPositionFactory_register();
}

SimpleGeographicMapCellPositionFactory* SimpleGeographicMapCellPositionFactory_new(void) {
    SimpleGeographicMapCellPositionFactory* this = java_object_alloc(sizeof(SimpleGeographicMapCellPositionFactory), "SimpleGeographicMapCellPositionFactory");
    SimpleGeographicMapCellPositionFactory_init(this);
    return this;
}


GeographicMapCellPosition* SimpleGeographicMapCellPositionFactory_getInstance(SimpleGeographicMapCellPositionFactory* this, BasicGeographicMap* geographicMapInterface, int32_t i_column, int32_t i_row, int32_t columns, int32_t rows, int32_t width, int32_t height) {
        return GeographicMapCellPosition_new(i_column, i_row, columns, rows, width, height);
}

