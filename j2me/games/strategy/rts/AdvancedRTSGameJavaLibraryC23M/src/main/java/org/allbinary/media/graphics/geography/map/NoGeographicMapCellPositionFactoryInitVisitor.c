// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/NoGeographicMapCellPositionFactoryInitVisitor.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif




void NoGeographicMapCellPositionFactoryInitVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void NoGeographicMapCellPositionFactoryInitVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NoGeographicMapCellPositionFactoryInitVisitor", nullptr);
    java_register_method("NoGeographicMapCellPositionFactoryInitVisitor", "<new>", (void*) NoGeographicMapCellPositionFactoryInitVisitor_new);
    java_register_method("NoGeographicMapCellPositionFactoryInitVisitor", "visit", (void*) NoGeographicMapCellPositionFactoryInitVisitor_visit);
}

void NoGeographicMapCellPositionFactoryInitVisitor_init(NoGeographicMapCellPositionFactoryInitVisitor* this) {
    NoGeographicMapCellPositionFactoryInitVisitor_register();
}

NoGeographicMapCellPositionFactoryInitVisitor* NoGeographicMapCellPositionFactoryInitVisitor_new(void) {
    NoGeographicMapCellPositionFactoryInitVisitor* this = java_object_alloc(sizeof(NoGeographicMapCellPositionFactoryInitVisitor), "NoGeographicMapCellPositionFactoryInitVisitor");
    NoGeographicMapCellPositionFactoryInitVisitor_init(this);
    return this;
}


// throws Exception
void NoGeographicMapCellPositionFactoryInitVisitor_visit(NoGeographicMapCellPositionFactoryInitVisitor* this, AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition) {
}

