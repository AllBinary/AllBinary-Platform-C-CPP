// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/MultipassState.h")
#include "org/allbinary/media/graphics/geography/pathfinding/MultipassState.h"
#endif


GeographicPathFinderBase* GeographicPathFinderBase_NULL_GEOGRAPHIC_PATH_FINDER_BASE;



void GeographicPathFinderBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicPathFinderBase_NULL_GEOGRAPHIC_PATH_FINDER_BASE = GeographicPathFinderBase_new();
}

void GeographicPathFinderBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicPathFinderBase", nullptr);
    java_register_method("GeographicPathFinderBase", "<new>", (void*) GeographicPathFinderBase_new);
    java_register_method("GeographicPathFinderBase", "searchTotalPath", (void*) GeographicPathFinderBase_searchTotalPath);
    java_register_method("GeographicPathFinderBase", "searchTotalPathN", (void*) GeographicPathFinderBase_searchTotalPathN);
}

static void GeographicPathFinderBase_initFields(GeographicPathFinderBase* this) {
    this->commonStrings = CommonStrings_getInstance();
}

void GeographicPathFinderBase_init(GeographicPathFinderBase* this) {
    GeographicPathFinderBase_register();
    GeographicPathFinderBase_initFields(this);
}

GeographicPathFinderBase* GeographicPathFinderBase_new(void) {
    GeographicPathFinderBase* this = java_object_alloc(sizeof(GeographicPathFinderBase), "GeographicPathFinderBase");
    GeographicPathFinderBase_init(this);
    return this;
}


// throws Exception
BasicArrayList* GeographicPathFinderBase_searchTotalPath(GeographicPathFinderBase* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, int32_t totalPaths) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
BasicArrayList* GeographicPathFinderBase_searchTotalPathN(GeographicPathFinderBase* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, int32_t totalPaths, MultipassState* multipassState) {
        java_throw(java_exception_new("RuntimeException", ""));
}

