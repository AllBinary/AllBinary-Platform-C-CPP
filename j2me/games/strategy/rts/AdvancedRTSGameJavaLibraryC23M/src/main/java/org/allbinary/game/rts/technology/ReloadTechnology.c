// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/ReloadTechnology.h"
#if __has_include("org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h")
#include "org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h"
#endif
















void ReloadTechnology_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ReloadTechnology_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ReloadTechnology", nullptr);
    java_register_method("ReloadTechnology", "isCompleted", (void*) ReloadTechnology_isCompleted);
    java_register_method("ReloadTechnology", "getPercentComplete", (void*) ReloadTechnology_getPercentComplete);
    java_register_method("ReloadTechnology", "getLevel", (void*) ReloadTechnology_getLevel);
    java_register_method("ReloadTechnology", "getMaxLevel", (void*) ReloadTechnology_getMaxLevel);
    java_register_method("ReloadTechnology", "getCost", (void*) ReloadTechnology_getCost);
    java_register_method("ReloadTechnology", "downgrade", (void*) ReloadTechnology_downgrade);
    java_register_method("ReloadTechnology", "getDowngradeCost", (void*) ReloadTechnology_getDowngradeCost);
    java_register_method("ReloadTechnology", "isDowngradeable", (void*) ReloadTechnology_isDowngradeable);
    java_register_method("ReloadTechnology", "getUpgradeCost", (void*) ReloadTechnology_getUpgradeCost);
    java_register_method("ReloadTechnology", "isUpgradeable", (void*) ReloadTechnology_isUpgradeable);
    java_register_method("ReloadTechnology", "upgrade", (void*) ReloadTechnology_upgrade);
    java_register_method("ReloadTechnology", "isSelfUpgradeable", (void*) ReloadTechnology_isSelfUpgradeable);
}

static void ReloadTechnology_initFields(ReloadTechnology* this) {
    this->level = 0;
    
}


void ReloadTechnology_init(ReloadTechnology* this, int32_t maxLevel) {
    ReloadTechnology_register();
    ReloadTechnology_initFields(this);
        this->maxLevel = maxLevel;
}

ReloadTechnology* ReloadTechnology_new(int32_t maxLevel) {
    ReloadTechnology* this = java_object_alloc(sizeof(ReloadTechnology), "ReloadTechnology");
    ReloadTechnology_init(this, maxLevel);
    return this;
}


bool ReloadTechnology_isCompleted(ReloadTechnology* this) {
        return false;
}


int32_t ReloadTechnology_getPercentComplete(ReloadTechnology* this) {
        return 0;
}


int32_t ReloadTechnology_getLevel(ReloadTechnology* this) {
        return this->level;
}


int32_t ReloadTechnology_getMaxLevel(ReloadTechnology* this) {
        return this->maxLevel;
}


int32_t ReloadTechnology_getCost(ReloadTechnology* this) {
        return 0;
}


void ReloadTechnology_downgrade(ReloadTechnology* this) {
}


int32_t ReloadTechnology_getDowngradeCost(ReloadTechnology* this) {
        return 0;
}


bool ReloadTechnology_isDowngradeable(ReloadTechnology* this) {
        return false;
}


int32_t ReloadTechnology_getUpgradeCost(ReloadTechnology* this) {
        return (ReloadTechnology_getLevel(this) * ReloadTechnology_getLevel(this)) * 1000;
}


bool ReloadTechnology_isUpgradeable(ReloadTechnology* this) {
        if (ReloadTechnology_getLevel(this) < ReloadTechnology_getMaxLevel(this)) {
            return true;
        } else {
            return false;
        }
}


void ReloadTechnology_upgrade(ReloadTechnology* this) {
        this->level++;
        UnitTechnologySingletonFactory* unitTechnologySingletonFactory = UnitTechnologySingletonFactory_getInstance();
        UnitTechnologySingletonFactory_setReload(unitTechnologySingletonFactory, UnitTechnologySingletonFactory_getReload(unitTechnologySingletonFactory) + (ReloadTechnology_getLevel(this) * 10));
}


bool ReloadTechnology_isSelfUpgradeable(ReloadTechnology* this) {
        return false;
}

