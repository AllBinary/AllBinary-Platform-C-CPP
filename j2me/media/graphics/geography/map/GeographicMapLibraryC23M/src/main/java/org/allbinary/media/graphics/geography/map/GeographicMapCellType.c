// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif


GeographicMapCellType** GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY;
GeographicMapCellType* GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE;




void GeographicMapCellType_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY = ((GeographicMapCellType**) java_array_new(sizeof(GeographicMapCellType*), 0));
    GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE = GeographicMapCellType_new((Integer_staticInit(), Integer_MIN_VALUE), 0);
}

void GeographicMapCellType_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellType", nullptr);
    java_register_method("GeographicMapCellType", "getType", (void*) GeographicMapCellType_getType);
    java_register_method("GeographicMapCellType", "toString", (void*) GeographicMapCellType_toString);
}

static void GeographicMapCellType_initFields(GeographicMapCellType* this) {
    this->logUtil = LogUtil_getInstance();
    
}


void GeographicMapCellType_init(GeographicMapCellType* this, int32_t type, int32_t reset) {
    GeographicMapCellType_register();
    GeographicMapCellType_initFields(this);
        this->type = type;
        if (type != (Integer_staticInit(), Integer_MIN_VALUE)) {
            GeographicMapCellTypeFactory* geographicMapCellTypeFactory = GeographicMapCellTypeFactory_getInstance();
            GeographicMapCellType** geographicMapCellTypeArray = GeographicMapCellTypeFactory_getGeographicMapCellTypeArray(geographicMapCellTypeFactory);
            if (geographicMapCellTypeArray[type] == nullptr || reset == 1) {
                geographicMapCellTypeArray[type] = this;
            } else {
                if (reset != -1) {
                    java_throw(java_exception_new("RuntimeException", ""));
                }
            }
        }
}

GeographicMapCellType* GeographicMapCellType_new(int32_t type, int32_t reset) {
    GeographicMapCellType* this = java_object_alloc(sizeof(GeographicMapCellType), "GeographicMapCellType");
    GeographicMapCellType_init(this, type, reset);
    return this;
}


int32_t GeographicMapCellType_getType(GeographicMapCellType* this) {
        return this->type;
}


const char* GeographicMapCellType_toString(GeographicMapCellType* this) {
        return java_string_of(SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), this->type));
}

