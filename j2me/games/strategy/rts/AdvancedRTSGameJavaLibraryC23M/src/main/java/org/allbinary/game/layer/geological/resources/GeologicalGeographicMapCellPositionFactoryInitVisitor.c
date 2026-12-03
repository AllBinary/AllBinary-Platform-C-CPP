// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPositionFactoryInitVisitor.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResource.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/game/layer/GeologicalResource.h")
#include "org/allbinary/game/layer/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeologicalResource.h")
#include "org/allbinary/media/graphics/geography/map/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeologicalResource.h")
#include "org/allbinary/media/graphics/geography/map/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResource.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#endif




void GeologicalGeographicMapCellPositionFactoryInitVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeologicalGeographicMapCellPositionFactoryInitVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalGeographicMapCellPositionFactoryInitVisitor", nullptr);
    java_register_method("GeologicalGeographicMapCellPositionFactoryInitVisitor", "<new>", (void*) GeologicalGeographicMapCellPositionFactoryInitVisitor_new);
    java_register_method("GeologicalGeographicMapCellPositionFactoryInitVisitor", "visit", (void*) GeologicalGeographicMapCellPositionFactoryInitVisitor_visit);
}

void GeologicalGeographicMapCellPositionFactoryInitVisitor_init(GeologicalGeographicMapCellPositionFactoryInitVisitor* this) {
    GeologicalGeographicMapCellPositionFactoryInitVisitor_register();
}

GeologicalGeographicMapCellPositionFactoryInitVisitor* GeologicalGeographicMapCellPositionFactoryInitVisitor_new(void) {
    GeologicalGeographicMapCellPositionFactoryInitVisitor* this = java_object_alloc(sizeof(GeologicalGeographicMapCellPositionFactoryInitVisitor), "GeologicalGeographicMapCellPositionFactoryInitVisitor");
    GeologicalGeographicMapCellPositionFactoryInitVisitor_init(this);
    return this;
}


// throws Exception
void GeologicalGeographicMapCellPositionFactoryInitVisitor_visit(GeologicalGeographicMapCellPositionFactoryInitVisitor* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition) {
        GeologicalGeographicMapCellPosition* geologicalGeographicMapCellPosition = (((GeologicalGeographicMapCellPosition*) cellPosition));
        GeologicalResource_initMethod(GeologicalGeographicMapCellPosition_getGeologicalResource(geologicalGeographicMapCellPosition));
}

