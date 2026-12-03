// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/RepairTechnology.h"
#if __has_include("org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h")
#include "org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h"
#endif
















void RepairTechnology_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RepairTechnology_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RepairTechnology", nullptr);
    java_register_method("RepairTechnology", "isCompleted", (void*) RepairTechnology_isCompleted);
    java_register_method("RepairTechnology", "getPercentComplete", (void*) RepairTechnology_getPercentComplete);
    java_register_method("RepairTechnology", "getLevel", (void*) RepairTechnology_getLevel);
    java_register_method("RepairTechnology", "getMaxLevel", (void*) RepairTechnology_getMaxLevel);
    java_register_method("RepairTechnology", "getCost", (void*) RepairTechnology_getCost);
    java_register_method("RepairTechnology", "downgrade", (void*) RepairTechnology_downgrade);
    java_register_method("RepairTechnology", "getDowngradeCost", (void*) RepairTechnology_getDowngradeCost);
    java_register_method("RepairTechnology", "isDowngradeable", (void*) RepairTechnology_isDowngradeable);
    java_register_method("RepairTechnology", "getUpgradeCost", (void*) RepairTechnology_getUpgradeCost);
    java_register_method("RepairTechnology", "isUpgradeable", (void*) RepairTechnology_isUpgradeable);
    java_register_method("RepairTechnology", "upgrade", (void*) RepairTechnology_upgrade);
    java_register_method("RepairTechnology", "isSelfUpgradeable", (void*) RepairTechnology_isSelfUpgradeable);
}

static void RepairTechnology_initFields(RepairTechnology* this) {
    this->level = 0;
    
}


void RepairTechnology_init(RepairTechnology* this, int32_t maxLevel) {
    RepairTechnology_register();
    RepairTechnology_initFields(this);
        this->maxLevel = maxLevel;
}

RepairTechnology* RepairTechnology_new(int32_t maxLevel) {
    RepairTechnology* this = java_object_alloc(sizeof(RepairTechnology), "RepairTechnology");
    RepairTechnology_init(this, maxLevel);
    return this;
}


bool RepairTechnology_isCompleted(RepairTechnology* this) {
        return false;
}


int32_t RepairTechnology_getPercentComplete(RepairTechnology* this) {
        return 0;
}


int32_t RepairTechnology_getLevel(RepairTechnology* this) {
        return this->level;
}


int32_t RepairTechnology_getMaxLevel(RepairTechnology* this) {
        return this->maxLevel;
}


int32_t RepairTechnology_getCost(RepairTechnology* this) {
        return 0;
}


void RepairTechnology_downgrade(RepairTechnology* this) {
}


int32_t RepairTechnology_getDowngradeCost(RepairTechnology* this) {
        return 0;
}


bool RepairTechnology_isDowngradeable(RepairTechnology* this) {
        return false;
}


int32_t RepairTechnology_getUpgradeCost(RepairTechnology* this) {
        return (RepairTechnology_getLevel(this) * RepairTechnology_getLevel(this)) * 1000;
}


bool RepairTechnology_isUpgradeable(RepairTechnology* this) {
        if (RepairTechnology_getLevel(this) < RepairTechnology_getMaxLevel(this)) {
            return true;
        } else {
            return false;
        }
}


void RepairTechnology_upgrade(RepairTechnology* this) {
        this->level++;
        UnitTechnologySingletonFactory* unitTechnologySingletonFactory = UnitTechnologySingletonFactory_getInstance();
        UnitTechnologySingletonFactory_setRepair(unitTechnologySingletonFactory, UnitTechnologySingletonFactory_getRepair(unitTechnologySingletonFactory) + (RepairTechnology_getLevel(this) * 10));
}


bool RepairTechnology_isSelfUpgradeable(RepairTechnology* this) {
        return false;
}

