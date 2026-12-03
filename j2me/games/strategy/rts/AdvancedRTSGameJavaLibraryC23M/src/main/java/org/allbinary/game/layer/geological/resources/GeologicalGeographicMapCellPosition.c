// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResource.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#endif





void GeologicalGeographicMapCellPosition_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeologicalGeographicMapCellPosition_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalGeographicMapCellPosition", "GeographicMapCellPosition");
    java_register_method("GeologicalGeographicMapCellPosition", "getGeologicalResource", (void*) GeologicalGeographicMapCellPosition_getGeologicalResource);
}

static void GeologicalGeographicMapCellPosition_initFields(GeologicalGeographicMapCellPosition* this) {
    
}


void GeologicalGeographicMapCellPosition_init(GeologicalGeographicMapCellPosition* this, int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height, GeologicalResource* geologicalResource) {
    GeologicalGeographicMapCellPosition_register();
        GeographicMapCellPosition_init(&this->base, column, row, columns, rows, width, height);
        GeologicalGeographicMapCellPosition_initFields(this);
        this->geologicalResource = geologicalResource;
}

GeologicalGeographicMapCellPosition* GeologicalGeographicMapCellPosition_new(int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height, GeologicalResource* geologicalResource) {
    GeologicalGeographicMapCellPosition* this = java_object_alloc(sizeof(GeologicalGeographicMapCellPosition), "GeologicalGeographicMapCellPosition");
    GeologicalGeographicMapCellPosition_init(this, column, row, columns, rows, width, height, geologicalResource);
    return this;
}


GeologicalResource* GeologicalGeographicMapCellPosition_getGeologicalResource(GeologicalGeographicMapCellPosition* this) {
        return this->geologicalResource;
}

