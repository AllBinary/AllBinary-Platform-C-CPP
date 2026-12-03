// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinderGraphVisitorFactoryBase.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFinderGraphVisitorBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinderGraphVisitorBase.h"
#endif




void PathFinderGraphVisitorFactoryBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFinderGraphVisitorFactoryBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFinderGraphVisitorFactoryBase", nullptr);
    java_register_method("PathFinderGraphVisitorFactoryBase", "<new>", (void*) PathFinderGraphVisitorFactoryBase_new);
    java_register_method("PathFinderGraphVisitorFactoryBase", "getInstance", (void*) PathFinderGraphVisitorFactoryBase_getInstance);
}

void PathFinderGraphVisitorFactoryBase_init(PathFinderGraphVisitorFactoryBase* this) {
    PathFinderGraphVisitorFactoryBase_register();
}

PathFinderGraphVisitorFactoryBase* PathFinderGraphVisitorFactoryBase_new(void) {
    PathFinderGraphVisitorFactoryBase* this = java_object_alloc(sizeof(PathFinderGraphVisitorFactoryBase), "PathFinderGraphVisitorFactoryBase");
    PathFinderGraphVisitorFactoryBase_init(this);
    return this;
}


PathFinderGraphVisitorBase* PathFinderGraphVisitorFactoryBase_getInstance(PathFinderGraphVisitorFactoryBase* this, BasicGeographicMap* geographicMapInterface) {
        java_throw(java_exception_new("RuntimeException", ""));
}

