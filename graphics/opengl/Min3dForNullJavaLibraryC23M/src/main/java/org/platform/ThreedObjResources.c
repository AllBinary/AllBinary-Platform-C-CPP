// Generated Code Do Not Modify
#include "org/platform/ThreedObjResources.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif


static ThreedObjResources* ThreedObjResources_instance;



void ThreedObjResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ThreedObjResources_instance = ThreedObjResources_new();
}

void ThreedObjResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ThreedObjResources", nullptr);
    java_register_method("ThreedObjResources", "<new>", (void*) ThreedObjResources_new);
    java_register_method("ThreedObjResources", "get", (void*) ThreedObjResources_get);
}

static void ThreedObjResources_initFields(ThreedObjResources* this) {
    this->hashtable = StdUtil_createHashtable(StdUtil_getInstance());
}

void ThreedObjResources_init(ThreedObjResources* this) {
    ThreedObjResources_register();
    ThreedObjResources_initFields(this);
}

ThreedObjResources* ThreedObjResources_new(void) {
    ThreedObjResources* this = java_object_alloc(sizeof(ThreedObjResources), "ThreedObjResources");
    ThreedObjResources_init(this);
    return this;
}


ThreedObjResources* ThreedObjResources_getInstance(void) {
        return (ThreedObjResources_staticInit(), ThreedObjResources_instance);
}


const char* ThreedObjResources_get(ThreedObjResources* this, const char* resourceName) {
        const char* resourceName2 = ((const char*) ABHashtable_get(this->hashtable, resourceName));
        if (resourceName2 != nullptr) {
            return resourceName2;
        }
        return resourceName;
}

