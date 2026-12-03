// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AdvancedRTSProperties.h"
#include "org/allbinary/animation/transition/shake/NoShakeAnimationListener.h"
#include "org/allbinary/animation/transition/shake/ShakeAnimationListener.h"
#include "org/allbinary/animation/transition/shake/ShakeAnimationListenerFactory.h"
#include "org/allbinary/game/configuration/GameConfigurationCentral.h"
#include "org/allbinary/game/tick/TickableInterface.h"
#include "org/allbinary/media/AllBinaryNoVibration.h"
#include "org/allbinary/media/AllBinaryVibration.h"
#include "org/allbinary/media/AllBinaryVibrationME.h"
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/configuration/GameConfigurationCentral.h")
#include "org/allbinary/game/configuration/GameConfigurationCentral.h"
#endif






void AdvancedRTSProperties_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AdvancedRTSProperties_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AdvancedRTSProperties", nullptr);
}

static void AdvancedRTSProperties_initFields(AdvancedRTSProperties* this) {
    
    
    
    
}


AdvancedRTSProperties* AdvancedRTSProperties_createPropertiesSimulated(void) {
        return AdvancedRTSProperties_new((NoShakeAnimationListener_staticInit(), NoShakeAnimationListener_NO_SHAKE_ANIMATION_LISTENER), (AllBinaryNoVibration_staticInit(), AllBinaryNoVibration_NO_VIBRATION), 0, WaypointBehaviorBase_new());
}


AdvancedRTSProperties* AdvancedRTSProperties_createProperties(void) {
        return AdvancedRTSProperties_new(ShakeAnimationListenerFactory_getInstance(), AllBinaryVibration_getInstance(), Integer_intValue(GameConfiguration_getValue(GameConfigurationCentral_getInstance()->VIBRATION)) * 100, WaypointBehaviorBase_new());
}


void AdvancedRTSProperties_init(AdvancedRTSProperties* this, ShakeAnimationListener* shakeListener, AllBinaryVibrationME* vibration, int32_t duration, TickableInterface* waypointBehaviorBase) {
    AdvancedRTSProperties_register();
    AdvancedRTSProperties_initFields(this);
        this->shakeListener = shakeListener;
        this->vibration = vibration;
        this->duration = duration;
        this->waypointBehaviorBase = waypointBehaviorBase;
}

AdvancedRTSProperties* AdvancedRTSProperties_new(ShakeAnimationListener* shakeListener, AllBinaryVibrationME* vibration, int32_t duration, TickableInterface* waypointBehaviorBase) {
    AdvancedRTSProperties* this = java_object_alloc(sizeof(AdvancedRTSProperties), "AdvancedRTSProperties");
    AdvancedRTSProperties_init(this, shakeListener, vibration, duration, waypointBehaviorBase);
    return this;
}

