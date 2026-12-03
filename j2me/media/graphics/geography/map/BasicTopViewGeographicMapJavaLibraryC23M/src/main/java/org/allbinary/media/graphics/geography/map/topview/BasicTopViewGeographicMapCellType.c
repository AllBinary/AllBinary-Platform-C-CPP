// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellType.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListS.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif









void BasicTopViewGeographicMapCellType_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicTopViewGeographicMapCellType_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicTopViewGeographicMapCellType", nullptr);
    java_register_method("BasicTopViewGeographicMapCellType", "isType", (void*) BasicTopViewGeographicMapCellType_isType);
    java_register_method("BasicTopViewGeographicMapCellType", "hasType", (void*) BasicTopViewGeographicMapCellType_hasType);
    java_register_method("BasicTopViewGeographicMapCellType", "getTypes", (void*) BasicTopViewGeographicMapCellType_getTypes);
    java_register_method("BasicTopViewGeographicMapCellType", "toString", (void*) BasicTopViewGeographicMapCellType_toString);
}

static void BasicTopViewGeographicMapCellType_initFields(BasicTopViewGeographicMapCellType* this) {
    this->logUtil = LogUtil_getInstance();
    
    
    
}


BasicTopViewGeographicMapCellType* BasicTopViewGeographicMapCellType_createType(const char* name, int32_t type, int32_t cost) {
        BasicArrayList* types = BasicArrayListS_new(1);
        BasicArrayList_add(types, JAVA_BOX(type));
        return BasicTopViewGeographicMapCellType_new(name, types, cost);
}


void BasicTopViewGeographicMapCellType_init(BasicTopViewGeographicMapCellType* this, const char* name, BasicArrayList* types, int32_t cost) {
    BasicTopViewGeographicMapCellType_register();
    BasicTopViewGeographicMapCellType_initFields(this);
        int32_t size = BasicArrayList_size(types);
        int32_t* typeArray = ((int32_t*) java_array_new(sizeof(int32_t), size));
        int32_t typeAsInteger = 0;
        int32_t type = 0;
        for (int32_t index = 0; index < size; index++) {
            typeAsInteger = (((int32_t) java_unbox_int64_nullable(BasicArrayList_get(types, index))));
            type = Integer_intValue(typeAsInteger);
            if (GeographicMapCellTypeFactory_getGeographicMapCellTypeArray(GeographicMapCellTypeFactory_getInstance())[type] == nullptr) {
                RaceTrackGeographicMapCellType_new(name, type, cost, 0);
            } else {
            }
            typeArray[index] = type;
        }
        this->name = name;
        this->cost = cost;
        this->types = typeArray;
}

BasicTopViewGeographicMapCellType* BasicTopViewGeographicMapCellType_new(const char* name, BasicArrayList* types, int32_t cost) {
    BasicTopViewGeographicMapCellType* this = java_object_alloc(sizeof(BasicTopViewGeographicMapCellType), "BasicTopViewGeographicMapCellType");
    BasicTopViewGeographicMapCellType_init(this, name, types, cost);
    return this;
}


bool BasicTopViewGeographicMapCellType_isType(BasicTopViewGeographicMapCellType* this, GeographicMapCellType* type) {
        return BasicTopViewGeographicMapCellType_hasType(this, GeographicMapCellType_getType(type));
}


bool BasicTopViewGeographicMapCellType_hasType(BasicTopViewGeographicMapCellType* this, int32_t type) {
        int32_t size = java_array_length(this->types);
        for (int32_t index = 0; index < size; index++) {
            if (this->types[index] == type) {
                return true;
            }
        }
        return false;
}


int32_t* BasicTopViewGeographicMapCellType_getTypes(BasicTopViewGeographicMapCellType* this) {
        return this->types;
}


const char* BasicTopViewGeographicMapCellType_toString(BasicTopViewGeographicMapCellType* this) {
        StringMaker* stringMaker = StringMaker_new();
        int32_t size = java_array_length(this->types);
        for (int32_t index = 0; index < size; index++) {
            StringMaker_append(StringMaker_appendint(stringMaker, this->types[index]), CommonSeps_getInstance()->COMMA);
        }
        return java_string_of(stringMaker);
}

