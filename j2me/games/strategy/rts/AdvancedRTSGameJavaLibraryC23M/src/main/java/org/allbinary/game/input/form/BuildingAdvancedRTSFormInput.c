// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/BuildingAdvancedRTSFormInput.h"
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#include "org/allbinary/game/layer/AdvancedRTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#include "org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h"
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/audio/ErrorSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/game/input/form/BuildingRTSFormInput.h"
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h")
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/input/form/BasicArrayList.h")
#include "org/allbinary/game/input/form/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BasicArrayList.h")
#include "org/allbinary/game/layer/building/event/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BasicArrayList.h")
#include "org/allbinary/game/layer/building/event/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/BasicArrayList.h")
#include "org/allbinary/game/layer/waypoint/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BasicArrayList.h")
#include "org/allbinary/logic/java/bool/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicArrayList.h")
#include "org/allbinary/game/identification/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/BasicArrayList.h")
#include "org/allbinary/game/layer/hud/event/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/BasicArrayList.h")
#include "org/allbinary/game/layer/hud/event/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicArrayList.h")
#include "org/allbinary/graphics/color/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/layer/BasicArrayList.h")
#include "org/allbinary/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicArrayList.h")
#include "org/allbinary/logic/math/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/audio/BasicArrayList.h")
#include "org/allbinary/media/audio/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicArrayList.h")
#include "org/allbinary/media/graphics/geography/map/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicArrayList.h")
#include "org/allbinary/media/graphics/geography/map/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/BasicArrayList.h")
#include "org/allbinary/media/graphics/geography/map/drop/BasicArrayList.h"
#endif
#if __has_include("java/util/BasicArrayList.h")
#include "java/util/BasicArrayList.h"
#elif __has_include("java/io/BasicArrayList.h")
#include "java/io/BasicArrayList.h"
#elif __has_include("java/lang/reflect/BasicArrayList.h")
#include "java/lang/reflect/BasicArrayList.h"
#elif __has_include("java/net/BasicArrayList.h")
#include "java/net/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h"
#endif








void BuildingAdvancedRTSFormInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BuildingAdvancedRTSFormInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingAdvancedRTSFormInput", "BuildingRTSFormInput");
    java_register_method("BuildingAdvancedRTSFormInput", "setAllBinaryGameLayerManager", (void*) BuildingAdvancedRTSFormInput_setAllBinaryGameLayerManager);
    java_register_method("BuildingAdvancedRTSFormInput", "isPositionBlocked", (void*) BuildingAdvancedRTSFormInput_isPositionBlocked);
    java_register_method("BuildingAdvancedRTSFormInput", "isBuildAttemptValid", (void*) BuildingAdvancedRTSFormInput_isBuildAttemptValid);
    java_register_method("BuildingAdvancedRTSFormInput", "add", (void*) BuildingAdvancedRTSFormInput_add);
}

static void BuildingAdvancedRTSFormInput_initFields(BuildingAdvancedRTSFormInput* this) {
    
    this->BUILD_BUILDING_RTS_LAYER_EVENT = RTSLayerEvent_new((NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER));
}


void BuildingAdvancedRTSFormInput_init(BuildingAdvancedRTSFormInput* this, Group** groupInterface, bool isUnitProducer) {
    BuildingAdvancedRTSFormInput_register();
        BuildingRTSFormInput_init(&this->base, groupInterface, isUnitProducer);
        BuildingAdvancedRTSFormInput_initFields(this);
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        this->atLeastOneHouseGameNotificationEvent = GameNotificationEvent_new(this, "Build At Least One House First", SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
}

BuildingAdvancedRTSFormInput* BuildingAdvancedRTSFormInput_new(Group** groupInterface, bool isUnitProducer) {
    BuildingAdvancedRTSFormInput* this = java_object_alloc(sizeof(BuildingAdvancedRTSFormInput), "BuildingAdvancedRTSFormInput");
    BuildingAdvancedRTSFormInput_init(this, groupInterface, isUnitProducer);
    return this;
}


// throws Exception
void BuildingAdvancedRTSFormInput_setAllBinaryGameLayerManager(BuildingAdvancedRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        BuildingRTSFormInput_setAllBinaryGameLayerManager((&this->base), allBinaryGameLayerManager);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GameNotificationEvent_setBasicColorP(this->atLeastOneHouseGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
}


bool BuildingAdvancedRTSFormInput_isPositionBlocked(BuildingAdvancedRTSFormInput* this) {
        if (DropCellPositionHistory_isCellPositionWithDrop(DropCellPositionHistory_getInstance(), RTSFormInput_getSelectedGeographicCellPosition((void*) this)) || WaypointCellPositionHistory_isCellPositionWithDrop(WaypointCellPositionHistory_getInstance(), RTSFormInput_getSelectedGeographicCellPosition((void*) this))) {
            return true;
        } else {
            return false;
        }
}


// throws Exception
bool BuildingAdvancedRTSFormInput_isBuildAttemptValid(BuildingAdvancedRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, RTSLayer* layerInterface) {
        AdvancedRTSPlayerLayerInterface* advancedRTSPlayerLayerInterface = ((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface);
        AdvancedPlayerOwnedRTSLayers* advancedPlayerOwnedRTSLayers = AdvancedRTSPlayerLayerInterface_getAdvancedPlayerOwnedRTSLayers(advancedRTSPlayerLayerInterface);
        int32_t totalHouses = BasicArrayList_size(AdvancedPlayerOwnedRTSLayers_getHouseList(advancedPlayerOwnedRTSLayers));
        if (totalHouses < 1 && JAVA_CALL(MultiPlayerGameLayer_getName(layerInterface), indexOf, " House") < 0) {
            RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, ErrorSound_getInstance());
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                GameNotificationEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->atLeastOneHouseGameNotificationEvent);
            }
            return false;
        }
        return BuildingRTSFormInput_isBuildAttemptValid((&this->base), rtsPlayerLayerInterface, layerInterface);
}


// throws Exception
void BuildingAdvancedRTSFormInput_add(BuildingAdvancedRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface) {
        RTSLayerEvent_setRtsLayer(this->BUILD_BUILDING_RTS_LAYER_EVENT, layerInterface);
        BasicEventHandler_fireEvent(BuildingEventHandler_getInstance(), this->BUILD_BUILDING_RTS_LAYER_EVENT);
        if (AdvancedRTSPlayerLayerInterface_isLocalPlayer((((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface)))) {
            BasicEventHandler_fireEvent(LocalPlayerBuildingEventHandler_getInstance(), this->BUILD_BUILDING_RTS_LAYER_EVENT);
        }
        BuildingRTSFormInput_add((&this->base), rtsPlayerLayerInterface, layerManager, layerInterface);
}

