// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/game/GameInfo.h"
#include "org/allbinary/game/combat/weapon/WeaponProperties.h"
#include "org/allbinary/game/identification/BasicGroupFactory.h"
#include "org/allbinary/game/part/PartInterface.h"
#include "org/allbinary/game/part/weapon/BasicWeaponPart.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/BaseRaceTrackGeographicMap.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/FakeLayerManager.h")
#include "org/allbinary/game/layer/FakeLayerManager.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicDecimal.h")
#include "org/allbinary/game/layer/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicDecimal.h")
#include "org/allbinary/game/identification/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/util/BasicDecimal.h")
#include "org/allbinary/util/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/BasicDecimal.h")
#include "org/allbinary/logic/communication/log/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/direction/BasicDecimal.h")
#include "org/allbinary/direction/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/BasicDecimal.h")
#include "org/allbinary/game/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/combat/weapon/BasicDecimal.h")
#include "org/allbinary/game/combat/weapon/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicDecimal.h")
#include "org/allbinary/game/identification/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/part/BasicDecimal.h")
#include "org/allbinary/game/part/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/BasicDecimal.h")
#include "org/allbinary/game/part/weapon/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/BasicDecimal.h")
#include "org/allbinary/logic/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/string/BasicDecimal.h")
#include "org/allbinary/logic/string/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicDecimal.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/util/BasicDecimal.h")
#include "org/allbinary/util/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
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
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicGroupFactory.h")
#include "org/allbinary/game/identification/BasicGroupFactory.h"
#endif


static RTSLayerUtil* RTSLayerUtil_instance;


static WeaponProperties* RTSLayerUtil_createWeaponProperties(RTSLayerUtil* this, WeaponProperties* weaponProperties, int32_t currentLevel, int32_t lastLevel);




static int32_t RTSLayerUtil_getWeaponPropertiesCost(RTSLayerUtil* this, WeaponProperties* weaponProperties);






void RTSLayerUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSLayerUtil_instance = RTSLayerUtil_new();
}

void RTSLayerUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerUtil", nullptr);
    java_register_method("RTSLayerUtil", "<new>", (void*) RTSLayerUtil_new);
    java_register_method("RTSLayerUtil", "createWeaponProperties", (void*) RTSLayerUtil_createWeaponProperties);
    java_register_method("RTSLayerUtil", "downgrade", (void*) RTSLayerUtil_downgrade);
    java_register_method("RTSLayerUtil", "upgrade", (void*) RTSLayerUtil_upgrade);
    java_register_method("RTSLayerUtil", "getCostExponential", (void*) RTSLayerUtil_getCostExponential);
    java_register_method("RTSLayerUtil", "getWeaponPropertiesCost", (void*) RTSLayerUtil_getWeaponPropertiesCost);
    java_register_method("RTSLayerUtil", "getCost", (void*) RTSLayerUtil_getCost);
    java_register_method("RTSLayerUtil", "getDowngradeCost", (void*) RTSLayerUtil_getDowngradeCost);
    java_register_method("RTSLayerUtil", "getUpgradeCost", (void*) RTSLayerUtil_getUpgradeCost);
    java_register_method("RTSLayerUtil", "destroyAndClear", (void*) RTSLayerUtil_destroyAndClear);
    java_register_method("RTSLayerUtil", "createFakeRTSLayerHashtable", (void*) RTSLayerUtil_createFakeRTSLayerHashtable);
}

static void RTSLayerUtil_initFields(RTSLayerUtil* this) {
    this->logUtil = LogUtil_getInstance();
    this->groupCommonFactory = GroupCommonFactory_getInstance();
    this->MAX_RELOAD_TIME = ((int64_t) (Integer_staticInit(), Integer_MAX_VALUE)) / 100000LL;
}

void RTSLayerUtil_init(RTSLayerUtil* this) {
    RTSLayerUtil_register();
    RTSLayerUtil_initFields(this);
}

RTSLayerUtil* RTSLayerUtil_new(void) {
    RTSLayerUtil* this = java_object_alloc(sizeof(RTSLayerUtil), "RTSLayerUtil");
    RTSLayerUtil_init(this);
    return this;
}


RTSLayerUtil* RTSLayerUtil_getInstance(void) {
        return (RTSLayerUtil_staticInit(), RTSLayerUtil_instance);
}


static WeaponProperties* RTSLayerUtil_createWeaponProperties(RTSLayerUtil* this, WeaponProperties* weaponProperties, int32_t currentLevel, int32_t lastLevel) {
        int64_t reloadTime = WeaponProperties_getReloadTime(weaponProperties);
        if (lastLevel > currentLevel) {
            reloadTime = reloadTime + 50LL;
        } else if (lastLevel < currentLevel) {
            reloadTime = reloadTime - 50LL;
        }
        WeaponProperties* newWeaponProperties = WeaponProperties_new(reloadTime, WeaponProperties_getTargetingTime(weaponProperties), BasicDecimal_getUnscaled(WeaponProperties_getSpeed(weaponProperties)), SimpleWeaponProperties_getDamage(weaponProperties) / lastLevel * currentLevel, SimpleWeaponProperties_getDissipation(weaponProperties));
        return newWeaponProperties;
}


void RTSLayerUtil_downgrade(RTSLayerUtil* this, RTSLayer* rtsLayer) {
        RTSLayer_setLevel(rtsLayer, RTSLayer_getLevel(rtsLayer) - 1);
        PartInterface** partInterfaceArray = CollidableDestroyableDamageableLayer_getPartInterfaceArray(rtsLayer);
        int32_t size = java_array_length(partInterfaceArray);
        BasicWeaponPart* partInterface = nullptr;
        for (int32_t index = size; --index >= 0; ) {
            partInterface = ((BasicWeaponPart*) partInterfaceArray[index]);
            BasicWeaponPart_setWeaponProperties(partInterface, RTSLayerUtil_createWeaponProperties(this, BasicWeaponPart_getWeaponProperties(partInterface), RTSLayer_getLevel(rtsLayer), RTSLayer_getLevel(rtsLayer) + 1));
        }
        RTSLayer_select(rtsLayer);
}


void RTSLayerUtil_upgrade(RTSLayerUtil* this, RTSLayer* rtsLayer) {
        RTSLayer_setLevel(rtsLayer, RTSLayer_getLevel(rtsLayer) + 1);
        PartInterface** partInterfaceArray = CollidableDestroyableDamageableLayer_getPartInterfaceArray(rtsLayer);
        int32_t size = java_array_length(partInterfaceArray);
        BasicWeaponPart* partInterface = nullptr;
        for (int32_t index = size; --index >= 0; ) {
            partInterface = ((BasicWeaponPart*) partInterfaceArray[index]);
            BasicWeaponPart_setWeaponProperties(partInterface, RTSLayerUtil_createWeaponProperties(this, BasicWeaponPart_getWeaponProperties(partInterface), RTSLayer_getLevel(rtsLayer), RTSLayer_getLevel(rtsLayer) - 1));
        }
        RTSLayer_select(rtsLayer);
}


int64_t RTSLayerUtil_getCostExponential(RTSLayerUtil* this, int64_t cost) {
        return ((cost * cost * cost) / (cost * 1000LL));
}


static int32_t RTSLayerUtil_getWeaponPropertiesCost(RTSLayerUtil* this, WeaponProperties* weaponProperties) {
        int64_t cost = (((int64_t) (SimpleWeaponProperties_getDamage(weaponProperties) + SimpleWeaponProperties_getRange(weaponProperties))) + ((this->MAX_RELOAD_TIME / WeaponProperties_getReloadTime(weaponProperties)) >> 1));
        cost = RTSLayerUtil_getCostExponential(this, cost);
        return ((int32_t) cost);
}


int32_t RTSLayerUtil_getCost(RTSLayerUtil* this, RTSLayer* rtsLayer) {
        int32_t total = 0;
        PartInterface** partInterfaceArray = CollidableDestroyableDamageableLayer_getPartInterfaceArray(rtsLayer);
        int32_t size = java_array_length(partInterfaceArray);
        BasicWeaponPart* partInterface = nullptr;
        WeaponProperties* weaponProperties = nullptr;
        for (int32_t index = size - 1; index >= 0; index--) {
            partInterface = ((BasicWeaponPart*) partInterfaceArray[index]);
            weaponProperties = BasicWeaponPart_getWeaponProperties(partInterface);
            total += RTSLayerUtil_getWeaponPropertiesCost(this, weaponProperties);
        }
        return total;
}


int32_t RTSLayerUtil_getDowngradeCost(RTSLayerUtil* this, RTSLayer* rtsLayer) {
        PartInterface** partInterfaceArray = CollidableDestroyableDamageableLayer_getPartInterfaceArray(rtsLayer);
        int32_t size = java_array_length(partInterfaceArray);
        int32_t downgradeCost = 0;
        BasicWeaponPart* partInterface = nullptr;
        WeaponProperties* weaponProperties = nullptr;
        int32_t downgradeWeaponCost = 0;
        int32_t currentWeaponCost = 0;
        for (int32_t index = size - 1; index >= 0; index--) {
            partInterface = ((BasicWeaponPart*) partInterfaceArray[index]);
            weaponProperties = BasicWeaponPart_getWeaponProperties(partInterface);
            downgradeWeaponCost = RTSLayerUtil_getWeaponPropertiesCost(this, RTSLayerUtil_createWeaponProperties(this, weaponProperties, RTSLayer_getLevel(rtsLayer) - 1, RTSLayer_getLevel(rtsLayer)));
            currentWeaponCost = RTSLayerUtil_getWeaponPropertiesCost(this, weaponProperties);
            downgradeCost += (currentWeaponCost - downgradeWeaponCost);
        }
        downgradeCost = downgradeCost * 9 / 10;
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_new(), "Total Cost: "), downgradeCost)), this, "getDowngradeCost");
        return downgradeCost;
}


int32_t RTSLayerUtil_getUpgradeCost(RTSLayerUtil* this, RTSLayer* rtsLayer) {
        int32_t upgradeCost = 0;
        PartInterface** partInterfaceArray = CollidableDestroyableDamageableLayer_getPartInterfaceArray(rtsLayer);
        int32_t size = java_array_length(partInterfaceArray);
        BasicWeaponPart* partInterface = nullptr;
        WeaponProperties* weaponProperties = nullptr;
        int32_t upgradedWeaponCost = 0;
        int32_t currentWeaponCost = 0;
        for (int32_t index = size - 1; index >= 0; index--) {
            partInterface = ((BasicWeaponPart*) partInterfaceArray[index]);
            weaponProperties = BasicWeaponPart_getWeaponProperties(partInterface);
            upgradedWeaponCost = RTSLayerUtil_getWeaponPropertiesCost(this, RTSLayerUtil_createWeaponProperties(this, weaponProperties, RTSLayer_getLevel(rtsLayer) + 1, RTSLayer_getLevel(rtsLayer)));
            currentWeaponCost = RTSLayerUtil_getWeaponPropertiesCost(this, weaponProperties);
            upgradeCost += (upgradedWeaponCost - currentWeaponCost);
        }
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_new(), "Total Cost: "), upgradeCost)), this, "getUpgradeCost");
        return upgradeCost;
}


// throws Exception
void RTSLayerUtil_destroyAndClear(RTSLayerUtil* this, BasicArrayList* list) {
        RTSLayer* rtsLayer = nullptr;
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            rtsLayer = ((RTSLayer*) BasicArrayList_get(list, index));
            RTSLayer_setDestroyed(rtsLayer, true);
        }
        BasicArrayList_clear(list);
}


ABHashtable* RTSLayerUtil_createFakeRTSLayerHashtable(RTSLayerUtil* this, BaseRaceTrackGeographicMap* baseRaceTrackGeographicMap) {
        ABHashtable* hashtable = StdUtil_createHashtable(StdUtil_getInstance());
        FakeLayerManager* layerManager = FakeLayerManager_new((GameInfo_staticInit(), GameInfo_NONE));
        FakeLayerManager_setGeographicMapInterface(layerManager, ((BasicGeographicMap**) java_array_from(sizeof(BasicGeographicMap*), sizeof((BasicGeographicMap*[]){ baseRaceTrackGeographicMap }) / sizeof(BasicGeographicMap*), (BasicGeographicMap*[]){ baseRaceTrackGeographicMap })));
        Hashtable_put(hashtable, (AllBinaryGameLayerManager_staticInit(), AllBinaryGameLayerManager_ID), layerManager);
        Hashtable_put(hashtable, DirectionFactory_getInstance()->NAME, DirectionFactory_getInstance()->LEFT);
        Hashtable_put(hashtable, this->groupCommonFactory->ID, BasicGroupFactory_getInstance()->NONE_ARRAY);
        return hashtable;
}

