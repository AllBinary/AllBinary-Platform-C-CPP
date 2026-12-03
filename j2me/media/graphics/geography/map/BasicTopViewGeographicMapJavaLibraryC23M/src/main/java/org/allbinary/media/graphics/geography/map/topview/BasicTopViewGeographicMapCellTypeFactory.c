// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellTypeFactory.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/HashtableUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapStrings.h")
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapStrings.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/util/HashtableUtil.h")
#include "org/allbinary/util/HashtableUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif









void BasicTopViewGeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicTopViewGeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicTopViewGeographicMapCellTypeFactory", "GeographicMapCellTypeFactory");
    java_register_method("BasicTopViewGeographicMapCellTypeFactory", "getStartType", (void*) BasicTopViewGeographicMapCellTypeFactory_getStartType);
    java_register_method("BasicTopViewGeographicMapCellTypeFactory", "getEndType", (void*) BasicTopViewGeographicMapCellTypeFactory_getEndType);
    java_register_method("BasicTopViewGeographicMapCellTypeFactory", "getEmptyType", (void*) BasicTopViewGeographicMapCellTypeFactory_getEmptyType);
    java_register_method("BasicTopViewGeographicMapCellTypeFactory", "isPath", (void*) BasicTopViewGeographicMapCellTypeFactory_isPath);
    java_register_method("BasicTopViewGeographicMapCellTypeFactory", "toString", (void*) BasicTopViewGeographicMapCellTypeFactory_toString);
}

static void BasicTopViewGeographicMapCellTypeFactory_initFields(BasicTopViewGeographicMapCellTypeFactory* this) {
    
    
    
    
    
    
    
    
}


void BasicTopViewGeographicMapCellTypeFactory_init(BasicTopViewGeographicMapCellTypeFactory* this, ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId) {
    BasicTopViewGeographicMapCellTypeFactory_register();
    GeographicMapCellTypeFactory_init(&this->base);
    BasicTopViewGeographicMapCellTypeFactory_initFields(this);
        CommonStrings* commonStrings = CommonStrings_getInstance();
        LogUtil_putF(this->base.logUtil, commonStrings->START, this, commonStrings->CONSTRUCTOR);
        this->maxTileId = maxTileId;
        BasicTopViewGeographicMapStrings* basicTopViewGeographicMapStrings = BasicTopViewGeographicMapStrings_getInstance();
        GeographicMapCellTypeFactory* geographicMapCellTypeFactory = GeographicMapCellTypeFactory_getInstance();
        GeographicMapCellType** geographicMapCellTypeArray = GeographicMapCellTypeFactory_getGeographicMapCellTypeArray(geographicMapCellTypeFactory);
        int32_t type = 0;
        if (geographicMapCellTypeArray[type] == nullptr) {
            RaceTrackGeographicMapCellType_new(CommonStrings_getInstance()->UNKNOWN, type, 999, 0);
        } else {
        }
        BasicTopViewGeographicMapCellType* BLOCK_CELL_TYPE = BasicTopViewGeographicMapCellType_createType(basicTopViewGeographicMapStrings->DEFAULT, 1, 1);
        BasicTopViewGeographicMapCellType* OFF_MAP_CELL_TYPE = BLOCK_CELL_TYPE;
        BasicTopViewGeographicMapCellType* FLOOR_CELL_TYPE = BLOCK_CELL_TYPE;
        BasicTopViewGeographicMapCellType* DOOR_CELL_TYPE = BLOCK_CELL_TYPE;
        BasicTopViewGeographicMapCellType* STAIRS_UP_CELL_TYPE = BLOCK_CELL_TYPE;
        BasicTopViewGeographicMapCellType* STAIRS_DOWN_CELL_TYPE = BLOCK_CELL_TYPE;
        BasicTopViewGeographicMapCellType* OTHER_CELL_TYPE = BLOCK_CELL_TYPE;
        void** keyArray = HashtableUtil_getKeysAsArray(HashtableUtil_getInstance(), tileTypeToTileIdsMap);
        int32_t size = java_array_length(keyArray);
        BasicArrayList* idsWithTypeList = nullptr;
        const char* key = nullptr;
        BasicTopViewGeographicMapCellType* basicPlatormGeographicMapCellType = nullptr;
        for (int32_t index = 0; index < size; index++) {
            key = ((const char*) keyArray[index]);
            idsWithTypeList = ((BasicArrayList*) Hashtable_get(tileTypeToTileIdsMap, key));
            if ((strcmp(key, basicTopViewGeographicMapStrings->WALL) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->WALL, idsWithTypeList, 1000);
                BLOCK_CELL_TYPE = basicPlatormGeographicMapCellType;
            } else if ((strcmp(key, basicTopViewGeographicMapStrings->OFF_MAP) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->OFF_MAP, idsWithTypeList, 1001);
                OFF_MAP_CELL_TYPE = basicPlatormGeographicMapCellType;
            } else if ((strcmp(key, basicTopViewGeographicMapStrings->FLOOR) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->FLOOR, idsWithTypeList, 1);
                FLOOR_CELL_TYPE = basicPlatormGeographicMapCellType;
            } else if ((strcmp(key, basicTopViewGeographicMapStrings->DOOR) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->DOOR, idsWithTypeList, 1);
                DOOR_CELL_TYPE = basicPlatormGeographicMapCellType;
            } else if ((strcmp(key, basicTopViewGeographicMapStrings->STAIRS_UP) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->STAIRS_UP, idsWithTypeList, 1);
                STAIRS_UP_CELL_TYPE = basicPlatormGeographicMapCellType;
            } else if ((strcmp(key, basicTopViewGeographicMapStrings->STAIRS_DOWN) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->STAIRS_DOWN, idsWithTypeList, 1);
                STAIRS_DOWN_CELL_TYPE = basicPlatormGeographicMapCellType;
            } else if ((strcmp(key, basicTopViewGeographicMapStrings->OTHER) == 0)) {
                basicPlatormGeographicMapCellType = BasicTopViewGeographicMapCellType_new(basicTopViewGeographicMapStrings->OTHER, idsWithTypeList, 1);
                OTHER_CELL_TYPE = basicPlatormGeographicMapCellType;
            }
        }
        this->BLOCK_CELL_TYPE = BLOCK_CELL_TYPE;
        this->OFF_MAP_CELL_TYPE = OFF_MAP_CELL_TYPE;
        this->FLOOR_CELL_TYPE = FLOOR_CELL_TYPE;
        this->DOOR_CELL_TYPE = DOOR_CELL_TYPE;
        this->STAIRS_UP_CELL_TYPE = STAIRS_UP_CELL_TYPE;
        this->STAIRS_DOWN_CELL_TYPE = STAIRS_DOWN_CELL_TYPE;
        this->OTHER_CELL_TYPE = OTHER_CELL_TYPE;
        type = this->maxTileId - 1;
        if (geographicMapCellTypeArray[type] == nullptr) {
            RaceTrackGeographicMapCellType_new(commonStrings->START, type, 1, 0);
        } else {
        }
        type = this->maxTileId - 2;
        if (geographicMapCellTypeArray[type] == nullptr) {
            RaceTrackGeographicMapCellType_new(commonStrings->START, type, 1, 0);
        } else {
        }
}

BasicTopViewGeographicMapCellTypeFactory* BasicTopViewGeographicMapCellTypeFactory_new(ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId) {
    BasicTopViewGeographicMapCellTypeFactory* this = java_object_alloc(sizeof(BasicTopViewGeographicMapCellTypeFactory), "BasicTopViewGeographicMapCellTypeFactory");
    BasicTopViewGeographicMapCellTypeFactory_init(this, tileTypeToTileIdsMap, maxTileId);
    return this;
}


int32_t BasicTopViewGeographicMapCellTypeFactory_getStartType(BasicTopViewGeographicMapCellTypeFactory* this) {
        return this->maxTileId - 1;
}


int32_t BasicTopViewGeographicMapCellTypeFactory_getEndType(BasicTopViewGeographicMapCellTypeFactory* this) {
        return this->maxTileId - 2;
}


int32_t BasicTopViewGeographicMapCellTypeFactory_getEmptyType(BasicTopViewGeographicMapCellTypeFactory* this) {
        return BasicTopViewGeographicMapCellType_getTypes(this->FLOOR_CELL_TYPE)[0];
}


bool BasicTopViewGeographicMapCellTypeFactory_isPath(BasicTopViewGeographicMapCellTypeFactory* this, GeographicMapCellType* cellType) {
        if (BasicTopViewGeographicMapCellType_isType(this->FLOOR_CELL_TYPE, cellType)) {
            return true;
        }
        return false;
}


const char* BasicTopViewGeographicMapCellTypeFactory_toString(BasicTopViewGeographicMapCellTypeFactory* this) {
        return java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_new(), "key: WALL/BLOCK_CELL_TYPE: "), java_string_of(this->BLOCK_CELL_TYPE)), "key: FLOOR_CELL_TYPE: "), java_string_of(this->FLOOR_CELL_TYPE)), "key: OTHER_CELL_TYPE: "), java_string_of(this->OTHER_CELL_TYPE)), "key: OFF_MAP_CELL_TYPE: "), java_string_of(this->OFF_MAP_CELL_TYPE)), "key: DOOR_CELL_TYPE: "), java_string_of(this->DOOR_CELL_TYPE)), "key: STAIRS_DOWN_CELL_TYPE: "), java_string_of(this->STAIRS_DOWN_CELL_TYPE)), "key: STAIRS_UP_CELL_TYPE: "), java_string_of(this->STAIRS_UP_CELL_TYPE)));
}

