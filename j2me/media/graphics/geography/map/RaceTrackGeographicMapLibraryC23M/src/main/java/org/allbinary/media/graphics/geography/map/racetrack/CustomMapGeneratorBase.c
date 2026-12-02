// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"
#include "org/allbinary/logic/NullUtil.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif






void CustomMapGeneratorBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CustomMapGeneratorBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CustomMapGeneratorBase", nullptr);
    java_register_method("CustomMapGeneratorBase", "<new>", (void*) CustomMapGeneratorBase_new);
    java_register_method("CustomMapGeneratorBase", "copyMapIntoCustomMap", (void*) CustomMapGeneratorBase_copyMapIntoCustomMap);
    java_register_method("CustomMapGeneratorBase", "getCustomMapArray", (void*) CustomMapGeneratorBase_getCustomMapArray);
    java_register_method("CustomMapGeneratorBase", "getCustomType", (void*) CustomMapGeneratorBase_getCustomType);
}

void CustomMapGeneratorBase_init(CustomMapGeneratorBase* this) {
    CustomMapGeneratorBase_register();
}

CustomMapGeneratorBase* CustomMapGeneratorBase_new(void) {
    CustomMapGeneratorBase* this = java_object_alloc(sizeof(CustomMapGeneratorBase), "CustomMapGeneratorBase");
    CustomMapGeneratorBase_init(this);
    return this;
}


// throws Exception
void CustomMapGeneratorBase_copyMapIntoCustomMap(CustomMapGeneratorBase* this) {
}


int32_t** CustomMapGeneratorBase_getCustomMapArray(CustomMapGeneratorBase* this) {
        return NullUtil_getInstance()->NULL_INT_ARRAY_ARRAY;
}


// throws Exception
int32_t CustomMapGeneratorBase_getCustomType(CustomMapGeneratorBase* this, int32_t column, int32_t row, int32_t currentType) {
        return -1;
}

