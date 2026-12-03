// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGenerator.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/waypoint/WaypointLayer.h"
#include "org/allbinary/graphics/CellPosition.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/game/layer/RaceTrackData.h")
#include "org/allbinary/game/layer/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RaceTrackData.h")
#include "org/allbinary/game/layer/waypoint/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/graphics/RaceTrackData.h")
#include "org/allbinary/graphics/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/layer/RaceTrackData.h")
#include "org/allbinary/layer/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/drop/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/game/layer/RaceTrackData.h")
#include "org/allbinary/game/layer/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RaceTrackData.h")
#include "org/allbinary/game/layer/waypoint/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/graphics/RaceTrackData.h")
#include "org/allbinary/graphics/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/layer/RaceTrackData.h")
#include "org/allbinary/layer/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/drop/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif







void CustomMapGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CustomMapGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CustomMapGenerator", "CustomMapGeneratorBase");
    java_register_method("CustomMapGenerator", "copyMapIntoCustomMap", (void*) CustomMapGenerator_copyMapIntoCustomMap);
    java_register_method("CustomMapGenerator", "getCustomType", (void*) CustomMapGenerator_getCustomType);
    java_register_method("CustomMapGenerator", "getCustomMapArray", (void*) CustomMapGenerator_getCustomMapArray);
}

static void CustomMapGenerator_initFields(CustomMapGenerator* this) {
    
    
    
    this->dropCellPositionHistory = DropCellPositionHistory_getInstance();
}


void CustomMapGenerator_init(CustomMapGenerator* this, RaceTrackGeographicMap* raceTrackGeographicMap) {
    CustomMapGenerator_register();
    CustomMapGeneratorBase_init(&this->base);
    CustomMapGenerator_initFields(this);
        this->raceTrackGeographicMap = raceTrackGeographicMap;
        this->geographicMapCellTypeFactory = BasicGeographicMap_getGeographicMapCellTypeFactory(this->raceTrackGeographicMap);
        int32_t** mapArray = RaceTrackData_getMapArray(BaseRaceTrackGeographicMap_getRaceTrackData(raceTrackGeographicMap));
        int32_t size2 = java_array_length(mapArray[0]);
        this->customMapArray = ((int32_t**) java_array_new2(sizeof(int32_t), java_array_length(mapArray), size2));
        if (java_array_length(mapArray) != java_array_length(this->customMapArray) || java_array_length(mapArray[0]) != java_array_length(this->customMapArray[0])) {
            java_throw(java_exception_new("Exception", "Array Incorrect"));
        }
}

CustomMapGenerator* CustomMapGenerator_new(RaceTrackGeographicMap* raceTrackGeographicMap) {
    CustomMapGenerator* this = java_object_alloc(sizeof(CustomMapGenerator), "CustomMapGenerator");
    CustomMapGenerator_init(this, raceTrackGeographicMap);
    return this;
}


// throws Exception
void CustomMapGenerator_copyMapIntoCustomMap(CustomMapGenerator* this) {
        int32_t** mapArray = RaceTrackData_getMapArray(BaseRaceTrackGeographicMap_getRaceTrackData(this->raceTrackGeographicMap));
        int32_t startIndex2 = java_array_length(mapArray[0]) - 1;
        for (int32_t index = java_array_length(mapArray) - 1; index >= 0; index--) {
            for (int32_t index2 = startIndex2; index2 >= 0; index2--) {
                this->customMapArray[index][index2] = CustomMapGenerator_getCustomType(this, index2, index, mapArray[index][index2]);
            }
        }
}


// throws Exception
int32_t CustomMapGenerator_getCustomType(CustomMapGenerator* this, int32_t column, int32_t row, int32_t currentType) {
        int32_t emptyType = GeographicMapCellTypeFactory_getEmptyType(this->geographicMapCellTypeFactory);
        BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(this->raceTrackGeographicMap);
        CellPosition* cellPosition = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column, row);
        if (DropCellPositionHistory_isCellPositionWithDrop(this->dropCellPositionHistory, cellPosition)) {
            AllBinaryLayer* layer = DropCellPositionHistory_getLayerInterface(this->dropCellPositionHistory, cellPosition);
            if (layer == (AllBinaryLayer_staticInit(), AllBinaryLayer_NULL_ALLBINARY_LAYER)) {
                return emptyType;
            }
            AdvancedRTSGameLayer* rtsLayer = ((AdvancedRTSGameLayer*) layer);
            if (!(AllBinaryLayer_getType(rtsLayer) == WaypointLayer_getStaticType())) {
                return emptyType;
            }
        }
        return currentType;
}


int32_t** CustomMapGenerator_getCustomMapArray(CustomMapGenerator* this) {
        return this->customMapArray;
}

