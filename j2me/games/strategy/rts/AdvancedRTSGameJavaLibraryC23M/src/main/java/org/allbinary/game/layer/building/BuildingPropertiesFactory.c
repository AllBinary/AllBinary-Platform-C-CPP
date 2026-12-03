// Generated Code Do Not Modify
#include "org/allbinary/game/layer/building/BuildingPropertiesFactory.h"
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#include "org/allbinary/game/combat/damage/PtsDamageFloaters.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#include "org/allbinary/game/graphics/hud/BasicHudFactory.h"
#include "org/allbinary/game/health/HealthBar.h"
#include "org/allbinary/game/health/HealthBarTwodAnimation.h"
#include "org/allbinary/game/tracking/TrackingEvent.h"
#include "org/allbinary/graphics/paint/NullPaintable.h"
#include "org/allbinary/graphics/paint/Paintable.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/game/layer/building/BuildingLayer.h")
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/BasicHudFactory.h")
#include "org/allbinary/game/graphics/hud/BasicHudFactory.h"
#endif
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif


static BuildingPropertiesFactory* BuildingPropertiesFactory_instance;







void BuildingPropertiesFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BuildingPropertiesFactory_instance = BuildingPropertiesFactory_new();
}

void BuildingPropertiesFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingPropertiesFactory", nullptr);
    java_register_method("BuildingPropertiesFactory", "<new>", (void*) BuildingPropertiesFactory_new);
    java_register_method("BuildingPropertiesFactory", "getEfficiencyPerLevel", (void*) BuildingPropertiesFactory_getEfficiencyPerLevel);
    java_register_method("BuildingPropertiesFactory", "getDamageFloaters", (void*) BuildingPropertiesFactory_getDamageFloaters);
    java_register_method("BuildingPropertiesFactory", "getHealthBar", (void*) BuildingPropertiesFactory_getHealthBar);
    java_register_method("BuildingPropertiesFactory", "getHashtable", (void*) BuildingPropertiesFactory_getHashtable);
    java_register_method("BuildingPropertiesFactory", "getTrackingEvent", (void*) BuildingPropertiesFactory_getTrackingEvent);
}

static void BuildingPropertiesFactory_initFields(BuildingPropertiesFactory* this) {
    this->damageFloatersPaintableInterface = NullPaintable_getInstance();
}

void BuildingPropertiesFactory_init(BuildingPropertiesFactory* this) {
    BuildingPropertiesFactory_register();
    BuildingPropertiesFactory_initFields(this);
}

BuildingPropertiesFactory* BuildingPropertiesFactory_new(void) {
    BuildingPropertiesFactory* this = java_object_alloc(sizeof(BuildingPropertiesFactory), "BuildingPropertiesFactory");
    BuildingPropertiesFactory_init(this);
    return this;
}


BuildingPropertiesFactory* BuildingPropertiesFactory_getInstance(void) {
        return (BuildingPropertiesFactory_staticInit(), BuildingPropertiesFactory_instance);
}


int32_t BuildingPropertiesFactory_getEfficiencyPerLevel(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        return 10000 / RTSLayer_getMaxLevel(buildingLayer) + 10000 % RTSLayer_getMaxLevel(buildingLayer);
}


DamageFloaters* BuildingPropertiesFactory_getDamageFloaters(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        DamageFloaters* damageFloaters = DamageFloaters_getInstance();
        if (Features_isFeature(Features_getInstance(), GameFeatureFactory_getInstance()->DAMAGE_FLOATERS)) {
            damageFloaters = PtsDamageFloaters_new(buildingLayer);
            this->damageFloatersPaintableInterface = damageFloaters;
        } else {
            damageFloaters = DamageFloaters_new();
        }
        return damageFloaters;
}


// throws Exception
Paintable* BuildingPropertiesFactory_getHealthBar(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        Paintable* healthBar = NullPaintable_getInstance();
        if (Features_isFeature(Features_getInstance(), GameFeatureFactory_getInstance()->HEALTH_BARS)) {
            healthBar = HealthBar_new(buildingLayer, RTSLayer_getHealthInterface(buildingLayer), HealthBarTwodAnimation_new(((AllBinaryLayer*) buildingLayer), BasicHudFactory_getInstance()->BOTTOMLEFT), -1);
        }
        return healthBar;
}


ABHashtable* BuildingPropertiesFactory_getHashtable(BuildingPropertiesFactory* this) {
        return StdUtil_createHashtable(StdUtil_getInstance());
}


TrackingEvent* BuildingPropertiesFactory_getTrackingEvent(BuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        return TrackingEvent_new(buildingLayer);
}

