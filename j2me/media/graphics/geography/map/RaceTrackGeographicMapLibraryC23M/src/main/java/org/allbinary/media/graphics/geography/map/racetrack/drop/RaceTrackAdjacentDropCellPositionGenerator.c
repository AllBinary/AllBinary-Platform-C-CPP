// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackAdjacentDropCellPositionGenerator.h"
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/game/identification/BasicGroupFactory.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/geographic/map/LayerCoveringCellPositionsUtil.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackDropCellPositionGenerator.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackAdjacentDropLayerFactory.h"
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicGroupFactory.h")
#include "org/allbinary/game/identification/BasicGroupFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/drop/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/identification/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/identification/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/util/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/util/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/util/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/util/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/direction/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/direction/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/direction/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/direction/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/identification/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/identification/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/geographic/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/graphics/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/graphics/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/logic/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/drop/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/drop/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/util/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/util/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("java/util/LayerInterfaceFactoryInterface.h")
#include "java/util/LayerInterfaceFactoryInterface.h"
#elif __has_include("java/io/LayerInterfaceFactoryInterface.h")
#include "java/io/LayerInterfaceFactoryInterface.h"
#elif __has_include("java/lang/reflect/LayerInterfaceFactoryInterface.h")
#include "java/lang/reflect/LayerInterfaceFactoryInterface.h"
#elif __has_include("java/net/LayerInterfaceFactoryInterface.h")
#include "java/net/LayerInterfaceFactoryInterface.h"
#endif


static RaceTrackAdjacentDropCellPositionGenerator* RaceTrackAdjacentDropCellPositionGenerator_SINGLETON;



static GeographicMapCellPosition* RaceTrackAdjacentDropCellPositionGenerator_getFirstNonRoadAdjacentCellPosition(RaceTrackAdjacentDropCellPositionGenerator* this, int32_t column, int32_t row);



void RaceTrackAdjacentDropCellPositionGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackAdjacentDropCellPositionGenerator_SINGLETON = RaceTrackAdjacentDropCellPositionGenerator_new();
}

void RaceTrackAdjacentDropCellPositionGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackAdjacentDropCellPositionGenerator", "RaceTrackDropCellPositionGenerator");
    java_register_method("RaceTrackAdjacentDropCellPositionGenerator", "<new>", (void*) RaceTrackAdjacentDropCellPositionGenerator_new);
    java_register_method("RaceTrackAdjacentDropCellPositionGenerator", "getFirstNonRoadAdjacentCellPosition", (void*) RaceTrackAdjacentDropCellPositionGenerator_getFirstNonRoadAdjacentCellPosition);
    java_register_method("RaceTrackAdjacentDropCellPositionGenerator", "update", (void*) RaceTrackAdjacentDropCellPositionGenerator_update);
    java_register_method("RaceTrackAdjacentDropCellPositionGenerator", "drop", (void*) RaceTrackAdjacentDropCellPositionGenerator_drop);
}

static void RaceTrackAdjacentDropCellPositionGenerator_initFields(RaceTrackAdjacentDropCellPositionGenerator* this) {
    this->layerCoveringCellPositionsUtil = LayerCoveringCellPositionsUtil_getInstance();
    this->groupCommonFactory = GroupCommonFactory_getInstance();
    this->surroundingCellPositions = ((GeographicMapCellPosition**) java_array_new(sizeof(GeographicMapCellPosition*), 4));
    this->hashtable = StdUtil_createHashtable(StdUtil_getInstance());
    this->geographicMapDirectionUtil = GeographicMapDirectionUtil_getInstance();
}


DropCellPositionGeneratorInterface* RaceTrackAdjacentDropCellPositionGenerator_getInstance(void) {
        return (RaceTrackAdjacentDropCellPositionGenerator_staticInit(), RaceTrackAdjacentDropCellPositionGenerator_SINGLETON);
}


void RaceTrackAdjacentDropCellPositionGenerator_init(RaceTrackAdjacentDropCellPositionGenerator* this) {
    RaceTrackAdjacentDropCellPositionGenerator_register();
    RaceTrackDropCellPositionGenerator_init(&this->base);
    RaceTrackAdjacentDropCellPositionGenerator_initFields(this);
}

RaceTrackAdjacentDropCellPositionGenerator* RaceTrackAdjacentDropCellPositionGenerator_new(void) {
    RaceTrackAdjacentDropCellPositionGenerator* this = java_object_alloc(sizeof(RaceTrackAdjacentDropCellPositionGenerator), "RaceTrackAdjacentDropCellPositionGenerator");
    RaceTrackAdjacentDropCellPositionGenerator_init(this);
    return this;
}


// throws Exception
static GeographicMapCellPosition* RaceTrackAdjacentDropCellPositionGenerator_getFirstNonRoadAdjacentCellPosition(RaceTrackAdjacentDropCellPositionGenerator* this, int32_t column, int32_t row) {
        GeographicMapCellPosition* nonRoadGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = GeographicMapInterface_getGeographicMapCellPositionFactory(this->base.raceTrackGeographicMap);
        this->surroundingCellPositions[0] = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column, row - 1);
        this->surroundingCellPositions[1] = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column, row + 1);
        this->surroundingCellPositions[2] = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column - 1, row);
        this->surroundingCellPositions[3] = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column + 1, row);
        BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap = ((BaseRaceTrackGeographicMap*) this->base.raceTrackGeographicMap);
        RaceTrackGeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = ((RaceTrackGeographicMapCellTypeFactory*) BasicGeographicMap_getGeographicMapCellTypeFactory(baseRaceTrackGeographicMap));
        GeographicMapCellPosition* geographicMapCellPosition = nullptr;
        RaceTrackGeographicMapCellType* raceTrackGeographicMapCellType = nullptr;
        for (int32_t index = java_array_length(this->surroundingCellPositions); --index >= 0; ) {
            geographicMapCellPosition = this->surroundingCellPositions[index];
            raceTrackGeographicMapCellType = ((RaceTrackGeographicMapCellType*) GeographicMapInterface_getCellTypeAt(this->base.raceTrackGeographicMap, geographicMapCellPosition));
            if (!RaceTrackGeographicMapCellTypeFactory_isPath(raceTrackGeographicMapCellTypeFactory, raceTrackGeographicMapCellType)) {
                nonRoadGeographicMapCellPosition = geographicMapCellPosition;
                break;
            }
        }
        return nonRoadGeographicMapCellPosition;
}


// throws Exception
void RaceTrackAdjacentDropCellPositionGenerator_update(RaceTrackAdjacentDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface) {
        Hashtable_put(this->hashtable, (AllBinaryGameLayerManager_staticInit(), AllBinaryGameLayerManager_ID), allBinaryGameLayerManager);
        RaceTrackDropCellPositionGenerator_update((&this->base), allBinaryGameLayerManager, geographicMapInterface);
}


// throws Exception
void RaceTrackAdjacentDropCellPositionGenerator_drop(RaceTrackAdjacentDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager, int32_t index) {
        GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(this->base.list, index));
        GeographicMapCellPosition* randomGeographicMapCellPosition = RaceTrackAdjacentDropCellPositionGenerator_getFirstNonRoadAdjacentCellPosition(this, CellPosition_getColumn(geographicMapCellPosition), CellPosition_getRow(geographicMapCellPosition));
        if (randomGeographicMapCellPosition == nullptr) {
            return;
        }
        DropCellPositionHistory* dropCellPositionHistory = DropCellPositionHistory_getInstance();
        if (!DropCellPositionHistory_isCellPositionWithDrop(dropCellPositionHistory, geographicMapCellPosition)) {
            Direction* direction = GeographicMapDirectionUtil_getDirectionFromCellPositionToAdjacentCellPosition(this->geographicMapDirectionUtil, randomGeographicMapCellPosition, geographicMapCellPosition);
            void* objectCanBeNull = Hashtable_get(this->hashtable, this->groupCommonFactory->ID);
            if (objectCanBeNull != nullptr) {
            } else {
                Hashtable_put(this->hashtable, this->groupCommonFactory->ID, BasicGroupFactory_getInstance()->NONE_ARRAY);
            }
            Hashtable_put(this->hashtable, DirectionFactory_getInstance()->NAME, direction);
            GPoint* point = GeographicMapCellPosition_getPoint(randomGeographicMapCellPosition);
            int32_t x = GPoint_getX(point);
            int32_t y = GPoint_getY(point);
            int32_t z = GPoint_getZ(point);
            AllBinaryLayer* layerInterface = LayerInterfaceFactoryInterface_getNextInstance(RaceTrackAdjacentDropLayerFactory_getRandomInstance(RaceTrackAdjacentDropLayerFactory_getInstance()), this->hashtable, x, y, z);
            BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap = ((BaseRaceTrackGeographicMap*) this->base.raceTrackGeographicMap);
            BasicArrayList* list = LayerCoveringCellPositionsUtil_getAll(this->layerCoveringCellPositionsUtil, baseRaceTrackGeographicMap, randomGeographicMapCellPosition, layerInterface, BasicArrayListD_new());
            if (DropCellPositionHistory_anyCellPositionWithDrop(dropCellPositionHistory, list)) {
                return;
            }
            GeographicMapCellType* geographicMapCellType = nullptr;
            for (int32_t index2 = BasicArrayList_size(list); --index2 >= 0; ) {
                geographicMapCellType = GeographicMapInterface_getCellTypeAt(this->base.raceTrackGeographicMap, ((GeographicMapCellPosition*) BasicArrayList_get(list, index2)));
                if (GeographicMapCellTypeFactory_isPath(this->base.raceTrackGeographicMapCellTypeFactory, geographicMapCellType)) {
                    return;
                }
            }
            DropCellPositionHistory_addAll(dropCellPositionHistory, list, layerInterface);
            AllBinaryLayerManager_append(allBinaryLayerManager, layerInterface);
        }
}

