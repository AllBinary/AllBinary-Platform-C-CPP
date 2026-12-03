#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_HEALTHTECHNOLOGY_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_HEALTHTECHNOLOGY_H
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
// package org.allbinary.game.rts.technology

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct UnitTechnologySingletonFactory UnitTechnologySingletonFactory;
typedef struct RTSInterface RTSInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/RTSInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct HealthTechnology HealthTechnology;
struct HealthTechnology {
    RTSInterface RTSInterface_interface;
    int32_t level;
    int32_t maxLevel;
};


HealthTechnology* HealthTechnology_new(int32_t maxLevel);

void HealthTechnology_init(HealthTechnology* this, int32_t maxLevel);

bool HealthTechnology_isCompleted(HealthTechnology* this);

int32_t HealthTechnology_getPercentComplete(HealthTechnology* this);

int32_t HealthTechnology_getLevel(HealthTechnology* this);

int32_t HealthTechnology_getMaxLevel(HealthTechnology* this);

int32_t HealthTechnology_getCost(HealthTechnology* this);

void HealthTechnology_downgrade(HealthTechnology* this);

int32_t HealthTechnology_getDowngradeCost(HealthTechnology* this);

bool HealthTechnology_isDowngradeable(HealthTechnology* this);

int32_t HealthTechnology_getUpgradeCost(HealthTechnology* this);

bool HealthTechnology_isUpgradeable(HealthTechnology* this);

void HealthTechnology_upgrade(HealthTechnology* this);

bool HealthTechnology_isSelfUpgradeable(HealthTechnology* this);
#define HealthTechnology_new1 HealthTechnology_new
#define HealthTechnology_init1 HealthTechnology_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void HealthTechnology_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void HealthTechnology_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_HEALTHTECHNOLOGY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_HEALTHTECHNOLOGY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_HEALTHTECHNOLOGY_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSInterface.h"



#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_HEALTHTECHNOLOGY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
