// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif




void GeographicMapCellPositionBaseFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPositionBaseFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionBaseFactory", nullptr);
    java_register_method("GeographicMapCellPositionBaseFactory", "<new>", (void*) GeographicMapCellPositionBaseFactory_new);
    java_register_method("GeographicMapCellPositionBaseFactory", "getInstance", (void*) GeographicMapCellPositionBaseFactory_getInstance);
}

void GeographicMapCellPositionBaseFactory_init(GeographicMapCellPositionBaseFactory* this) {
    GeographicMapCellPositionBaseFactory_register();
}

GeographicMapCellPositionBaseFactory* GeographicMapCellPositionBaseFactory_new(void) {
    GeographicMapCellPositionBaseFactory* this = java_object_alloc(sizeof(GeographicMapCellPositionBaseFactory), "GeographicMapCellPositionBaseFactory");
    GeographicMapCellPositionBaseFactory_init(this);
    return this;
}


// throws Exception
BasicGeographicMapCellPositionFactory* GeographicMapCellPositionBaseFactory_getInstance(GeographicMapCellPositionBaseFactory* this, BasicGeographicMap* geographicMapInterface) {
        return BasicGeographicMapCellPositionFactory_new(geographicMapInterface);
}

