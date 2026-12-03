#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_CHARACTERFRICTIONPROPERTIES_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_CHARACTERFRICTIONPROPERTIES_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
typedef struct FrictionProperties FrictionProperties;
typedef struct FrictionData FrictionData;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/physics/FrictionProperties.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CharacterFrictionProperties CharacterFrictionProperties;
struct CharacterFrictionProperties {
    FrictionProperties base;
    int32_t WATER_FRICTION_NOMINATOR;
    int32_t AIR_FRICTION_NOMINATOR;
    int32_t COLLISION_FRICTION_NOMINATOR;
};


CharacterFrictionProperties* CharacterFrictionProperties_new(int32_t airFriction, int32_t waterFriction, int32_t collisionFriction);

void CharacterFrictionProperties_init(CharacterFrictionProperties* this, int32_t airFriction, int32_t waterFriction, int32_t collisionFriction);

int32_t CharacterFrictionProperties_getWATER_FRICTION_NOMINATOR(CharacterFrictionProperties* this);

int32_t CharacterFrictionProperties_getAIR_FRICTION_NOMINATOR(CharacterFrictionProperties* this);

int32_t CharacterFrictionProperties_getCOLLISION_FRICTION_NOMINATOR(CharacterFrictionProperties* this);
#define CharacterFrictionProperties_new3 CharacterFrictionProperties_new
#define CharacterFrictionProperties_init3 CharacterFrictionProperties_init
#ifndef CharacterFrictionProperties_friction
#define CharacterFrictionProperties_friction FrictionProperties_friction
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CharacterFrictionProperties_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CharacterFrictionProperties_register(void);


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_CHARACTERFRICTIONPROPERTIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_CHARACTERFRICTIONPROPERTIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_CHARACTERFRICTIONPROPERTIES_H_AFTER_STRUCT

#include "org/allbinary/game/physics/FrictionProperties.h"



#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_CHARACTERFRICTIONPROPERTIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
