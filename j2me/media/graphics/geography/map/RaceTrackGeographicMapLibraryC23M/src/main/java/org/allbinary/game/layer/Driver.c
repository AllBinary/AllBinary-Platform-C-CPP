// Generated Code Do Not Modify
#include "org/allbinary/game/layer/Driver.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#if __has_include("org/allbinary/game/layer/Aggression.h")
#include "org/allbinary/game/layer/Aggression.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif


Driver* Driver_NULL_DRIVER;








void Driver_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    Driver_NULL_DRIVER = Driver_new(SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0), SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0), Aggression_new(SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0), SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0), SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0)));
}

void Driver_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Driver", nullptr);
    java_register_method("Driver", "getTurnSpeed", (void*) Driver_getTurnSpeed);
    java_register_method("Driver", "setTurnSpeed", (void*) Driver_setTurnSpeed);
    java_register_method("Driver", "getTrackPathSelectionSkill", (void*) Driver_getTrackPathSelectionSkill);
    java_register_method("Driver", "setTrackPathSelectionSkill", (void*) Driver_setTrackPathSelectionSkill);
    java_register_method("Driver", "getAggression", (void*) Driver_getAggression);
    java_register_method("Driver", "setAggression", (void*) Driver_setAggression);
}

static void Driver_initFields(Driver* this) {
    this->turnSpeed = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0);
    this->trackPathSelectionSkill = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 0);
    
}


void Driver_init(Driver* this, int32_t turnSpeed, int32_t trackPathSelectionSkill, Aggression* aggression) {
    Driver_register();
    Driver_initFields(this);
        Driver_setTurnSpeed(this, turnSpeed);
        Driver_setTrackPathSelectionSkill(this, trackPathSelectionSkill);
        this->aggression = aggression;
}

Driver* Driver_new(int32_t turnSpeed, int32_t trackPathSelectionSkill, Aggression* aggression) {
    Driver* this = java_object_alloc(sizeof(Driver), "Driver");
    Driver_init(this, turnSpeed, trackPathSelectionSkill, aggression);
    return this;
}


int32_t Driver_getTurnSpeed(Driver* this) {
        return this->turnSpeed;
}


void Driver_setTurnSpeed(Driver* this, int32_t turnSpeed) {
        this->turnSpeed = turnSpeed;
}


int32_t Driver_getTrackPathSelectionSkill(Driver* this) {
        return this->trackPathSelectionSkill;
}


void Driver_setTrackPathSelectionSkill(Driver* this, int32_t trackPathSelectionSkill) {
        this->trackPathSelectionSkill = trackPathSelectionSkill;
}


Aggression* Driver_getAggression(Driver* this) {
        return this->aggression;
}


void Driver_setAggression(Driver* this, Aggression* aggression) {
        this->aggression = aggression;
}

