// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/UnitRTSFormInput.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/game/layer/AdvancedPlayerOwnedRTSLayers.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/AdvancedRTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/RTSGameStrings.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/capital/Capital.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#include "org/allbinary/game/layer/waypoint/WorkWaypoint.h"
#include "org/allbinary/media/audio/BuildingSound.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/audio/ErrorSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/input/form/AssignWaypointsUtil.h"
#include "org/allbinary/game/input/form/PlayersSingletonFactory.h"
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/input/form/ABHashtable.h")
#include "org/allbinary/game/input/form/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABHashtable.h")
#include "org/allbinary/graphics/form/item/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/string/ABHashtable.h")
#include "org/allbinary/logic/string/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/ABHashtable.h")
#include "org/allbinary/game/layer/capital/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/ABHashtable.h")
#include "org/allbinary/game/layer/unit/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/ABHashtable.h")
#include "org/allbinary/game/layer/waypoint/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/ABHashtable.h")
#include "org/allbinary/logic/java/bool/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/identification/ABHashtable.h")
#include "org/allbinary/game/identification/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/special/ABHashtable.h")
#include "org/allbinary/game/layer/special/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/ABHashtable.h")
#include "org/allbinary/graphics/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/color/ABHashtable.h")
#include "org/allbinary/graphics/color/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/math/ABHashtable.h")
#include "org/allbinary/logic/math/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("java/util/ABHashtable.h")
#include "java/util/ABHashtable.h"
#elif __has_include("java/io/ABHashtable.h")
#include "java/io/ABHashtable.h"
#elif __has_include("java/lang/reflect/ABHashtable.h")
#include "java/lang/reflect/ABHashtable.h"
#elif __has_include("java/net/ABHashtable.h")
#include "java/net/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/input/form/ABHashtable.h")
#include "org/allbinary/game/input/form/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABHashtable.h")
#include "org/allbinary/graphics/form/item/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/string/ABHashtable.h")
#include "org/allbinary/logic/string/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/ABHashtable.h")
#include "org/allbinary/game/layer/capital/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/ABHashtable.h")
#include "org/allbinary/game/layer/unit/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/ABHashtable.h")
#include "org/allbinary/game/layer/waypoint/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/ABHashtable.h")
#include "org/allbinary/logic/java/bool/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/identification/ABHashtable.h")
#include "org/allbinary/game/identification/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/special/ABHashtable.h")
#include "org/allbinary/game/layer/special/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/ABHashtable.h")
#include "org/allbinary/graphics/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/color/ABHashtable.h")
#include "org/allbinary/graphics/color/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/math/ABHashtable.h")
#include "org/allbinary/logic/math/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("java/util/ABHashtable.h")
#include "java/util/ABHashtable.h"
#elif __has_include("java/io/ABHashtable.h")
#include "java/io/ABHashtable.h"
#elif __has_include("java/lang/reflect/ABHashtable.h")
#include "java/lang/reflect/ABHashtable.h"
#elif __has_include("java/net/ABHashtable.h")
#include "java/net/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/input/form/ABHashtable.h")
#include "org/allbinary/game/input/form/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABHashtable.h")
#include "org/allbinary/graphics/form/item/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/string/ABHashtable.h")
#include "org/allbinary/logic/string/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/ABHashtable.h")
#include "org/allbinary/game/layer/capital/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/ABHashtable.h")
#include "org/allbinary/game/layer/unit/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/ABHashtable.h")
#include "org/allbinary/game/layer/waypoint/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/ABHashtable.h")
#include "org/allbinary/logic/java/bool/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/identification/ABHashtable.h")
#include "org/allbinary/game/identification/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/ABHashtable.h")
#include "org/allbinary/game/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/ABHashtable.h")
#include "org/allbinary/game/layer/hud/event/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/special/ABHashtable.h")
#include "org/allbinary/game/layer/special/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/ABHashtable.h")
#include "org/allbinary/graphics/ABHashtable.h"
#endif
#if __has_include("org/allbinary/graphics/color/ABHashtable.h")
#include "org/allbinary/graphics/color/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/layer/ABHashtable.h")
#include "org/allbinary/layer/ABHashtable.h"
#endif
#if __has_include("org/allbinary/logic/math/ABHashtable.h")
#include "org/allbinary/logic/math/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/audio/ABHashtable.h")
#include "org/allbinary/media/audio/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/ABHashtable.h")
#include "org/allbinary/media/graphics/geography/map/ABHashtable.h"
#endif
#if __has_include("java/util/ABHashtable.h")
#include "java/util/ABHashtable.h"
#elif __has_include("java/io/ABHashtable.h")
#include "java/io/ABHashtable.h"
#elif __has_include("java/lang/reflect/ABHashtable.h")
#include "java/lang/reflect/ABHashtable.h"
#elif __has_include("java/net/ABHashtable.h")
#include "java/net/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif


int32_t UnitRTSFormInput_DECAL_ID;




static void UnitRTSFormInput_attemptBuild(UnitRTSFormInput* this, RTSLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface, int32_t itemIndex);

void UnitRTSFormInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitRTSFormInput_DECAL_ID = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 23);
}

void UnitRTSFormInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitRTSFormInput", "RTSFormInput");
    java_register_method("UnitRTSFormInput", "setAllBinaryGameLayerManager", (void*) UnitRTSFormInput_setAllBinaryGameLayerManager);
    java_register_method("UnitRTSFormInput", "processGameSpecific", (void*) UnitRTSFormInput_processGameSpecific);
    java_register_method("UnitRTSFormInput", "attemptBuild", (void*) UnitRTSFormInput_attemptBuild);
}

static void UnitRTSFormInput_initFields(UnitRTSFormInput* this) {
    
    
}


void UnitRTSFormInput_init(UnitRTSFormInput* this, Group** groupInterface) {
    UnitRTSFormInput_register();
        RTSFormInput_init(&this->base, groupInterface);
        UnitRTSFormInput_initFields(this);
        SmallIntegerSingletonFactory* smallIntegerSingletonFactory = SmallIntegerSingletonFactory_getInstance();
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        this->noMoneyGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NO_MONEY, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        this->newUnitGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NEW_UNIT, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
        ABHashtable_put(RTSFormInput_getHashtable((void*) this), (WorkWaypoint_staticInit(), WorkWaypoint_ID), SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 50));
}

UnitRTSFormInput* UnitRTSFormInput_new(Group** groupInterface) {
    UnitRTSFormInput* this = java_object_alloc(sizeof(UnitRTSFormInput), "UnitRTSFormInput");
    UnitRTSFormInput_init(this, groupInterface);
    return this;
}


// throws Exception
void UnitRTSFormInput_setAllBinaryGameLayerManager(UnitRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        RTSFormInput_setAllBinaryGameLayerManager((&this->base), allBinaryGameLayerManager);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GameNotificationEvent_setBasicColorP(this->noMoneyGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->newUnitGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
}


// throws Exception
void UnitRTSFormInput_processGameSpecific(UnitRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t itemIndex) {
        RTSFormInput_process((&this->base), layerManager);
        RTSLayer* associatedRtsLayer2 = ((RTSLayer*) associatedRtsLayer);
        GeographicMapCellPositionAreaBase* geographicMapCellPositionArea = associatedRtsLayer2->geographicMapCellPositionAreaBase;
        GeographicMapCellPosition* geographicMapCellPosition = GeographicMapCellPositionAreaBase_getNextSurroundingGeographicMapCellPosition(geographicMapCellPositionArea);
        ABHashtable_put(RTSFormInput_getHashtable((void*) this), (Layer_staticInit(), Layer_ID), associatedRtsLayer);
        ABHashtable_put(RTSFormInput_getHashtable((void*) this), (UnitRTSFormInput_staticInit(), UnitRTSFormInput_DECAL_ID), AdvancedRTSPlayerLayerInterface_getDecalBasicColor((((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface))));
        if (this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex] == CollidableDestroyableDamageableLayer_getNullInstance()) {
            this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex] = RTSFormInput_getInstance((void*) this, layerManager, item, geographicMapCellPosition);
        } else {
            GPoint* selectedCellPoint = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
            RTSLayer* positionedLayer = ((RTSLayer*) this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex]);
            MultiPlayerGameLayer_setPosition(positionedLayer, GPoint_getX(selectedCellPoint), GPoint_getY(selectedCellPoint), MultiPlayerGameLayer_getZP(positionedLayer));
            GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) positionedLayer->base.allBinaryGameLayerManagerP);
            BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
            GeographicMapCellPositionAreaBase_update(positionedLayer->geographicMapCellPositionAreaBase, geographicMapInterface);
        }
        GPoint* cellPoint = GeographicMapCellPosition_getMidPoint(geographicMapCellPosition);
        RTSLayer* rtsLayer = ((RTSLayer*) this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex]);
        MultiPlayerGameLayer_setPosition(rtsLayer, GPoint_getX(cellPoint) - MultiPlayerGameLayer_getHalfWidth(rtsLayer), GPoint_getY(cellPoint) - MultiPlayerGameLayer_getHalfHeight(rtsLayer), MultiPlayerGameLayer_getZP(rtsLayer));
        UnitRTSFormInput_attemptBuild(this, associatedRtsLayer2, rtsPlayerLayerInterface, layerManager, ((RTSLayer*) rtsLayer), itemIndex);
}


// throws Exception
static void UnitRTSFormInput_attemptBuild(UnitRTSFormInput* this, RTSLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface, int32_t itemIndex) {
        int32_t cost = RTSLayer_getCost(layerInterface);
        Capital* capital = RTSPlayerLayerInterface_getCapital(rtsPlayerLayerInterface);
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "Trying to Build: ");
        StringMaker_append(stringBuffer, MultiPlayerGameLayer_getName(layerInterface));
        StringMaker_append(stringBuffer, " for: $");
        StringMaker_appendint(stringBuffer, cost);
        StringMaker_append(stringBuffer, " with ");
        StringMaker_appendint(stringBuffer, Capital_getTotalMoney(capital));
        LogUtil_putF(this->base.logUtil, java_string_of(stringBuffer), this, "attemptBuild");
        if (cost <= Capital_getTotalMoney(capital)) {
            RTSLayer_construct(layerInterface, rtsPlayerLayerInterface);
            this->base.newUnconstructedRTSLayerInterfaceArray[itemIndex] = CollidableDestroyableDamageableLayer_getNullInstance();
            RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, BuildingSound_getInstance());
            Capital_removeMoney(capital, cost);
            AssignWaypointsUtil_set(AssignWaypointsUtil_getInstance(), ((UnitLayer*) layerInterface), ((AdvancedRTSGameLayer*) associatedRtsLayer));
            AllBinaryLayerManager_appendAt(layerManager, layerInterface, (PlayersSingletonFactory_staticInit(), PlayersSingletonFactory_total));
            AdvancedRTSPlayerLayerInterface* advancedRTSPlayerLayerInterface = ((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface);
            AdvancedPlayerOwnedRTSLayers* advancedPlayerOwnedRTSLayers = AdvancedRTSPlayerLayerInterface_getAdvancedPlayerOwnedRTSLayers(advancedRTSPlayerLayerInterface);
            AdvancedPlayerOwnedRTSLayers_addUnit(advancedPlayerOwnedRTSLayers, layerInterface);
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                GameNotificationEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->newUnitGameNotificationEvent);
            }
        } else {
            RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, ErrorSound_getInstance());
            if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                GameNotificationEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->noMoneyGameNotificationEvent);
            }
        }
}

