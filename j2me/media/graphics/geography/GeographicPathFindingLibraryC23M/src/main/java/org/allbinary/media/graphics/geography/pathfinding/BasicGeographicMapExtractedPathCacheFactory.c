// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/BasicGeographicMapExtractedPathCacheFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListS.h"


static BasicGeographicMapExtractedPathCacheFactory* BasicGeographicMapExtractedPathCacheFactory_instance;






void BasicGeographicMapExtractedPathCacheFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BasicGeographicMapExtractedPathCacheFactory_instance = BasicGeographicMapExtractedPathCacheFactory_new();
}

void BasicGeographicMapExtractedPathCacheFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicGeographicMapExtractedPathCacheFactory", "BaseBasicArrayListCache");
    java_register_method("BasicGeographicMapExtractedPathCacheFactory", "<new>", (void*) BasicGeographicMapExtractedPathCacheFactory_new);
    java_register_method("BasicGeographicMapExtractedPathCacheFactory", "init", (void*) BasicGeographicMapExtractedPathCacheFactory_initMethod);
    java_register_method("BasicGeographicMapExtractedPathCacheFactory", "getPath", (void*) BasicGeographicMapExtractedPathCacheFactory_getPath);
    java_register_method("BasicGeographicMapExtractedPathCacheFactory", "release", (void*) BasicGeographicMapExtractedPathCacheFactory_release);
}

static void BasicGeographicMapExtractedPathCacheFactory_initFields(BasicGeographicMapExtractedPathCacheFactory* this) {
    this->maxConcurrentPaths = 0;
    this->maxPaths = 0;
}


BasicGeographicMapExtractedPathCacheFactory* BasicGeographicMapExtractedPathCacheFactory_getInstance(void) {
        return (BasicGeographicMapExtractedPathCacheFactory_staticInit(), BasicGeographicMapExtractedPathCacheFactory_instance);
}


void BasicGeographicMapExtractedPathCacheFactory_init(BasicGeographicMapExtractedPathCacheFactory* this) {
    BasicGeographicMapExtractedPathCacheFactory_register();
    BaseBasicArrayListCache_init(&this->base);
    BasicGeographicMapExtractedPathCacheFactory_initFields(this);
}

BasicGeographicMapExtractedPathCacheFactory* BasicGeographicMapExtractedPathCacheFactory_new(void) {
    BasicGeographicMapExtractedPathCacheFactory* this = java_object_alloc(sizeof(BasicGeographicMapExtractedPathCacheFactory), "BasicGeographicMapExtractedPathCacheFactory");
    BasicGeographicMapExtractedPathCacheFactory_init(this);
    return this;
}


void BasicGeographicMapExtractedPathCacheFactory_initMethod(BasicGeographicMapExtractedPathCacheFactory* this, int32_t maxConcurrentPaths, int32_t maxPaths) {
        if (maxConcurrentPaths != this->maxConcurrentPaths) {
            for (int32_t index = maxConcurrentPaths; index >= this->maxConcurrentPaths; index--) {
                BasicArrayList_add(this->base.list, BasicArrayListS_new(maxPaths));
            }
            this->maxConcurrentPaths = maxConcurrentPaths;
        }
        this->maxPaths = maxPaths;
}


BasicArrayList* BasicGeographicMapExtractedPathCacheFactory_getPath(BasicGeographicMapExtractedPathCacheFactory* this) {
        if (BasicArrayList_size(this->base.list) > 0) {
            return ((BasicArrayList*) BasicArrayList_removeAt(this->base.list, 0));
        } else {
            return BasicArrayListS_new(this->maxPaths);
        }
}


void BasicGeographicMapExtractedPathCacheFactory_release(BasicGeographicMapExtractedPathCacheFactory* this, BasicArrayList* list) {
        BasicArrayList_clear(list);
        BasicArrayList_add(this->base.list, list);
}

