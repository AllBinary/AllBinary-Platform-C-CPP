// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/SpeedTechnology.h"
#if __has_include("org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h")
#include "org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h"
#endif
















void SpeedTechnology_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SpeedTechnology_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SpeedTechnology", nullptr);
    java_register_method("SpeedTechnology", "isCompleted", (void*) SpeedTechnology_isCompleted);
    java_register_method("SpeedTechnology", "getPercentComplete", (void*) SpeedTechnology_getPercentComplete);
    java_register_method("SpeedTechnology", "getLevel", (void*) SpeedTechnology_getLevel);
    java_register_method("SpeedTechnology", "getMaxLevel", (void*) SpeedTechnology_getMaxLevel);
    java_register_method("SpeedTechnology", "getCost", (void*) SpeedTechnology_getCost);
    java_register_method("SpeedTechnology", "downgrade", (void*) SpeedTechnology_downgrade);
    java_register_method("SpeedTechnology", "getDowngradeCost", (void*) SpeedTechnology_getDowngradeCost);
    java_register_method("SpeedTechnology", "isDowngradeable", (void*) SpeedTechnology_isDowngradeable);
    java_register_method("SpeedTechnology", "getUpgradeCost", (void*) SpeedTechnology_getUpgradeCost);
    java_register_method("SpeedTechnology", "isUpgradeable", (void*) SpeedTechnology_isUpgradeable);
    java_register_method("SpeedTechnology", "upgrade", (void*) SpeedTechnology_upgrade);
    java_register_method("SpeedTechnology", "isSelfUpgradeable", (void*) SpeedTechnology_isSelfUpgradeable);
}

static void SpeedTechnology_initFields(SpeedTechnology* this) {
    this->level = 0;
    
}


void SpeedTechnology_init(SpeedTechnology* this, int32_t maxLevel) {
    SpeedTechnology_register();
    SpeedTechnology_initFields(this);
        this->maxLevel = maxLevel;
}

SpeedTechnology* SpeedTechnology_new(int32_t maxLevel) {
    SpeedTechnology* this = java_object_alloc(sizeof(SpeedTechnology), "SpeedTechnology");
    SpeedTechnology_init(this, maxLevel);
    return this;
}


bool SpeedTechnology_isCompleted(SpeedTechnology* this) {
        return false;
}


int32_t SpeedTechnology_getPercentComplete(SpeedTechnology* this) {
        return 0;
}


int32_t SpeedTechnology_getLevel(SpeedTechnology* this) {
        return this->level;
}


int32_t SpeedTechnology_getMaxLevel(SpeedTechnology* this) {
        return this->maxLevel;
}


int32_t SpeedTechnology_getCost(SpeedTechnology* this) {
        return 0;
}


void SpeedTechnology_downgrade(SpeedTechnology* this) {
}


int32_t SpeedTechnology_getDowngradeCost(SpeedTechnology* this) {
        return 0;
}


bool SpeedTechnology_isDowngradeable(SpeedTechnology* this) {
        return false;
}


int32_t SpeedTechnology_getUpgradeCost(SpeedTechnology* this) {
        return (SpeedTechnology_getLevel(this) * SpeedTechnology_getLevel(this)) * 1000;
}


bool SpeedTechnology_isUpgradeable(SpeedTechnology* this) {
        if (SpeedTechnology_getLevel(this) < SpeedTechnology_getMaxLevel(this)) {
            return true;
        } else {
            return false;
        }
}


void SpeedTechnology_upgrade(SpeedTechnology* this) {
        this->level++;
        UnitTechnologySingletonFactory* unitTechnologySingletonFactory = UnitTechnologySingletonFactory_getInstance();
        UnitTechnologySingletonFactory_setSpeed(unitTechnologySingletonFactory, UnitTechnologySingletonFactory_getSpeed(unitTechnologySingletonFactory) + (SpeedTechnology_getLevel(this) * 100));
}


bool SpeedTechnology_isSelfUpgradeable(SpeedTechnology* this) {
        return false;
}

