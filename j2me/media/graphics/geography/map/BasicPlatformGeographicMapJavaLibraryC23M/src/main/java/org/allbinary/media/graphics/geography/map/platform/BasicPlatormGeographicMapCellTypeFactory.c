// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/platform/BasicPlatormGeographicMapCellTypeFactory.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/EnumerationUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/map/platform/BasicPlatormGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/platform/BasicPlatormGeographicMapCellType.h"
#endif








void BasicPlatormGeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicPlatormGeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicPlatormGeographicMapCellTypeFactory", "GeographicMapCellTypeFactory");
    java_register_method("BasicPlatormGeographicMapCellTypeFactory", "getStartType", (void*) BasicPlatormGeographicMapCellTypeFactory_getStartType);
    java_register_method("BasicPlatormGeographicMapCellTypeFactory", "getEndType", (void*) BasicPlatormGeographicMapCellTypeFactory_getEndType);
    java_register_method("BasicPlatormGeographicMapCellTypeFactory", "getEmptyType", (void*) BasicPlatormGeographicMapCellTypeFactory_getEmptyType);
    java_register_method("BasicPlatormGeographicMapCellTypeFactory", "isPath", (void*) BasicPlatormGeographicMapCellTypeFactory_isPath);
}

static void BasicPlatormGeographicMapCellTypeFactory_initFields(BasicPlatormGeographicMapCellTypeFactory* this) {
    this->enumerationUtil = EnumerationUtil_getInstance();
    
    
    
    
}


void BasicPlatormGeographicMapCellTypeFactory_init(BasicPlatormGeographicMapCellTypeFactory* this, ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId) {
    BasicPlatormGeographicMapCellTypeFactory_register();
    GeographicMapCellTypeFactory_init(&this->base);
    BasicPlatormGeographicMapCellTypeFactory_initFields(this);
        CommonStrings* commonStrings = CommonStrings_getInstance();
        LogUtil_putF(this->base.logUtil, commonStrings->START, this, commonStrings->INIT);
        this->maxTileId = maxTileId;
        GeographicMapCellType_new(0, 0);
        BasicPlatormGeographicMapCellType* BLOCK_CELL_TYPE = BasicPlatormGeographicMapCellType_createType(1);
        BasicPlatormGeographicMapCellType* JUMP_THRU_CELL_TYPE = BLOCK_CELL_TYPE;
        BasicPlatormGeographicMapCellType* LADDER_CELL_TYPE = BLOCK_CELL_TYPE;
        const char* PLATFORM = "Platform";
        const char* JUMP_TRHU = "JumpThru";
        const char* LADDER = "Ladder";
        Enumeration* enumeration = Hashtable_keys(tileTypeToTileIdsMap);
        BasicArrayList* idsWithTypeList = nullptr;
        const char* key = nullptr;
        BasicPlatormGeographicMapCellType* basicPlatormGeographicMapCellType = nullptr;
        while (EnumerationUtil_hasMoreElements(this->enumerationUtil, enumeration)) {
            key = ((const char*) EnumerationUtil_nextElement(this->enumerationUtil, enumeration));
            LogUtil_putF(this->base.logUtil, key, this, commonStrings->INIT);
            idsWithTypeList = ((BasicArrayList*) Hashtable_get(tileTypeToTileIdsMap, key));
            basicPlatormGeographicMapCellType = BasicPlatormGeographicMapCellType_new(idsWithTypeList);
            if ((strcmp(key, PLATFORM) == 0)) {
                BLOCK_CELL_TYPE = basicPlatormGeographicMapCellType;
            }
            if ((strcmp(key, JUMP_TRHU) == 0)) {
                JUMP_THRU_CELL_TYPE = basicPlatormGeographicMapCellType;
            }
            if ((strcmp(key, LADDER) == 0)) {
                LADDER_CELL_TYPE = basicPlatormGeographicMapCellType;
            }
        }
        this->BLOCK_CELL_TYPE = BLOCK_CELL_TYPE;
        this->JUMP_THRU_CELL_TYPE = JUMP_THRU_CELL_TYPE;
        this->LADDER_CELL_TYPE = LADDER_CELL_TYPE;
        GeographicMapCellType_new(this->maxTileId - 1, 0);
        GeographicMapCellType_new(this->maxTileId - 2, 0);
}

BasicPlatormGeographicMapCellTypeFactory* BasicPlatormGeographicMapCellTypeFactory_new(ABHashtable* tileTypeToTileIdsMap, int32_t maxTileId) {
    BasicPlatormGeographicMapCellTypeFactory* this = java_object_alloc(sizeof(BasicPlatormGeographicMapCellTypeFactory), "BasicPlatormGeographicMapCellTypeFactory");
    BasicPlatormGeographicMapCellTypeFactory_init(this, tileTypeToTileIdsMap, maxTileId);
    return this;
}


int32_t BasicPlatormGeographicMapCellTypeFactory_getStartType(BasicPlatormGeographicMapCellTypeFactory* this) {
        return this->maxTileId - 1;
}


int32_t BasicPlatormGeographicMapCellTypeFactory_getEndType(BasicPlatormGeographicMapCellTypeFactory* this) {
        return this->maxTileId - 2;
}


int32_t BasicPlatormGeographicMapCellTypeFactory_getEmptyType(BasicPlatormGeographicMapCellTypeFactory* this) {
        return 0;
}


bool BasicPlatormGeographicMapCellTypeFactory_isPath(BasicPlatormGeographicMapCellTypeFactory* this, GeographicMapCellType* cellType) {
        if (GeographicMapCellType_getType(cellType) == 0) {
            return true;
        }
        return false;
}

