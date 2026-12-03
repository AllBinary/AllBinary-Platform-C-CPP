#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPROPERTIES_H
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPROPERTIES_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
 *  
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 *  
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 *  
 * Created By: Travis Berthelot 
 *   
 */
// Generated Code Do Not Modify
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct NoShakeAnimationListener NoShakeAnimationListener;
typedef struct ShakeAnimationListener ShakeAnimationListener;
typedef struct ShakeAnimationListenerFactory ShakeAnimationListenerFactory;
typedef struct GameConfigurationCentral GameConfigurationCentral;
typedef struct TickableInterface TickableInterface;
typedef struct AllBinaryNoVibration AllBinaryNoVibration;
typedef struct AllBinaryVibration AllBinaryVibration;
typedef struct AllBinaryVibrationME AllBinaryVibrationME;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AdvancedRTSProperties AdvancedRTSProperties;
struct AdvancedRTSProperties {
    ShakeAnimationListener* shakeListener;
    AllBinaryVibrationME* vibration;
    int32_t duration;
    TickableInterface* waypointBehaviorBase;
};


AdvancedRTSProperties* AdvancedRTSProperties_new(ShakeAnimationListener* shakeListener, AllBinaryVibrationME* vibration, int32_t duration, TickableInterface* waypointBehaviorBase);

AdvancedRTSProperties* AdvancedRTSProperties_createPropertiesSimulated(void);

AdvancedRTSProperties* AdvancedRTSProperties_createProperties(void);

void AdvancedRTSProperties_init(AdvancedRTSProperties* this, ShakeAnimationListener* shakeListener, AllBinaryVibrationME* vibration, int32_t duration, TickableInterface* waypointBehaviorBase);
#define AdvancedRTSProperties_new4 AdvancedRTSProperties_new
#define AdvancedRTSProperties_init4 AdvancedRTSProperties_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AdvancedRTSProperties_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AdvancedRTSProperties_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPROPERTIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPROPERTIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPROPERTIES_H_AFTER_STRUCT


#if __has_include("org/allbinary/animation/transition/shake/ShakeAnimationListener.h")
#include "org/allbinary/animation/transition/shake/ShakeAnimationListener.h"
#endif
#if __has_include("org/allbinary/game/tick/TickableInterface.h")
#include "org/allbinary/game/tick/TickableInterface.h"
#endif
#if __has_include("org/allbinary/media/AllBinaryVibrationME.h")
#include "org/allbinary/media/AllBinaryVibrationME.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPROPERTIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
