#ifndef ORG_ALLBINARY_GAME_LAYER_SENSORACTION_H
#define ORG_ALLBINARY_GAME_LAYER_SENSORACTION_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SensorAction SensorAction;
struct SensorAction {
    const char* name;
};


SensorAction* SensorAction_new(const char* name);

void SensorAction_init(SensorAction* this, const char* name);
#define SensorAction_new1 SensorAction_new
#define SensorAction_init1 SensorAction_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SensorAction_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SensorAction_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_SENSORACTION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_SENSORACTION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_SENSORACTION_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_SENSORACTION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
