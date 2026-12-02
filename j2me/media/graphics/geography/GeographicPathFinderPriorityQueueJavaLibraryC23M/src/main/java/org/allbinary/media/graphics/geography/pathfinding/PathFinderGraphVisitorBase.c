// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinderGraphVisitorBase.h"
#include "org/allbinary/util/BasicArrayList.h"







void PathFinderGraphVisitorBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFinderGraphVisitorBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFinderGraphVisitorBase", nullptr);
    java_register_method("PathFinderGraphVisitorBase", "<new>", (void*) PathFinderGraphVisitorBase_new);
    java_register_method("PathFinderGraphVisitorBase", "visit", (void*) PathFinderGraphVisitorBase_visit);
    java_register_method("PathFinderGraphVisitorBase", "fixPath", (void*) PathFinderGraphVisitorBase_fixPath);
    java_register_method("PathFinderGraphVisitorBase", "isValid", (void*) PathFinderGraphVisitorBase_isValid);
    java_register_method("PathFinderGraphVisitorBase", "getInvalidReason", (void*) PathFinderGraphVisitorBase_getInvalidReason);
}

void PathFinderGraphVisitorBase_init(PathFinderGraphVisitorBase* this) {
    PathFinderGraphVisitorBase_register();
}

PathFinderGraphVisitorBase* PathFinderGraphVisitorBase_new(void) {
    PathFinderGraphVisitorBase* this = java_object_alloc(sizeof(PathFinderGraphVisitorBase), "PathFinderGraphVisitorBase");
    PathFinderGraphVisitorBase_init(this);
    return this;
}


// throws Exception
void PathFinderGraphVisitorBase_visit(PathFinderGraphVisitorBase* this, void* graph, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void PathFinderGraphVisitorBase_fixPath(PathFinderGraphVisitorBase* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, BasicArrayList* pathList) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool PathFinderGraphVisitorBase_isValid(PathFinderGraphVisitorBase* this, void* graphPath) {
        java_throw(java_exception_new("RuntimeException", ""));
}


const char* PathFinderGraphVisitorBase_getInvalidReason(PathFinderGraphVisitorBase* this, void* graphPath) {
        java_throw(java_exception_new("RuntimeException", ""));
}

