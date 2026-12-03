// Generated Code Do Not Modify
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "org/allbinary/game/layer/RTSGameStrings.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/capital/Capital.h"
#include "org/allbinary/media/audio/DowngradeSound.h"
#include "org/allbinary/media/audio/UpgradeSound.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/logic/util/visitor/Visitor.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/media/audio/ErrorSound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif
#if __has_include("org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h")
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/input/RTSPlayerGameInput.h")
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerUpgradeGameInputProcessor.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerUpgradeGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerDowngradeGameInputProcessor.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerDowngradeGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessorUtil.h")
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/InputFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/InputFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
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
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEventHandler.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif





















void SelectedRTSLayersPlayerGameInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SelectedRTSLayersPlayerGameInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectedRTSLayersPlayerGameInput", "PlayerGameInput");
    java_register_method("SelectedRTSLayersPlayerGameInput", "setAllBinaryGameLayerManager", (void*) SelectedRTSLayersPlayerGameInput_setAllBinaryGameLayerManager);
    java_register_method("SelectedRTSLayersPlayerGameInput", "isSelected", (void*) SelectedRTSLayersPlayerGameInput_isSelected);
    java_register_method("SelectedRTSLayersPlayerGameInput", "upgrade", (void*) SelectedRTSLayersPlayerGameInput_upgrade);
    java_register_method("SelectedRTSLayersPlayerGameInput", "downgrade", (void*) SelectedRTSLayersPlayerGameInput_downgrade);
    java_register_method("SelectedRTSLayersPlayerGameInput", "initInputProcessors", (void*) SelectedRTSLayersPlayerGameInput_initInputProcessors);
    java_register_method("SelectedRTSLayersPlayerGameInput", "processInputKey", (void*) SelectedRTSLayersPlayerGameInput_processInputKey);
    java_register_method("SelectedRTSLayersPlayerGameInput", "processInput", (void*) SelectedRTSLayersPlayerGameInput_processInput);
    java_register_method("SelectedRTSLayersPlayerGameInput", "getSelectedBasicArrayList", (void*) SelectedRTSLayersPlayerGameInput_getSelectedBasicArrayList);
    java_register_method("SelectedRTSLayersPlayerGameInput", "addSelectedRTSLayer", (void*) SelectedRTSLayersPlayerGameInput_addSelectedRTSLayer);
    java_register_method("SelectedRTSLayersPlayerGameInput", "setSelectedRTSLayer", (void*) SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer);
    java_register_method("SelectedRTSLayersPlayerGameInput", "getLastSelectedRtsLayer", (void*) SelectedRTSLayersPlayerGameInput_getLastSelectedRtsLayer);
    java_register_method("SelectedRTSLayersPlayerGameInput", "selectAllPreselected", (void*) SelectedRTSLayersPlayerGameInput_selectAllPreselected);
    java_register_method("SelectedRTSLayersPlayerGameInput", "deselectAllPreselected", (void*) SelectedRTSLayersPlayerGameInput_deselectAllPreselected);
    java_register_method("SelectedRTSLayersPlayerGameInput", "deselectAll", (void*) SelectedRTSLayersPlayerGameInput_deselectAll);
    java_register_method("SelectedRTSLayersPlayerGameInput", "isAnyRTSLayerSelected", (void*) SelectedRTSLayersPlayerGameInput_isAnyRTSLayerSelected);
    java_register_method("SelectedRTSLayersPlayerGameInput", "getPaintSelectedRTSLayersList", (void*) SelectedRTSLayersPlayerGameInput_getPaintSelectedRTSLayersList);
    java_register_method("SelectedRTSLayersPlayerGameInput", "getPreSelectedRTSLayersList", (void*) SelectedRTSLayersPlayerGameInput_getPreSelectedRTSLayersList);
}

static void SelectedRTSLayersPlayerGameInput_initFields(SelectedRTSLayersPlayerGameInput* this) {
    this->inputProcessorArray = ((GameInputProcessor**) java_array_new(sizeof(GameInputProcessor*), InputFactory_getInstance()->MAX));
    
    this->isSingleKeyProcessing = Features_isFeature(Features_getInstance(), InputFeatureFactory_getInstance()->SINGLE_KEY_REPEAT_PRESS) || Features_isFeature(Features_getInstance(), InputFeatureFactory_getInstance()->SINGLE_KEY_PRESS);
    this->selectedRTSLayersList = BasicArrayListD_new();
    this->preSelectedRTSLayersList = BasicArrayListD_new();
    this->paintSelectedRTSLayersList = BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
    
    
    
    
    
}


void SelectedRTSLayersPlayerGameInput_init(SelectedRTSLayersPlayerGameInput* this, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, BasicArrayList* list, int32_t playerInputId, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface) {
    SelectedRTSLayersPlayerGameInput_register();
        PlayerGameInput_init(&this->base, list, BasicArrayListD_new(), playerInputId);
        SelectedRTSLayersPlayerGameInput_initFields(this);
        SelectedRTSLayersPlayerGameInput_initInputProcessors(this);
        this->rtsPlayerLayerInterface = rtsPlayerLayerInterface;
        this->list = list;
        this->selectRTSLayerVisitorInterface = SelectRTSLayerVisitorFactoryInterface_create(selectRTSLayerVisitorFactoryInterface, this);
        SmallIntegerSingletonFactory* smallIntegerSingletonFactory = SmallIntegerSingletonFactory_getInstance();
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        this->upgradeGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->UPGRADE, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->PINK, BooleanFactory_getInstance()->FALSE);
        this->noMoneyGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->NO_MONEY, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->PINK, BooleanFactory_getInstance()->FALSE);
        this->downgradeGameNotificationEvent = GameNotificationEvent_new(this, RTSGameStrings_getInstance()->DOWNGRADE, SmallIntegerSingletonFactory_getAt(smallIntegerSingletonFactory, 2), basicColorFactory->PINK, BooleanFactory_getInstance()->FALSE);
}

SelectedRTSLayersPlayerGameInput* SelectedRTSLayersPlayerGameInput_new(RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, BasicArrayList* list, int32_t playerInputId, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface) {
    SelectedRTSLayersPlayerGameInput* this = java_object_alloc(sizeof(SelectedRTSLayersPlayerGameInput), "SelectedRTSLayersPlayerGameInput");
    SelectedRTSLayersPlayerGameInput_init(this, towerInfoPaintable, rtsPlayerLayerInterface, list, playerInputId, selectRTSLayerVisitorFactoryInterface);
    return this;
}


// throws Exception
void SelectedRTSLayersPlayerGameInput_setAllBinaryGameLayerManager(SelectedRTSLayersPlayerGameInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) allBinaryGameLayerManager);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GameNotificationEvent_setBasicColorP(this->upgradeGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->noMoneyGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
        GameNotificationEvent_setBasicColorP(this->downgradeGameNotificationEvent, BasicGeographicMap_getForegroundBasicColor(geographicMapInterface));
}


bool SelectedRTSLayersPlayerGameInput_isSelected(SelectedRTSLayersPlayerGameInput* this, RTSLayer* rtsLayer) {
        if (BasicArrayList_contains(this->selectedRTSLayersList, rtsLayer)) {
            return true;
        } else {
            return false;
        }
}


// throws Exception
void SelectedRTSLayersPlayerGameInput_upgrade(SelectedRTSLayersPlayerGameInput* this) {
        bool anyChanged = false;
        for (int32_t index = BasicArrayList_size(this->selectedRTSLayersList) - 1; index >= 0; index--) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(this->selectedRTSLayersList, index));
            if (RTSLayer_isUpgradeable(rtsLayer)) {
                Capital* capital = RTSPlayerLayerInterface_getCapital(this->rtsPlayerLayerInterface);
                int32_t upgradeCost = RTSLayer_getUpgradeCost(rtsLayer);
                if (upgradeCost <= Capital_getTotalMoney(capital)) {
                    anyChanged = true;
                    RTSPlayerLayerInterface_add(this->rtsPlayerLayerInterface, UpgradeSound_getInstance());
                    RTSLayer_upgrade(rtsLayer);
                    Capital_removeMoney(capital, upgradeCost);
                    if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(this->rtsPlayerLayerInterface)) {
                        BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->upgradeGameNotificationEvent);
                    }
                } else {
                    RTSPlayerLayerInterface_add(this->rtsPlayerLayerInterface, ErrorSound_getInstance());
                    if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(this->rtsPlayerLayerInterface)) {
                        BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->noMoneyGameNotificationEvent);
                    }
                }
            }
        }
        if (anyChanged) {
            RTSPlayerGameInput* rtsPlayerGameInput = (((RTSPlayerGameInput*) PlayerGameInputCompositeInterface_getPlayerGameInput(this->rtsPlayerLayerInterface)));
            RTSPlayerGameInput_updatePaintable(rtsPlayerGameInput);
        }
}


// throws Exception
void SelectedRTSLayersPlayerGameInput_downgrade(SelectedRTSLayersPlayerGameInput* this) {
        bool anyChanged = false;
        for (int32_t index = BasicArrayList_size(this->selectedRTSLayersList); --index >= 0; ) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(this->selectedRTSLayersList, index));
            if (RTSLayer_isDowngradeable(rtsLayer)) {
                anyChanged = true;
                RTSPlayerLayerInterface_add(this->rtsPlayerLayerInterface, DowngradeSound_getInstance());
                int32_t downgradeCost = RTSLayer_getDowngradeCost(rtsLayer);
                RTSLayer_downgrade(rtsLayer);
                Capital* capital = RTSPlayerLayerInterface_getCapital(this->rtsPlayerLayerInterface);
                Capital_addMoney(capital, downgradeCost);
                if (!RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(this->rtsPlayerLayerInterface)) {
                    BasicEventHandler_fireEvent(GameNotificationEventHandler_getInstance(), this->downgradeGameNotificationEvent);
                }
            }
        }
        if (anyChanged) {
            RTSPlayerGameInput* rtsPlayerGameInput = (((RTSPlayerGameInput*) PlayerGameInputCompositeInterface_getPlayerGameInput(this->rtsPlayerLayerInterface)));
            RTSPlayerGameInput_updatePaintable(rtsPlayerGameInput);
        }
}


void SelectedRTSLayersPlayerGameInput_initInputProcessors(SelectedRTSLayersPlayerGameInput* this) {
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM1)] = SelectedRTSLayersPlayerUpgradeGameInputProcessor_new(this);
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM3)] = SelectedRTSLayersPlayerDowngradeGameInputProcessor_new(this);
        GameInputProcessorUtil_initMethod(this->inputProcessorArray);
}


// throws Exception
void SelectedRTSLayersPlayerGameInput_processInputKey(SelectedRTSLayersPlayerGameInput* this, int32_t key) {
        if (this->selectedRTSLayersList != nullptr) {
            GameInputProcessor_processEvent(this->inputProcessorArray[key], AllBinaryGameLayerManager_getNullInstance(), (GameKeyEvent_staticInit(), GameKeyEvent_NONE));
        }
}


// throws Exception
void SelectedRTSLayersPlayerGameInput_processInput(SelectedRTSLayersPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
        JAVA_TRY {
            int32_t size = BasicArrayList_size(this->list);
            int32_t key = 0;
            for (int32_t index = 0; index < size; index++) {
                GameKeyEvent* gameKeyEvent = ((GameKeyEvent*) BasicArrayList_get(this->list, index));
                key = GameKeyEvent_getKey(gameKeyEvent);
                SelectedRTSLayersPlayerGameInput_processInputKey(this, key);
            }
            if (this->isSingleKeyProcessing) {
                GameInput_clear((void*) this);
            } else {
                GameInput_update((void*) this);
            }
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->base.base.logUtil, this->base.base.commonStrings->EXCEPTION, this, this->base.gameInputStrings->PROCESS_INPUT, e);
        } JAVA_END_TRY;
}


BasicArrayList* SelectedRTSLayersPlayerGameInput_getSelectedBasicArrayList(SelectedRTSLayersPlayerGameInput* this) {
        return this->selectedRTSLayersList;
}


void SelectedRTSLayersPlayerGameInput_addSelectedRTSLayer(SelectedRTSLayersPlayerGameInput* this, RTSLayer* selectedLayer) {
        this->paintSelectedRTSLayersList = BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        if (selectedLayer == CollidableDestroyableDamageableLayer_getNullInstance()) {
            SelectedRTSLayersPlayerGameInput_deselectAll(this);
            BasicArrayList_clear(this->selectedRTSLayersList);
        } else {
            if (!BasicArrayList_contains(this->selectedRTSLayersList, selectedLayer)) {
                BasicArrayList_add(this->selectedRTSLayersList, selectedLayer);
            }
        }
        this->paintSelectedRTSLayersList = this->selectedRTSLayersList;
}


void SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(SelectedRTSLayersPlayerGameInput* this, CollidableDestroyableDamageableLayer* selectedLayer) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "Selected Layer: ");
        if (selectedLayer != nullptr) {
            StringMaker_append(stringBuffer, AllBinaryLayer_getName(selectedLayer));
        }
        LogUtil_putF(this->base.base.logUtil, java_string_of(stringBuffer), this, "setSelectedRTSLayer");
        this->paintSelectedRTSLayersList = BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        Visitor_visit(this->selectRTSLayerVisitorInterface, selectedLayer);
        SelectedRTSLayersPlayerGameInput_deselectAll(this);
        if (BasicArrayList_size(this->selectedRTSLayersList) > 0) {
            BasicArrayList_clear(SelectedRTSLayersPlayerGameInput_getPreSelectedRTSLayersList(this));
            BasicArrayList* tempList = SelectedRTSLayersPlayerGameInput_getPreSelectedRTSLayersList(this);
            this->preSelectedRTSLayersList = this->selectedRTSLayersList;
            this->selectedRTSLayersList = tempList;
            LogUtil_putF(this->base.base.logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), "Preselected: "), java_string_of(this->preSelectedRTSLayersList))), this, "setSelectedRTSLayer");
        }
        if (selectedLayer != CollidableDestroyableDamageableLayer_getNullInstance()) {
            BasicArrayList_add(this->selectedRTSLayersList, selectedLayer);
        }
        this->paintSelectedRTSLayersList = this->selectedRTSLayersList;
}


CollidableDestroyableDamageableLayer* SelectedRTSLayersPlayerGameInput_getLastSelectedRtsLayer(SelectedRTSLayersPlayerGameInput* this) {
        if (SelectedRTSLayersPlayerGameInput_isAnyRTSLayerSelected(this)) {
            return ((CollidableDestroyableDamageableLayer*) BasicArrayList_get(this->selectedRTSLayersList, BasicArrayList_size(this->selectedRTSLayersList) - 1));
        } else {
            return CollidableDestroyableDamageableLayer_getNullInstance();
        }
}


void SelectedRTSLayersPlayerGameInput_selectAllPreselected(SelectedRTSLayersPlayerGameInput* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "Select all Preselected: ");
        StringMaker_append(stringBuffer, java_string_of(this->preSelectedRTSLayersList));
        LogUtil_putF(this->base.base.logUtil, java_string_of(stringBuffer), this, "selectAllPreselected");
        for (int32_t index = BasicArrayList_size(this->preSelectedRTSLayersList) - 1; index >= 0; index--) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(this->preSelectedRTSLayersList, index));
            RTSLayer_select(rtsLayer);
        }
}


void SelectedRTSLayersPlayerGameInput_deselectAllPreselected(SelectedRTSLayersPlayerGameInput* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "Deselect all Preselected: ");
        StringMaker_append(stringBuffer, java_string_of(this->preSelectedRTSLayersList));
        LogUtil_putF(this->base.base.logUtil, java_string_of(stringBuffer), this, "deselectAllPreselected");
        for (int32_t index = BasicArrayList_size(this->preSelectedRTSLayersList) - 1; index >= 0; index--) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(this->preSelectedRTSLayersList, index));
            RTSLayer_deselect(rtsLayer);
        }
        BasicArrayList_clear(this->preSelectedRTSLayersList);
}


void SelectedRTSLayersPlayerGameInput_deselectAll(SelectedRTSLayersPlayerGameInput* this) {
        for (int32_t index = BasicArrayList_size(this->selectedRTSLayersList) - 1; index >= 0; index--) {
            RTSLayer* rtsLayer = ((RTSLayer*) BasicArrayList_get(this->selectedRTSLayersList, index));
            RTSLayer_deselect(rtsLayer);
        }
}


bool SelectedRTSLayersPlayerGameInput_isAnyRTSLayerSelected(SelectedRTSLayersPlayerGameInput* this) {
        if (BasicArrayList_size(this->selectedRTSLayersList) == 0) {
            return false;
        }
        return true;
}


BasicArrayList* SelectedRTSLayersPlayerGameInput_getPaintSelectedRTSLayersList(SelectedRTSLayersPlayerGameInput* this) {
        return this->paintSelectedRTSLayersList;
}


BasicArrayList* SelectedRTSLayersPlayerGameInput_getPreSelectedRTSLayersList(SelectedRTSLayersPlayerGameInput* this) {
        return this->preSelectedRTSLayersList;
}

