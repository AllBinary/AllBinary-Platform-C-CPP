// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/TechRTSFormInput.h"
#include "org/allbinary/game/layer/RTSGameStrings.h"
#include "org/allbinary/game/layer/RTSInterface.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/TechnologyRTSInterfaceImageItem.h"
#include "org/allbinary/game/layer/capital/Capital.h"
#include "org/allbinary/game/rts/technology/event/TechEventHandler.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/media/audio/BuildingSound.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/audio/ErrorSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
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
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/rts/technology/event/TechEventHandler.h")
#include "org/allbinary/game/rts/technology/event/TechEventHandler.h"
#endif






void TechRTSFormInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TechRTSFormInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TechRTSFormInput", "RTSFormInput");
    java_register_method("TechRTSFormInput", "setAllBinaryGameLayerManager", (void*) TechRTSFormInput_setAllBinaryGameLayerManager);
    java_register_method("TechRTSFormInput", "processGameSpecific", (void*) TechRTSFormInput_processGameSpecific);
}

static void TechRTSFormInput_initFields(TechRTSFormInput* this) {
    this->EVENT = AllBinaryEventObject_new(this);
    
}


void TechRTSFormInput_init(TechRTSFormInput* this, Group** groupInterface) {
    TechRTSFormInput_register();
        RTSFormInput_init(&this->base, groupInterface);
        TechRTSFormInput_initFields(this);
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        this->noMoneyGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NO_MONEY, SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 2), basicColorFactory->WHITE, BooleanFactory_getInstance()->FALSE);
}

TechRTSFormInput* TechRTSFormInput_new(Group** groupInterface) {
    TechRTSFormInput* this = java_object_alloc(sizeof(TechRTSFormInput), "TechRTSFormInput");
    TechRTSFormInput_init(this, groupInterface);
    return this;
}


// throws Exception
void TechRTSFormInput_setAllBinaryGameLayerManager(TechRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        RTSFormInput_setAllBinaryGameLayerManager((&this->base), allBinaryGameLayerManager);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GameNotificationEvent_setBasicColorP(this->noMoneyGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
}


// throws Exception
void TechRTSFormInput_processGameSpecific(TechRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t itemIndex) {
        RTSFormInput_process((&this->base), layerManager);
        CommonStrings* commonStrings = CommonStrings_getInstance();
        StringMaker* stringMaker = StringMaker_new();
        TechnologyRTSInterfaceImageItem* technologyRTSInterfaceImageItem = ((TechnologyRTSInterfaceImageItem*) item);
        RTSInterface* rtsInterface = TechnologyRTSInterfaceImageItem_getRtsInterface(technologyRTSInterfaceImageItem);
        LogUtil_putF(this->base.logUtil, java_string_of(StringMaker_appendboolean(StringMaker_append(stringMaker, "isUpgradeable: "), RTSInterface_isUpgradeable(rtsInterface))), this, commonStrings->PROCESS);
        if (RTSInterface_isUpgradeable(rtsInterface)) {
            int32_t cost = RTSInterface_getUpgradeCost(rtsInterface);
            Capital* capital = RTSPlayerLayerInterface_getCapital(rtsPlayerLayerInterface);
            StringMaker_delete(stringMaker, 0, StringMaker_length(stringMaker));
            LogUtil_putF(this->base.logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_appendint(stringMaker, cost), "<="), Capital_getTotalMoney(capital))), this, commonStrings->PROCESS);
            if (cost <= Capital_getTotalMoney(capital)) {
                RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, BuildingSound_getInstance());
                Capital_removeMoney(capital, cost);
                RTSInterface_upgrade(rtsInterface);
                TechnologyRTSInterfaceImageItem_update(technologyRTSInterfaceImageItem);
                BasicEventHandler_fireEvent(TechEventHandler_getInstance(), this->EVENT);
            } else {
                RTSPlayerLayerInterface_add(rtsPlayerLayerInterface, ErrorSound_getInstance());
                if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(rtsPlayerLayerInterface)) {
                    BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->noMoneyGameNotificationEvent);
                }
            }
        }
}

