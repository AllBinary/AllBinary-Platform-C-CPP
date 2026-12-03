// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/DamageTechnology.h"
#if __has_include("org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h")
#include "org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h"
#endif
















void DamageTechnology_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void DamageTechnology_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("DamageTechnology", nullptr);
    java_register_method("DamageTechnology", "isCompleted", (void*) DamageTechnology_isCompleted);
    java_register_method("DamageTechnology", "getPercentComplete", (void*) DamageTechnology_getPercentComplete);
    java_register_method("DamageTechnology", "getLevel", (void*) DamageTechnology_getLevel);
    java_register_method("DamageTechnology", "getMaxLevel", (void*) DamageTechnology_getMaxLevel);
    java_register_method("DamageTechnology", "getCost", (void*) DamageTechnology_getCost);
    java_register_method("DamageTechnology", "downgrade", (void*) DamageTechnology_downgrade);
    java_register_method("DamageTechnology", "getDowngradeCost", (void*) DamageTechnology_getDowngradeCost);
    java_register_method("DamageTechnology", "isDowngradeable", (void*) DamageTechnology_isDowngradeable);
    java_register_method("DamageTechnology", "getUpgradeCost", (void*) DamageTechnology_getUpgradeCost);
    java_register_method("DamageTechnology", "isUpgradeable", (void*) DamageTechnology_isUpgradeable);
    java_register_method("DamageTechnology", "upgrade", (void*) DamageTechnology_upgrade);
    java_register_method("DamageTechnology", "isSelfUpgradeable", (void*) DamageTechnology_isSelfUpgradeable);
}

static void DamageTechnology_initFields(DamageTechnology* this) {
    this->level = 0;
    
}


void DamageTechnology_init(DamageTechnology* this, int32_t maxLevel) {
    DamageTechnology_register();
    DamageTechnology_initFields(this);
        this->maxLevel = maxLevel;
}

DamageTechnology* DamageTechnology_new(int32_t maxLevel) {
    DamageTechnology* this = java_object_alloc(sizeof(DamageTechnology), "DamageTechnology");
    DamageTechnology_init(this, maxLevel);
    return this;
}


bool DamageTechnology_isCompleted(DamageTechnology* this) {
        return false;
}


int32_t DamageTechnology_getPercentComplete(DamageTechnology* this) {
        return 0;
}


int32_t DamageTechnology_getLevel(DamageTechnology* this) {
        return this->level;
}


int32_t DamageTechnology_getMaxLevel(DamageTechnology* this) {
        return this->maxLevel;
}


int32_t DamageTechnology_getCost(DamageTechnology* this) {
        return 0;
}


void DamageTechnology_downgrade(DamageTechnology* this) {
}


int32_t DamageTechnology_getDowngradeCost(DamageTechnology* this) {
        return 0;
}


bool DamageTechnology_isDowngradeable(DamageTechnology* this) {
        return false;
}


int32_t DamageTechnology_getUpgradeCost(DamageTechnology* this) {
        return (DamageTechnology_getLevel(this) * DamageTechnology_getLevel(this)) * 1000;
}


bool DamageTechnology_isUpgradeable(DamageTechnology* this) {
        if (DamageTechnology_getLevel(this) < DamageTechnology_getMaxLevel(this)) {
            return true;
        } else {
            return false;
        }
}


void DamageTechnology_upgrade(DamageTechnology* this) {
        this->level++;
        UnitTechnologySingletonFactory* unitTechnologySingletonFactory = UnitTechnologySingletonFactory_getInstance();
        UnitTechnologySingletonFactory_setDamage(unitTechnologySingletonFactory, UnitTechnologySingletonFactory_getDamage(unitTechnologySingletonFactory) + (DamageTechnology_getLevel(this) * 100));
}


bool DamageTechnology_isSelfUpgradeable(DamageTechnology* this) {
        return false;
}

