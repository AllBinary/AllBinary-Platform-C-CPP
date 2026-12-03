// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/AllBinaryTiledLayerFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/AllBinaryTiledLayerFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBaseFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBaseFactory.h"
#endif






void RaceTrackGeographicMap_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackGeographicMap_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackGeographicMap", "BaseRaceTrackGeographicMap");
    java_register_method("RaceTrackGeographicMap", "getCustomMapGenerator", (void*) RaceTrackGeographicMap_getCustomMapGenerator);
    java_register_method("RaceTrackGeographicMap", "isValid", (void*) RaceTrackGeographicMap_isValid);
}

static void RaceTrackGeographicMap_initFields(RaceTrackGeographicMap* this) {
    
}


void RaceTrackGeographicMap_init(RaceTrackGeographicMap* this, RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayerFactoryInterface* tiledLayerFactoryInterface, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory, CustomMapGeneratorBaseFactory* customMapGeneratorBaseFactory) {
    RaceTrackGeographicMap_register();
        BaseRaceTrackGeographicMap_init(&this->base, raceTrackInfo, raceTrackData, AllBinaryTiledLayerFactoryInterface_getInstance(tiledLayerFactoryInterface, raceTrackInfo, raceTrackData), BasicGeographicMapFactory_getInstance(BasicGeographicMapFactory_new(), raceTrackInfo, raceTrackData, tiledLayerFactoryInterface, geographicMapCellPositionFactoryInterface, geographicMapCellTypeFactory), geographicMapCellPositionFactoryInterface, geographicMapCellPositionBaseFactory, geographicMapCellTypeFactory);
        RaceTrackGeographicMap_initFields(this);
        this->customMapGenerator = CustomMapGeneratorBaseFactory_create(customMapGeneratorBaseFactory, this);
}

RaceTrackGeographicMap* RaceTrackGeographicMap_new(RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayerFactoryInterface* tiledLayerFactoryInterface, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory, CustomMapGeneratorBaseFactory* customMapGeneratorBaseFactory) {
    RaceTrackGeographicMap* this = java_object_alloc(sizeof(RaceTrackGeographicMap), "RaceTrackGeographicMap");
    RaceTrackGeographicMap_init(this, raceTrackInfo, raceTrackData, tiledLayerFactoryInterface, geographicMapCellPositionFactoryInterface, geographicMapCellPositionBaseFactory, geographicMapCellTypeFactory, customMapGeneratorBaseFactory);
    return this;
}


CustomMapGeneratorBase* RaceTrackGeographicMap_getCustomMapGenerator(RaceTrackGeographicMap* this) {
        return this->customMapGenerator;
}


// throws Exception
bool RaceTrackGeographicMap_isValid(RaceTrackGeographicMap* this, GeographicMapCellPosition* geographicMapCellPosition) {
        int32_t** customMapArray = CustomMapGeneratorBase_getCustomMapArray(this->customMapGenerator);
        if (CellPosition_getColumn(geographicMapCellPosition) >= java_array_length(customMapArray[0])) {
            StringMaker* stringBuffer = StringMaker_new();
            StringMaker_append(stringBuffer, "Column: ");
            StringMaker_appendint(stringBuffer, CellPosition_getColumn(geographicMapCellPosition));
            StringMaker_append(stringBuffer, " not in: ");
            StringMaker_appendint(stringBuffer, java_array_length(customMapArray[0]));
            LogUtil_putF(this->base.logUtil, java_string_of(stringBuffer), this, this->base.base.base.commonStrings->IS_VALID);
            if (CellPosition_getColumn(geographicMapCellPosition) == java_array_length(customMapArray[0])) {
                return true;
            } else {
                return false;
            }
        } else if (CellPosition_getRow(geographicMapCellPosition) > java_array_length(customMapArray)) {
            StringMaker* stringBuffer = StringMaker_new();
            StringMaker_append(stringBuffer, "Row: ");
            StringMaker_appendint(stringBuffer, CellPosition_getRow(geographicMapCellPosition));
            StringMaker_append(stringBuffer, " not in: ");
            StringMaker_appendint(stringBuffer, java_array_length(customMapArray));
            LogUtil_putF(this->base.logUtil, java_string_of(stringBuffer), this, this->base.base.base.commonStrings->IS_VALID);
            if (CellPosition_getRow(geographicMapCellPosition) == java_array_length(customMapArray)) {
                return true;
            } else {
                return false;
            }
        }
        return true;
}

