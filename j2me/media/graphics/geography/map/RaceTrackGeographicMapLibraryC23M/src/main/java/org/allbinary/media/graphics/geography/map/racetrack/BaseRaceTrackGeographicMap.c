// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/graphics/color/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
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
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/graphics/color/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/communication/log/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/game/layer/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/logic/string/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/graphics/color/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#endif


















void BaseRaceTrackGeographicMap_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BaseRaceTrackGeographicMap_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BaseRaceTrackGeographicMap", "BasicGeographicMap");
    java_register_method("BaseRaceTrackGeographicMap", "getRaceTrackInfo", (void*) BaseRaceTrackGeographicMap_getRaceTrackInfo);
    java_register_method("BaseRaceTrackGeographicMap", "setRaceTrackInfo", (void*) BaseRaceTrackGeographicMap_setRaceTrackInfo);
    java_register_method("BaseRaceTrackGeographicMap", "setMiniBasicGeographicMap", (void*) BaseRaceTrackGeographicMap_setMiniBasicGeographicMap);
    java_register_method("BaseRaceTrackGeographicMap", "getMiniBasicGeographicMap", (void*) BaseRaceTrackGeographicMap_getMiniBasicGeographicMap);
    java_register_method("BaseRaceTrackGeographicMap", "getRaceTrackData", (void*) BaseRaceTrackGeographicMap_getRaceTrackData);
    java_register_method("BaseRaceTrackGeographicMap", "setRaceTrackData", (void*) BaseRaceTrackGeographicMap_setRaceTrackData);
    java_register_method("BaseRaceTrackGeographicMap", "getId", (void*) BaseRaceTrackGeographicMap_getId);
    java_register_method("BaseRaceTrackGeographicMap", "getName", (void*) BaseRaceTrackGeographicMap_getName);
    java_register_method("BaseRaceTrackGeographicMap", "reset", (void*) BaseRaceTrackGeographicMap_reset);
    java_register_method("BaseRaceTrackGeographicMap", "getAllBinaryTiledLayer", (void*) BaseRaceTrackGeographicMap_getAllBinaryTiledLayer);
    java_register_method("BaseRaceTrackGeographicMap", "getCellTypeFromMapCellTypeInt", (void*) BaseRaceTrackGeographicMap_getCellTypeFromMapCellTypeInt);
    java_register_method("BaseRaceTrackGeographicMap", "getCellTypeAt", (void*) BaseRaceTrackGeographicMap_getCellTypeAt);
    java_register_method("BaseRaceTrackGeographicMap", "getForegroundBasicColor", (void*) BaseRaceTrackGeographicMap_getForegroundBasicColor);
    java_register_method("BaseRaceTrackGeographicMap", "getBackgroundBasicColor", (void*) BaseRaceTrackGeographicMap_getBackgroundBasicColor);
}

static void BaseRaceTrackGeographicMap_initFields(BaseRaceTrackGeographicMap* this) {
    this->logUtil = LogUtil_getInstance();
    
    
    
}


void BaseRaceTrackGeographicMap_init(BaseRaceTrackGeographicMap* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayer* tiledLayer, BasicGeographicMap* miniGeographicMap, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory) {
    BaseRaceTrackGeographicMap_register();
        BasicGeographicMap_init(&this->base, RaceTrackInfo_getId(raceTrackInfo), RaceTrackInfo_getName(raceTrackInfo), RaceTrackData_getCellTypeIdToGeographicMapCellTypeArray(raceTrackData), tiledLayer, RaceTrackInfo_getForegroundBasicColor(raceTrackInfo), RaceTrackInfo_getBackgroundBasicColor(raceTrackInfo), geographicMapCellPositionFactoryInterface, geographicMapCellPositionBaseFactory, geographicMapCellTypeFactory);
        BaseRaceTrackGeographicMap_initFields(this);
        this->raceTrackInfo = raceTrackInfo;
        this->raceTrackData = raceTrackData;
        this->miniGeographicMap = miniGeographicMap;
        AllBinaryTiledLayer* miniTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->miniGeographicMap);
        if (AllBinaryTiledLayer_getColumns(miniTiledLayer) != BasicGeographicMapCellPositionFactory_getColumns(BasicGeographicMap_getGeographicMapCellPositionFactory((void*) this))) {
            const char* error = java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_new(), "RaceTrackMap has incorrect Mini Map columns: "), AllBinaryTiledLayer_getColumns(miniTiledLayer)), " != "), BasicGeographicMapCellPositionFactory_getColumns(BasicGeographicMap_getGeographicMapCellPositionFactory((void*) this))));
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_putF(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->CONSTRUCTOR);
            java_throw(java_exception_new("Exception", error));
        }
        if (AllBinaryTiledLayer_getRows(miniTiledLayer) != BasicGeographicMapCellPositionFactory_getRows(BasicGeographicMap_getGeographicMapCellPositionFactory((void*) this))) {
            const char* error = "RaceTrackMap has incorrect Mini Map rows";
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_putF(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->CONSTRUCTOR);
            java_throw(java_exception_new("Exception", error));
        }
}

BaseRaceTrackGeographicMap* BaseRaceTrackGeographicMap_new(RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayer* tiledLayer, BasicGeographicMap* miniGeographicMap, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory) {
    BaseRaceTrackGeographicMap* this = java_object_alloc(sizeof(BaseRaceTrackGeographicMap), "BaseRaceTrackGeographicMap");
    BaseRaceTrackGeographicMap_init(this, raceTrackInfo, raceTrackData, tiledLayer, miniGeographicMap, geographicMapCellPositionFactoryInterface, geographicMapCellPositionBaseFactory, geographicMapCellTypeFactory);
    return this;
}


RaceTrackInfo* BaseRaceTrackGeographicMap_getRaceTrackInfo(BaseRaceTrackGeographicMap* this) {
        return this->raceTrackInfo;
}


void BaseRaceTrackGeographicMap_setRaceTrackInfo(BaseRaceTrackGeographicMap* this, RaceTrackInfo* aRaceTrackInfo) {
        this->raceTrackInfo = aRaceTrackInfo;
}


void BaseRaceTrackGeographicMap_setMiniBasicGeographicMap(BaseRaceTrackGeographicMap* this, BasicGeographicMap* miniBasicGeographicMap) {
        this->miniGeographicMap = miniBasicGeographicMap;
}


BasicGeographicMap* BaseRaceTrackGeographicMap_getMiniBasicGeographicMap(BaseRaceTrackGeographicMap* this) {
        return this->miniGeographicMap;
}


RaceTrackData* BaseRaceTrackGeographicMap_getRaceTrackData(BaseRaceTrackGeographicMap* this) {
        return this->raceTrackData;
}


void BaseRaceTrackGeographicMap_setRaceTrackData(BaseRaceTrackGeographicMap* this, RaceTrackData* raceTrackData) {
        this->raceTrackData = raceTrackData;
}


int32_t BaseRaceTrackGeographicMap_getId(BaseRaceTrackGeographicMap* this) {
        return BasicGeographicMap_getId((&this->base));
}


const char* BaseRaceTrackGeographicMap_getName(BaseRaceTrackGeographicMap* this) {
        return BasicGeographicMap_getName((&this->base));
}


void BaseRaceTrackGeographicMap_reset(BaseRaceTrackGeographicMap* this) {
        BasicGeographicMap_reset((&this->base));
}


AllBinaryTiledLayer* BaseRaceTrackGeographicMap_getAllBinaryTiledLayer(BaseRaceTrackGeographicMap* this) {
        return BasicGeographicMap_getAllBinaryTiledLayer((&this->base));
}


int32_t BaseRaceTrackGeographicMap_getCellTypeFromMapCellTypeInt(BaseRaceTrackGeographicMap* this, int32_t cellTypeId) {
        return BasicGeographicMap_getCellTypeFromMapCellTypeInt((&this->base), cellTypeId);
}


// throws Exception
GeographicMapCellType* BaseRaceTrackGeographicMap_getCellTypeAt(BaseRaceTrackGeographicMap* this, GeographicMapCellPosition* cellPosition) {
        return BasicGeographicMap_getCellTypeAt((&this->base), cellPosition);
}


BasicColor* BaseRaceTrackGeographicMap_getForegroundBasicColor(BaseRaceTrackGeographicMap* this) {
        return BasicGeographicMap_getForegroundBasicColor((&this->base));
}


BasicColor* BaseRaceTrackGeographicMap_getBackgroundBasicColor(BaseRaceTrackGeographicMap* this) {
        return BasicGeographicMap_getBackgroundBasicColor((&this->base));
}

