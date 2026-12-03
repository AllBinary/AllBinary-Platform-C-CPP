// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathCacheFactory.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif


static PathCacheFactory* PathCacheFactory_pathFactory;








void PathCacheFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathCacheFactory_pathFactory = PathCacheFactory_new();
}

void PathCacheFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathCacheFactory", nullptr);
    java_register_method("PathCacheFactory", "<new>", (void*) PathCacheFactory_new);
    java_register_method("PathCacheFactory", "getSize", (void*) PathCacheFactory_getSize);
    java_register_method("PathCacheFactory", "add", (void*) PathCacheFactory_add);
    java_register_method("PathCacheFactory", "remove", (void*) PathCacheFactory_remove);
    java_register_method("PathCacheFactory", "removeAll", (void*) PathCacheFactory_removeAll);
    java_register_method("PathCacheFactory", "getOrCreate", (void*) PathCacheFactory_getOrCreate);
}

static void PathCacheFactory_initFields(PathCacheFactory* this) {
    this->basicArrayListUtil = BasicArrayListUtil_getInstance();
    this->hashtable = StdUtil_createHashtable(StdUtil_getInstance());
}


void PathCacheFactory_init(PathCacheFactory* this) {
    PathCacheFactory_register();
    PathCacheFactory_initFields(this);
}

PathCacheFactory* PathCacheFactory_new(void) {
    PathCacheFactory* this = java_object_alloc(sizeof(PathCacheFactory), "PathCacheFactory");
    PathCacheFactory_init(this);
    return this;
}


PathCacheFactory* PathCacheFactory_getInstance(void) {
        return (PathCacheFactory_staticInit(), PathCacheFactory_pathFactory);
}


int32_t PathCacheFactory_getSize(PathCacheFactory* this) {
        return Hashtable_size(this->hashtable);
}


void PathCacheFactory_add(PathCacheFactory* this, int32_t pathId, BasicArrayList* list) {
        Hashtable_put(this->hashtable, pathId, list);
}


void PathCacheFactory_remove(PathCacheFactory* this, int32_t pathId) {
        Hashtable_remove(this->hashtable, JAVA_BOX(pathId));
}


// throws Exception
void PathCacheFactory_removeAll(PathCacheFactory* this) {
        Hashtable_clear(this->hashtable);
        if (Hashtable_size(this->hashtable) > 0) {
            java_throw(java_exception_new("Exception", "Did not clear"));
        }
}


// throws Exception
BasicArrayList* PathCacheFactory_getOrCreate(PathCacheFactory* this, int32_t pathIdInteger) {
        void* listCanBeNull = Hashtable_get(this->hashtable, JAVA_BOX(pathIdInteger));
        if (listCanBeNull == nullptr) {
            listCanBeNull = BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil);
        }
        return ((BasicArrayList*) listCanBeNull);
}

