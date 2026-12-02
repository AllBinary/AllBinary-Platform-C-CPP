// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/TopViewGameLayerBehavior.h"
#include "org/allbinary/game/physics/acceleration/BasicAccelerationProperties.h"
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#include "org/allbinary/game/behavior/topview/InitialJumpBehavior.h"









void TopViewGameLayerBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TopViewGameLayerBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TopViewGameLayerBehavior", "GameLayerBehavior");
    java_register_method("TopViewGameLayerBehavior", "gravity", (void*) TopViewGameLayerBehavior_gravity);
    java_register_method("TopViewGameLayerBehavior", "land", (void*) TopViewGameLayerBehavior_land);
    java_register_method("TopViewGameLayerBehavior", "landReset", (void*) TopViewGameLayerBehavior_landReset);
    java_register_method("TopViewGameLayerBehavior", "up", (void*) TopViewGameLayerBehavior_up);
    java_register_method("TopViewGameLayerBehavior", "inputFrames", (void*) TopViewGameLayerBehavior_inputFrames);
}

static void TopViewGameLayerBehavior_initFields(TopViewGameLayerBehavior* this) {
    
    this->isJumpAction = true;
    this->isJumpOver = false;
    this->isFallingWithoutJumpAttempt = false;
    this->gravityActionIndex = 0;
}


void TopViewGameLayerBehavior_init(TopViewGameLayerBehavior* this, int32_t maxGravityActionIndex) {
    TopViewGameLayerBehavior_register();
    GameLayerBehavior_init(&this->base);
    TopViewGameLayerBehavior_initFields(this);
        this->maxGravityActionIndex = maxGravityActionIndex;
}

TopViewGameLayerBehavior* TopViewGameLayerBehavior_new(int32_t maxGravityActionIndex) {
    TopViewGameLayerBehavior* this = java_object_alloc(sizeof(TopViewGameLayerBehavior), "TopViewGameLayerBehavior");
    TopViewGameLayerBehavior_init(this, maxGravityActionIndex);
    return this;
}


void TopViewGameLayerBehavior_gravity(TopViewGameLayerBehavior* this) {
        if (this->gravityActionIndex == 0) {
            this->gravityActionIndex++;
            this->isFallingWithoutJumpAttempt = true;
        }
}


void TopViewGameLayerBehavior_land(TopViewGameLayerBehavior* this, VelocityProperties* velocityProperties) {
        JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(velocityProperties), setint, 0);
        TopViewGameLayerBehavior_landReset(this);
}


void TopViewGameLayerBehavior_landReset(TopViewGameLayerBehavior* this) {
        this->gravityActionIndex = 0;
        this->isFallingWithoutJumpAttempt = false;
        this->isJumpAction = true;
        this->isJumpOver = false;
}


void TopViewGameLayerBehavior_up(TopViewGameLayerBehavior* this, VelocityProperties* velocityProperties, BasicAccelerationProperties* acceleration, InitialJumpBehavior* jumpBehavior, int32_t accelerationMultiplier) {
        if (!this->isJumpOver) {
            if (this->gravityActionIndex < this->maxGravityActionIndex) {
                int32_t acceleration2 = -BasicAccelerationProperties_getForward(acceleration) * accelerationMultiplier;
                JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(velocityProperties), addint, acceleration2);
                VelocityProperties_limitXYToForwardAndReverseMaxVelocity(velocityProperties);
                this->gravityActionIndex++;
            } else {
            }
        } else {
        }
        if (this->isJumpAction) {
            InitialJumpBehavior_process(jumpBehavior);
            this->isJumpAction = false;
        }
}


void TopViewGameLayerBehavior_inputFrames(TopViewGameLayerBehavior* this, VelocityProperties* velocityProperties) {
        if (this->gravityActionIndex > 0 && JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(velocityProperties), getUnscaled) > 0) {
            this->isJumpOver = true;
        }
}

