// Generated Code Do Not Modify
#include "org/allbinary/game/layer/building/SimulatedBuildingPropertiesFactory.h"
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#include "org/allbinary/game/tracking/TrackingEvent.h"
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#include "org/allbinary/graphics/paint/NullPaintable.h"
#include "org/allbinary/graphics/paint/Paintable.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/game/layer/building/BuildingPropertiesFactory.h")
#include "org/allbinary/game/layer/building/BuildingPropertiesFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/building/BuildingLayer.h")
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#endif
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif


static SimulatedBuildingPropertiesFactory* SimulatedBuildingPropertiesFactory_instanceC;







void SimulatedBuildingPropertiesFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SimulatedBuildingPropertiesFactory_instanceC = SimulatedBuildingPropertiesFactory_new();
}

void SimulatedBuildingPropertiesFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SimulatedBuildingPropertiesFactory", "BuildingPropertiesFactory");
    java_register_method("SimulatedBuildingPropertiesFactory", "<new>", (void*) SimulatedBuildingPropertiesFactory_new);
    java_register_method("SimulatedBuildingPropertiesFactory", "getEfficiencyPerLevel", (void*) SimulatedBuildingPropertiesFactory_getEfficiencyPerLevel);
    java_register_method("SimulatedBuildingPropertiesFactory", "getDamageFloaters", (void*) SimulatedBuildingPropertiesFactory_getDamageFloaters);
    java_register_method("SimulatedBuildingPropertiesFactory", "getHealthBar", (void*) SimulatedBuildingPropertiesFactory_getHealthBar);
    java_register_method("SimulatedBuildingPropertiesFactory", "getHashtable", (void*) SimulatedBuildingPropertiesFactory_getHashtable);
    java_register_method("SimulatedBuildingPropertiesFactory", "getTrackingEvent", (void*) SimulatedBuildingPropertiesFactory_getTrackingEvent);
}

void SimulatedBuildingPropertiesFactory_init(SimulatedBuildingPropertiesFactory* this) {
    SimulatedBuildingPropertiesFactory_register();
    BuildingPropertiesFactory_init(&this->base);
}

SimulatedBuildingPropertiesFactory* SimulatedBuildingPropertiesFactory_new(void) {
    SimulatedBuildingPropertiesFactory* this = java_object_alloc(sizeof(SimulatedBuildingPropertiesFactory), "SimulatedBuildingPropertiesFactory");
    SimulatedBuildingPropertiesFactory_init(this);
    return this;
}


SimulatedBuildingPropertiesFactory* SimulatedBuildingPropertiesFactory_getInstance(void) {
        return (SimulatedBuildingPropertiesFactory_staticInit(), SimulatedBuildingPropertiesFactory_instanceC);
}


int32_t SimulatedBuildingPropertiesFactory_getEfficiencyPerLevel(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        return 0;
}


DamageFloaters* SimulatedBuildingPropertiesFactory_getDamageFloaters(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        DamageFloaters* damageFloaters = DamageFloaters_getInstance();
        this->base.damageFloatersPaintableInterface = damageFloaters;
        return damageFloaters;
}


// throws Exception
Paintable* SimulatedBuildingPropertiesFactory_getHealthBar(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        return NullPaintable_getInstance();
}


ABHashtable* SimulatedBuildingPropertiesFactory_getHashtable(SimulatedBuildingPropertiesFactory* this) {
        return StdUtil_getInstance()->NULL_TABLE;
}


TrackingEvent* SimulatedBuildingPropertiesFactory_getTrackingEvent(SimulatedBuildingPropertiesFactory* this, BuildingLayer* buildingLayer) {
        return TrackingEvent_new(TrackingEventHandler_getInstance());
}

