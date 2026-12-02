#ifndef ORG_ALLBINARY_GAME_LAYER_SENSORACTIONFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_SENSORACTIONFACTORY_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SensorAction SensorAction;
#if __has_include("org/allbinary/game/layer/SensorAction.h")
#include "org/allbinary/game/layer/SensorAction.h"
#endif

typedef struct SensorActionFactory SensorActionFactory;
struct SensorActionFactory {
    SensorAction* ATTACK;
    SensorAction* EVADE;
};


SensorActionFactory* SensorActionFactory_new(void);

SensorActionFactory* SensorActionFactory_getInstance(void);

void SensorActionFactory_init(SensorActionFactory* this);
#define SensorActionFactory_new0 SensorActionFactory_new
#define SensorActionFactory_init0 SensorActionFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SensorActionFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SensorActionFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_SENSORACTIONFACTORY_H
