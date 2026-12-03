#ifndef ORG_ALLBINARY_GAME_LAYER_AGGRESSION_H
#define ORG_ALLBINARY_GAME_LAYER_AGGRESSION_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct Aggression Aggression;
struct Aggression {
    int32_t ram;
    int32_t projectile;
    int32_t drops;
};


Aggression* Aggression_new(int32_t ram, int32_t projectile, int32_t drops);

void Aggression_init(Aggression* this, int32_t ram, int32_t projectile, int32_t drops);

int32_t Aggression_getRam(Aggression* this);

void Aggression_setRam(Aggression* this, int32_t ram);

int32_t Aggression_getProjectile(Aggression* this);

void Aggression_setProjectile(Aggression* this, int32_t projectile);

int32_t Aggression_getDrops(Aggression* this);

void Aggression_setDrops(Aggression* this, int32_t drops);
#define Aggression_new3 Aggression_new
#define Aggression_init3 Aggression_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Aggression_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Aggression_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_AGGRESSION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_AGGRESSION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_AGGRESSION_H_AFTER_STRUCT

#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_GAME_LAYER_AGGRESSION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
