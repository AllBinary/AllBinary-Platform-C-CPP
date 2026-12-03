// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/HealthTechnology.h"
#if __has_include("org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h")
#include "org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h"
#endif
















void HealthTechnology_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void HealthTechnology_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("HealthTechnology", nullptr);
    java_register_method("HealthTechnology", "isCompleted", (void*) HealthTechnology_isCompleted);
    java_register_method("HealthTechnology", "getPercentComplete", (void*) HealthTechnology_getPercentComplete);
    java_register_method("HealthTechnology", "getLevel", (void*) HealthTechnology_getLevel);
    java_register_method("HealthTechnology", "getMaxLevel", (void*) HealthTechnology_getMaxLevel);
    java_register_method("HealthTechnology", "getCost", (void*) HealthTechnology_getCost);
    java_register_method("HealthTechnology", "downgrade", (void*) HealthTechnology_downgrade);
    java_register_method("HealthTechnology", "getDowngradeCost", (void*) HealthTechnology_getDowngradeCost);
    java_register_method("HealthTechnology", "isDowngradeable", (void*) HealthTechnology_isDowngradeable);
    java_register_method("HealthTechnology", "getUpgradeCost", (void*) HealthTechnology_getUpgradeCost);
    java_register_method("HealthTechnology", "isUpgradeable", (void*) HealthTechnology_isUpgradeable);
    java_register_method("HealthTechnology", "upgrade", (void*) HealthTechnology_upgrade);
    java_register_method("HealthTechnology", "isSelfUpgradeable", (void*) HealthTechnology_isSelfUpgradeable);
}

static void HealthTechnology_initFields(HealthTechnology* this) {
    this->level = 0;
    
}


void HealthTechnology_init(HealthTechnology* this, int32_t maxLevel) {
    HealthTechnology_register();
    HealthTechnology_initFields(this);
        this->maxLevel = maxLevel;
}

HealthTechnology* HealthTechnology_new(int32_t maxLevel) {
    HealthTechnology* this = java_object_alloc(sizeof(HealthTechnology), "HealthTechnology");
    HealthTechnology_init(this, maxLevel);
    return this;
}


bool HealthTechnology_isCompleted(HealthTechnology* this) {
        return false;
}


int32_t HealthTechnology_getPercentComplete(HealthTechnology* this) {
        return 0;
}


int32_t HealthTechnology_getLevel(HealthTechnology* this) {
        return this->level;
}


int32_t HealthTechnology_getMaxLevel(HealthTechnology* this) {
        return this->maxLevel;
}


int32_t HealthTechnology_getCost(HealthTechnology* this) {
        return 0;
}


void HealthTechnology_downgrade(HealthTechnology* this) {
}


int32_t HealthTechnology_getDowngradeCost(HealthTechnology* this) {
        return 0;
}


bool HealthTechnology_isDowngradeable(HealthTechnology* this) {
        return false;
}


int32_t HealthTechnology_getUpgradeCost(HealthTechnology* this) {
        return (HealthTechnology_getLevel(this) * HealthTechnology_getLevel(this)) * 1000;
}


bool HealthTechnology_isUpgradeable(HealthTechnology* this) {
        if (HealthTechnology_getLevel(this) < HealthTechnology_getMaxLevel(this)) {
            return true;
        } else {
            return false;
        }
}


void HealthTechnology_upgrade(HealthTechnology* this) {
        this->level++;
        UnitTechnologySingletonFactory* unitTechnologySingletonFactory = UnitTechnologySingletonFactory_getInstance();
        UnitTechnologySingletonFactory_setHealth(unitTechnologySingletonFactory, UnitTechnologySingletonFactory_getHealth(unitTechnologySingletonFactory) + (HealthTechnology_getLevel(this) * 100));
}


bool HealthTechnology_isSelfUpgradeable(HealthTechnology* this) {
        return false;
}

