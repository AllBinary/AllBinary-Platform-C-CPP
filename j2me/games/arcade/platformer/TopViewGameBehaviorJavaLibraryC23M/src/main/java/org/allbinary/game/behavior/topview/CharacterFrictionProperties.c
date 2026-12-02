// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/CharacterFrictionProperties.h"
#include "org/allbinary/game/physics/friction/FrictionData.h"







void CharacterFrictionProperties_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CharacterFrictionProperties_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CharacterFrictionProperties", "FrictionProperties");
    java_register_method("CharacterFrictionProperties", "getWATER_FRICTION_NOMINATOR", (void*) CharacterFrictionProperties_getWATER_FRICTION_NOMINATOR);
    java_register_method("CharacterFrictionProperties", "getAIR_FRICTION_NOMINATOR", (void*) CharacterFrictionProperties_getAIR_FRICTION_NOMINATOR);
    java_register_method("CharacterFrictionProperties", "getCOLLISION_FRICTION_NOMINATOR", (void*) CharacterFrictionProperties_getCOLLISION_FRICTION_NOMINATOR);
}

static void CharacterFrictionProperties_initFields(CharacterFrictionProperties* this) {
    
    
    
}


void CharacterFrictionProperties_init(CharacterFrictionProperties* this, int32_t airFriction, int32_t waterFriction, int32_t collisionFriction) {
    CharacterFrictionProperties_register();
    FrictionProperties_init(&this->base);
    CharacterFrictionProperties_initFields(this);
        this->AIR_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - airFriction;
        this->COLLISION_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - collisionFriction;
        this->WATER_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - waterFriction;
}

CharacterFrictionProperties* CharacterFrictionProperties_new(int32_t airFriction, int32_t waterFriction, int32_t collisionFriction) {
    CharacterFrictionProperties* this = java_object_alloc(sizeof(CharacterFrictionProperties), "CharacterFrictionProperties");
    CharacterFrictionProperties_init(this, airFriction, waterFriction, collisionFriction);
    return this;
}


int32_t CharacterFrictionProperties_getWATER_FRICTION_NOMINATOR(CharacterFrictionProperties* this) {
        return this->WATER_FRICTION_NOMINATOR;
}


int32_t CharacterFrictionProperties_getAIR_FRICTION_NOMINATOR(CharacterFrictionProperties* this) {
        return this->AIR_FRICTION_NOMINATOR;
}


int32_t CharacterFrictionProperties_getCOLLISION_FRICTION_NOMINATOR(CharacterFrictionProperties* this) {
        return this->COLLISION_FRICTION_NOMINATOR;
}

