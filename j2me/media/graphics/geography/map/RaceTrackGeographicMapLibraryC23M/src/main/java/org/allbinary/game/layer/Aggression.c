// Generated Code Do Not Modify
#include "org/allbinary/game/layer/Aggression.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif










void Aggression_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void Aggression_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Aggression", nullptr);
    java_register_method("Aggression", "getRam", (void*) Aggression_getRam);
    java_register_method("Aggression", "setRam", (void*) Aggression_setRam);
    java_register_method("Aggression", "getProjectile", (void*) Aggression_getProjectile);
    java_register_method("Aggression", "setProjectile", (void*) Aggression_setProjectile);
    java_register_method("Aggression", "getDrops", (void*) Aggression_getDrops);
    java_register_method("Aggression", "setDrops", (void*) Aggression_setDrops);
}

static void Aggression_initFields(Aggression* this) {
    this->ram = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0);
    this->projectile = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0);
    this->drops = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0);
}


void Aggression_init(Aggression* this, int32_t ram, int32_t projectile, int32_t drops) {
    Aggression_register();
    Aggression_initFields(this);
        Aggression_setRam(this, ram);
        Aggression_setProjectile(this, projectile);
        Aggression_setDrops(this, drops);
}

Aggression* Aggression_new(int32_t ram, int32_t projectile, int32_t drops) {
    Aggression* this = java_object_alloc(sizeof(Aggression), "Aggression");
    Aggression_init(this, ram, projectile, drops);
    return this;
}


int32_t Aggression_getRam(Aggression* this) {
        return this->ram;
}


void Aggression_setRam(Aggression* this, int32_t ram) {
        this->ram = ram;
}


int32_t Aggression_getProjectile(Aggression* this) {
        return this->projectile;
}


void Aggression_setProjectile(Aggression* this, int32_t projectile) {
        this->projectile = projectile;
}


int32_t Aggression_getDrops(Aggression* this) {
        return this->drops;
}


void Aggression_setDrops(Aggression* this, int32_t drops) {
        this->drops = drops;
}

