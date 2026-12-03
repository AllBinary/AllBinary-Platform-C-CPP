// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapExtractedPathsCacheFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListS.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapExtractedPathCacheFactory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapExtractedPathCacheFactory.h"
#endif


static BasicGeographicMapExtractedPathsCacheFactory* BasicGeographicMapExtractedPathsCacheFactory_instance;






void BasicGeographicMapExtractedPathsCacheFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BasicGeographicMapExtractedPathsCacheFactory_instance = BasicGeographicMapExtractedPathsCacheFactory_new();
}

void BasicGeographicMapExtractedPathsCacheFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicGeographicMapExtractedPathsCacheFactory", "BaseBasicArrayListCache");
    java_register_method("BasicGeographicMapExtractedPathsCacheFactory", "<new>", (void*) BasicGeographicMapExtractedPathsCacheFactory_new);
    java_register_method("BasicGeographicMapExtractedPathsCacheFactory", "init", (void*) BasicGeographicMapExtractedPathsCacheFactory_initMethod);
    java_register_method("BasicGeographicMapExtractedPathsCacheFactory", "getPaths", (void*) BasicGeographicMapExtractedPathsCacheFactory_getPaths);
    java_register_method("BasicGeographicMapExtractedPathsCacheFactory", "release", (void*) BasicGeographicMapExtractedPathsCacheFactory_release);
}

static void BasicGeographicMapExtractedPathsCacheFactory_initFields(BasicGeographicMapExtractedPathsCacheFactory* this) {
    this->maxConcurrentPaths = 0;
    this->maxPaths = 0;
}


BasicGeographicMapExtractedPathsCacheFactory* BasicGeographicMapExtractedPathsCacheFactory_getInstance(void) {
        return (BasicGeographicMapExtractedPathsCacheFactory_staticInit(), BasicGeographicMapExtractedPathsCacheFactory_instance);
}


void BasicGeographicMapExtractedPathsCacheFactory_init(BasicGeographicMapExtractedPathsCacheFactory* this) {
    BasicGeographicMapExtractedPathsCacheFactory_register();
    BaseBasicArrayListCache_init(&this->base);
    BasicGeographicMapExtractedPathsCacheFactory_initFields(this);
}

BasicGeographicMapExtractedPathsCacheFactory* BasicGeographicMapExtractedPathsCacheFactory_new(void) {
    BasicGeographicMapExtractedPathsCacheFactory* this = java_object_alloc(sizeof(BasicGeographicMapExtractedPathsCacheFactory), "BasicGeographicMapExtractedPathsCacheFactory");
    BasicGeographicMapExtractedPathsCacheFactory_init(this);
    return this;
}


void BasicGeographicMapExtractedPathsCacheFactory_initMethod(BasicGeographicMapExtractedPathsCacheFactory* this, int32_t maxConcurrentPaths, int32_t maxPaths) {
        if (maxConcurrentPaths != this->maxConcurrentPaths) {
            for (int32_t index = maxConcurrentPaths; index >= this->maxConcurrentPaths; index--) {
                BasicArrayList_add(this->base.list, BasicArrayListS_new(maxPaths));
            }
            this->maxConcurrentPaths = maxConcurrentPaths;
        }
        this->maxPaths = maxPaths;
}


BasicArrayList* BasicGeographicMapExtractedPathsCacheFactory_getPaths(BasicGeographicMapExtractedPathsCacheFactory* this) {
        if (BasicArrayList_size(this->base.list) > 0) {
            return ((BasicArrayList*) BasicArrayList_removeAt(this->base.list, 0));
        } else {
            return BasicArrayListS_new(this->maxPaths);
        }
}


void BasicGeographicMapExtractedPathsCacheFactory_release(BasicGeographicMapExtractedPathsCacheFactory* this, BasicArrayList* list) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            BasicGeographicMapExtractedPathCacheFactory_release(BasicGeographicMapExtractedPathCacheFactory_getInstance(), ((BasicArrayList*) BasicArrayList_get(list, index)));
        }
        BasicArrayList_clear(list);
        BasicArrayList_add(this->base.list, list);
}

