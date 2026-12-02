// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/PathData.h"


static PathData* PathData_instance;


void PathData_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathData_instance = PathData_new();
}

void PathData_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathData", nullptr);
    java_register_method("PathData", "<new>", (void*) PathData_new);
}

static void PathData_initFields(PathData* this) {
    this->OFFSET = 400;
}

void PathData_init(PathData* this) {
    PathData_register();
    PathData_initFields(this);
}

PathData* PathData_new(void) {
    PathData* this = java_object_alloc(sizeof(PathData), "PathData");
    PathData_init(this);
    return this;
}


PathData* PathData_getInstance(void) {
        return (PathData_staticInit(), PathData_instance);
}

