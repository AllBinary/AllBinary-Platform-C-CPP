#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWGAMELAYERBEHAVIOR_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWGAMELAYERBEHAVIOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.game.behavior.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct InitialJumpBehavior InitialJumpBehavior;
typedef struct GameLayerBehavior GameLayerBehavior;
typedef struct BasicAccelerationProperties BasicAccelerationProperties;
typedef struct VelocityProperties VelocityProperties;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/behavior/GameLayerBehavior.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TopViewGameLayerBehavior TopViewGameLayerBehavior;
struct TopViewGameLayerBehavior {
    GameLayerBehavior base;
    int32_t maxGravityActionIndex;
    bool isJumpAction;
    bool isJumpOver;
    bool isFallingWithoutJumpAttempt;
    int32_t gravityActionIndex;
};


TopViewGameLayerBehavior* TopViewGameLayerBehavior_new(int32_t maxGravityActionIndex);

void TopViewGameLayerBehavior_init(TopViewGameLayerBehavior* this, int32_t maxGravityActionIndex);

void TopViewGameLayerBehavior_gravity(TopViewGameLayerBehavior* this);

void TopViewGameLayerBehavior_land(TopViewGameLayerBehavior* this, VelocityProperties* velocityProperties);

void TopViewGameLayerBehavior_landReset(TopViewGameLayerBehavior* this);

void TopViewGameLayerBehavior_up(TopViewGameLayerBehavior* this, VelocityProperties* velocityProperties, BasicAccelerationProperties* acceleration, InitialJumpBehavior* jumpBehavior, int32_t accelerationMultiplier);

void TopViewGameLayerBehavior_inputFrames(TopViewGameLayerBehavior* this, VelocityProperties* velocityProperties);
#define TopViewGameLayerBehavior_new1 TopViewGameLayerBehavior_new
#define TopViewGameLayerBehavior_init1 TopViewGameLayerBehavior_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TopViewGameLayerBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TopViewGameLayerBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWGAMELAYERBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWGAMELAYERBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWGAMELAYERBEHAVIOR_H_AFTER_STRUCT

#include "org/allbinary/game/layer/behavior/GameLayerBehavior.h"



#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWGAMELAYERBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
