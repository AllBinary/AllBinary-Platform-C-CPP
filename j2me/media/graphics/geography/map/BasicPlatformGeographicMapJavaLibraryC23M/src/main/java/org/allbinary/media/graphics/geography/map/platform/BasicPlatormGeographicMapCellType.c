// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/platform/BasicPlatormGeographicMapCellType.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListS.h"
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif







void BasicPlatormGeographicMapCellType_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicPlatormGeographicMapCellType_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicPlatormGeographicMapCellType", nullptr);
    java_register_method("BasicPlatormGeographicMapCellType", "isType", (void*) BasicPlatormGeographicMapCellType_isType);
    java_register_method("BasicPlatormGeographicMapCellType", "hasType", (void*) BasicPlatormGeographicMapCellType_hasType);
}

static void BasicPlatormGeographicMapCellType_initFields(BasicPlatormGeographicMapCellType* this) {
    
}


BasicPlatormGeographicMapCellType* BasicPlatormGeographicMapCellType_createType(int32_t type) {
        BasicArrayList* types = BasicArrayListS_new(1);
        BasicArrayList_add(types, JAVA_BOX(SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), type)));
        BasicPlatormGeographicMapCellType* basicPlatormGeographicMapCellType = BasicPlatormGeographicMapCellType_new(types);
        return basicPlatormGeographicMapCellType;
}


void BasicPlatormGeographicMapCellType_init(BasicPlatormGeographicMapCellType* this, BasicArrayList* types) {
    BasicPlatormGeographicMapCellType_register();
    BasicPlatormGeographicMapCellType_initFields(this);
        int32_t size = BasicArrayList_size(types);
        int32_t* typeArray = ((int32_t*) java_array_new(sizeof(int32_t), size));
        int32_t typeAsInteger = 0;
        int32_t type = 0;
        for (int32_t index = 0; index < size; index++) {
            typeAsInteger = (((int32_t) java_unbox_int64_nullable(BasicArrayList_get(types, index))));
            type = Integer_intValue(typeAsInteger);
            GeographicMapCellType_new(type, 0);
            typeArray[index] = type;
        }
        this->types = typeArray;
}

BasicPlatormGeographicMapCellType* BasicPlatormGeographicMapCellType_new(BasicArrayList* types) {
    BasicPlatormGeographicMapCellType* this = java_object_alloc(sizeof(BasicPlatormGeographicMapCellType), "BasicPlatormGeographicMapCellType");
    BasicPlatormGeographicMapCellType_init(this, types);
    return this;
}


bool BasicPlatormGeographicMapCellType_isType(BasicPlatormGeographicMapCellType* this, GeographicMapCellType* type) {
        return BasicPlatormGeographicMapCellType_hasType(this, GeographicMapCellType_getType(type));
}


bool BasicPlatormGeographicMapCellType_hasType(BasicPlatormGeographicMapCellType* this, int32_t type) {
        int32_t size = java_array_length(this->types);
        for (int32_t index = 0; index < size; index++) {
            if (this->types[index] == type) {
                return true;
            }
        }
        return false;
}

