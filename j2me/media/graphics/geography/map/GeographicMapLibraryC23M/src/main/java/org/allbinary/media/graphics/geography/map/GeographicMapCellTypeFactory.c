// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif


static GeographicMapCellTypeFactory* GeographicMapCellTypeFactory_instance;








void GeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapCellTypeFactory_instance = GeographicMapCellTypeFactory_new();
}

void GeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellTypeFactory", nullptr);
    java_register_method("GeographicMapCellTypeFactory", "<new>", (void*) GeographicMapCellTypeFactory_new);
    java_register_method("GeographicMapCellTypeFactory", "get", (void*) GeographicMapCellTypeFactory_get);
    java_register_method("GeographicMapCellTypeFactory", "getGeographicMapCellTypeArray", (void*) GeographicMapCellTypeFactory_getGeographicMapCellTypeArray);
    java_register_method("GeographicMapCellTypeFactory", "getStartType", (void*) GeographicMapCellTypeFactory_getStartType);
    java_register_method("GeographicMapCellTypeFactory", "getEndType", (void*) GeographicMapCellTypeFactory_getEndType);
    java_register_method("GeographicMapCellTypeFactory", "getEmptyType", (void*) GeographicMapCellTypeFactory_getEmptyType);
    java_register_method("GeographicMapCellTypeFactory", "isPath", (void*) GeographicMapCellTypeFactory_isPath);
}

static void GeographicMapCellTypeFactory_initFields(GeographicMapCellTypeFactory* this) {
    this->logUtil = LogUtil_getInstance();
    this->geographicMapCellTypeArray = ((GeographicMapCellType**) java_array_new(sizeof(GeographicMapCellType*), 512));
}

void GeographicMapCellTypeFactory_init(GeographicMapCellTypeFactory* this) {
    GeographicMapCellTypeFactory_register();
    GeographicMapCellTypeFactory_initFields(this);
}

GeographicMapCellTypeFactory* GeographicMapCellTypeFactory_new(void) {
    GeographicMapCellTypeFactory* this = java_object_alloc(sizeof(GeographicMapCellTypeFactory), "GeographicMapCellTypeFactory");
    GeographicMapCellTypeFactory_init(this);
    return this;
}


GeographicMapCellTypeFactory* GeographicMapCellTypeFactory_getInstance(void) {
        return (GeographicMapCellTypeFactory_staticInit(), GeographicMapCellTypeFactory_instance);
}


GeographicMapCellType* GeographicMapCellTypeFactory_get(GeographicMapCellTypeFactory* this, int32_t type) {
        return this->geographicMapCellTypeArray[type];
}


GeographicMapCellType** GeographicMapCellTypeFactory_getGeographicMapCellTypeArray(GeographicMapCellTypeFactory* this) {
        return this->geographicMapCellTypeArray;
}


int32_t GeographicMapCellTypeFactory_getStartType(GeographicMapCellTypeFactory* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t GeographicMapCellTypeFactory_getEndType(GeographicMapCellTypeFactory* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t GeographicMapCellTypeFactory_getEmptyType(GeographicMapCellTypeFactory* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool GeographicMapCellTypeFactory_isPath(GeographicMapCellTypeFactory* this, GeographicMapCellType* cellType) {
        java_throw(java_exception_new("RuntimeException", ""));
}

