// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/NullRaceTrackGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h"
#include "org/allbinary/time/GameTickTimeDelayHelperFactory.h"
#include "org/allbinary/time/TimeDelayHelper.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/drop/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/GameTickTimeDelayHelper.h")
#include "org/allbinary/util/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/GameTickTimeDelayHelper.h")
#include "org/allbinary/util/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/GameTickTimeDelayHelper.h")
#include "org/allbinary/util/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/string/GameTickTimeDelayHelper.h")
#include "org/allbinary/string/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/GameTickTimeDelayHelper.h")
#include "org/allbinary/game/layer/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/layer/GameTickTimeDelayHelper.h")
#include "org/allbinary/layer/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/drop/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/time/GameTickTimeDelayHelper.h")
#include "org/allbinary/time/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/time/GameTickTimeDelayHelper.h")
#include "org/allbinary/time/GameTickTimeDelayHelper.h"
#endif
#if __has_include("java/util/GameTickTimeDelayHelper.h")
#include "java/util/GameTickTimeDelayHelper.h"
#elif __has_include("java/io/GameTickTimeDelayHelper.h")
#include "java/io/GameTickTimeDelayHelper.h"
#elif __has_include("java/lang/reflect/GameTickTimeDelayHelper.h")
#include "java/lang/reflect/GameTickTimeDelayHelper.h"
#elif __has_include("java/net/GameTickTimeDelayHelper.h")
#include "java/net/GameTickTimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif




static void RaceTrackDropCellPositionGenerator_initMethod(RaceTrackDropCellPositionGenerator* this);





void RaceTrackDropCellPositionGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackDropCellPositionGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackDropCellPositionGenerator", "BaseDropCellPositionGenerator");
    java_register_method("RaceTrackDropCellPositionGenerator", "<new>", (void*) RaceTrackDropCellPositionGenerator_new);
    java_register_method("RaceTrackDropCellPositionGenerator", "init", (void*) RaceTrackDropCellPositionGenerator_initMethod);
    java_register_method("RaceTrackDropCellPositionGenerator", "isDropAllowedAt", (void*) RaceTrackDropCellPositionGenerator_isDropAllowedAt);
    java_register_method("RaceTrackDropCellPositionGenerator", "update", (void*) RaceTrackDropCellPositionGenerator_update);
    java_register_method("RaceTrackDropCellPositionGenerator", "processTick", (void*) RaceTrackDropCellPositionGenerator_processTick);
    java_register_method("RaceTrackDropCellPositionGenerator", "drop", (void*) RaceTrackDropCellPositionGenerator_drop);
}

static void RaceTrackDropCellPositionGenerator_initFields(RaceTrackDropCellPositionGenerator* this) {
    this->list = BasicArrayListD_new();
    
    this->STRAIGHTAWAY = 4;
    this->raceTrackGeographicMap = (NullRaceTrackGeographicMap_staticInit(), NullRaceTrackGeographicMap_NULL_RACE_TRACK_GEOGRAPHIC_MAP);
    this->raceTrackGeographicMapCellTypeFactory = GeographicMapCellTypeFactory_getInstance();
    this->basicArrayListUtil = BasicArrayListUtil_getInstance();
}


void RaceTrackDropCellPositionGenerator_init(RaceTrackDropCellPositionGenerator* this) {
    RaceTrackDropCellPositionGenerator_register();
    BaseDropCellPositionGenerator_init(&this->base);
    RaceTrackDropCellPositionGenerator_initFields(this);
        this->timeDelayHelper = TimeDelayHelper_new(10000);
}

RaceTrackDropCellPositionGenerator* RaceTrackDropCellPositionGenerator_new(void) {
    RaceTrackDropCellPositionGenerator* this = java_object_alloc(sizeof(RaceTrackDropCellPositionGenerator), "RaceTrackDropCellPositionGenerator");
    RaceTrackDropCellPositionGenerator_init(this);
    return this;
}


static void RaceTrackDropCellPositionGenerator_initMethod(RaceTrackDropCellPositionGenerator* this) {
        BasicArrayList_clear(this->list);
}


// throws Exception
bool RaceTrackDropCellPositionGenerator_isDropAllowedAt(RaceTrackDropCellPositionGenerator* this, GeographicMapCellPosition* geographicMapCellPosition) {
        RaceTrackGeographicMapCellType* raceTrackGeographicMapCellType = ((RaceTrackGeographicMapCellType*) GeographicMapInterface_getCellTypeAt(this->raceTrackGeographicMap, geographicMapCellPosition));
        RaceTrackGeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = ((RaceTrackGeographicMapCellTypeFactory*) this->raceTrackGeographicMapCellTypeFactory);
        if (raceTrackGeographicMapCellType == raceTrackGeographicMapCellTypeFactory->HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE || raceTrackGeographicMapCellType == raceTrackGeographicMapCellTypeFactory->VERTICAL_STRAIGHT_ROAD_CELL_TYPE) {
            return true;
        }
        return false;
}


// throws Exception
void RaceTrackDropCellPositionGenerator_update(RaceTrackDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface) {
        RaceTrackDropCellPositionGenerator_initMethod(this);
        BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap = ((BaseRaceTrackGeographicMap*) geographicMapInterface);
        this->raceTrackGeographicMap = baseRaceTrackGeographicMap;
        this->raceTrackGeographicMapCellTypeFactory = ((RaceTrackGeographicMapCellTypeFactory*) BasicGeographicMap_getGeographicMapCellTypeFactory(baseRaceTrackGeographicMap));
        GeographicMapCellHistory* roadGeographicMapCellHistory = RaceTrackRoadsGeographicMapCellHistoryFactory_getInstance();
        BasicArrayList* trackedList = GeographicMapCellHistory_getTracked(roadGeographicMapCellHistory);
        GeographicMapCellPosition* geographicMapCellPosition = nullptr;
        int32_t lastIndex = BasicArrayList_size(trackedList) - 1;
        int32_t total = 0;
        int32_t ahead = 0;
        for (int32_t index = lastIndex; index > 0; index--) {
            geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(trackedList, index));
            total = 0;
            ahead = index;
            while (RaceTrackDropCellPositionGenerator_isDropAllowedAt(this, ((GeographicMapCellPosition*) BasicArrayList_get(trackedList, ahead)))) {
                total++;
                if (total > this->STRAIGHTAWAY) {
                    BasicArrayList_add(this->list, geographicMapCellPosition);
                    break;
                }
                ahead++;
                if (ahead > lastIndex) {
                    break;
                }
            }
        }
        int32_t size = BasicArrayList_size(this->list);
        for (int32_t index = size - 1; index >= 0; index--) {
            RaceTrackDropCellPositionGenerator_drop(this, allBinaryGameLayerManager, index);
        }
}


// throws Exception
void RaceTrackDropCellPositionGenerator_processTick(RaceTrackDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager) {
        if (TimeDelayHelper_isTime(this->timeDelayHelper, GameTickTimeDelayHelperFactory_getInstance()->startTime)) {
            int32_t index = BasicArrayListUtil_getRandomIndex(this->basicArrayListUtil, this->list);
            RaceTrackDropCellPositionGenerator_drop(this, allBinaryLayerManager, index);
        }
}


// throws Exception
void RaceTrackDropCellPositionGenerator_drop(RaceTrackDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager, int32_t index) {
        java_throw(java_exception_new("Exception", CommonStrings_getInstance()->NOT_IMPLEMENTED));
}

