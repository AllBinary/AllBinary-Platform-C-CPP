// Generated Code Do Not Modify
#include "org/allbinary/game/rts/technology/UnitTechnologySingletonFactory.h"


static UnitTechnologySingletonFactory* UnitTechnologySingletonFactory_instance;














void UnitTechnologySingletonFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitTechnologySingletonFactory_instance = UnitTechnologySingletonFactory_new();
}

void UnitTechnologySingletonFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitTechnologySingletonFactory", nullptr);
    java_register_method("UnitTechnologySingletonFactory", "<new>", (void*) UnitTechnologySingletonFactory_new);
    java_register_method("UnitTechnologySingletonFactory", "init", (void*) UnitTechnologySingletonFactory_initMethod);
    java_register_method("UnitTechnologySingletonFactory", "getDamage", (void*) UnitTechnologySingletonFactory_getDamage);
    java_register_method("UnitTechnologySingletonFactory", "setDamage", (void*) UnitTechnologySingletonFactory_setDamage);
    java_register_method("UnitTechnologySingletonFactory", "getHealth", (void*) UnitTechnologySingletonFactory_getHealth);
    java_register_method("UnitTechnologySingletonFactory", "setHealth", (void*) UnitTechnologySingletonFactory_setHealth);
    java_register_method("UnitTechnologySingletonFactory", "getReload", (void*) UnitTechnologySingletonFactory_getReload);
    java_register_method("UnitTechnologySingletonFactory", "setReload", (void*) UnitTechnologySingletonFactory_setReload);
    java_register_method("UnitTechnologySingletonFactory", "getRepair", (void*) UnitTechnologySingletonFactory_getRepair);
    java_register_method("UnitTechnologySingletonFactory", "setRepair", (void*) UnitTechnologySingletonFactory_setRepair);
    java_register_method("UnitTechnologySingletonFactory", "getSpeed", (void*) UnitTechnologySingletonFactory_getSpeed);
    java_register_method("UnitTechnologySingletonFactory", "setSpeed", (void*) UnitTechnologySingletonFactory_setSpeed);
}

static void UnitTechnologySingletonFactory_initFields(UnitTechnologySingletonFactory* this) {
    this->damage = 0;
    this->health = 0;
    this->reload = 0;
    this->repair = 0;
    this->speed = 0;
}


UnitTechnologySingletonFactory* UnitTechnologySingletonFactory_getInstance(void) {
        return (UnitTechnologySingletonFactory_staticInit(), UnitTechnologySingletonFactory_instance);
}


void UnitTechnologySingletonFactory_init(UnitTechnologySingletonFactory* this) {
    UnitTechnologySingletonFactory_register();
    UnitTechnologySingletonFactory_initFields(this);
}

UnitTechnologySingletonFactory* UnitTechnologySingletonFactory_new(void) {
    UnitTechnologySingletonFactory* this = java_object_alloc(sizeof(UnitTechnologySingletonFactory), "UnitTechnologySingletonFactory");
    UnitTechnologySingletonFactory_init(this);
    return this;
}


void UnitTechnologySingletonFactory_initMethod(UnitTechnologySingletonFactory* this) {
        UnitTechnologySingletonFactory_setDamage(this, 0);
        UnitTechnologySingletonFactory_setHealth(this, 0);
        UnitTechnologySingletonFactory_setReload(this, 0);
        UnitTechnologySingletonFactory_setRepair(this, 0);
        UnitTechnologySingletonFactory_setSpeed(this, 0);
}


int32_t UnitTechnologySingletonFactory_getDamage(UnitTechnologySingletonFactory* this) {
        return this->damage;
}


void UnitTechnologySingletonFactory_setDamage(UnitTechnologySingletonFactory* this, int32_t damage) {
        this->damage = damage;
}


int32_t UnitTechnologySingletonFactory_getHealth(UnitTechnologySingletonFactory* this) {
        return this->health;
}


void UnitTechnologySingletonFactory_setHealth(UnitTechnologySingletonFactory* this, int32_t health) {
        this->health = health;
}


int32_t UnitTechnologySingletonFactory_getReload(UnitTechnologySingletonFactory* this) {
        return this->reload;
}


void UnitTechnologySingletonFactory_setReload(UnitTechnologySingletonFactory* this, int32_t reload) {
        this->reload = reload;
}


int32_t UnitTechnologySingletonFactory_getRepair(UnitTechnologySingletonFactory* this) {
        return this->repair;
}


void UnitTechnologySingletonFactory_setRepair(UnitTechnologySingletonFactory* this, int32_t repair) {
        this->repair = repair;
}


int32_t UnitTechnologySingletonFactory_getSpeed(UnitTechnologySingletonFactory* this) {
        return this->speed;
}


void UnitTechnologySingletonFactory_setSpeed(UnitTechnologySingletonFactory* this, int32_t speed) {
        this->speed = speed;
}

