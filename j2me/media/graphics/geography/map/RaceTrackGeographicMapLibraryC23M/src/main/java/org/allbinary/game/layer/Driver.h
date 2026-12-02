#ifndef ORG_ALLBINARY_GAME_LAYER_DRIVER_H
#define ORG_ALLBINARY_GAME_LAYER_DRIVER_H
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
typedef struct Aggression Aggression;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
#include "java/lang/Integer.h"
#if __has_include("org/allbinary/game/layer/Aggression.h")
#include "org/allbinary/game/layer/Aggression.h"
#endif

typedef struct Driver Driver;
struct Driver {
    int32_t turnSpeed;
    int32_t trackPathSelectionSkill;
    Aggression* aggression;
};

extern Driver* Driver_NULL_DRIVER;

Driver* Driver_new(int32_t turnSpeed, int32_t trackPathSelectionSkill, Aggression* aggression);

void Driver_init(Driver* this, int32_t turnSpeed, int32_t trackPathSelectionSkill, Aggression* aggression);

int32_t Driver_getTurnSpeed(Driver* this);

void Driver_setTurnSpeed(Driver* this, int32_t turnSpeed);

int32_t Driver_getTrackPathSelectionSkill(Driver* this);

void Driver_setTrackPathSelectionSkill(Driver* this, int32_t trackPathSelectionSkill);

Aggression* Driver_getAggression(Driver* this);

void Driver_setAggression(Driver* this, Aggression* aggression);
#define Driver_new3 Driver_new
#define Driver_init3 Driver_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Driver_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Driver_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_DRIVER_H
