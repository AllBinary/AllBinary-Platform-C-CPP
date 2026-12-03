#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_DAMAGETECHNOLOGY_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_DAMAGETECHNOLOGY_H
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

typedef struct DamageTechnology DamageTechnology;
struct DamageTechnology {
    RTSInterface RTSInterface_interface;
    int32_t level;
    int32_t maxLevel;
};


DamageTechnology* DamageTechnology_new(int32_t maxLevel);

void DamageTechnology_init(DamageTechnology* this, int32_t maxLevel);

bool DamageTechnology_isCompleted(DamageTechnology* this);

int32_t DamageTechnology_getPercentComplete(DamageTechnology* this);

int32_t DamageTechnology_getLevel(DamageTechnology* this);

int32_t DamageTechnology_getMaxLevel(DamageTechnology* this);

int32_t DamageTechnology_getCost(DamageTechnology* this);

void DamageTechnology_downgrade(DamageTechnology* this);

int32_t DamageTechnology_getDowngradeCost(DamageTechnology* this);

bool DamageTechnology_isDowngradeable(DamageTechnology* this);

int32_t DamageTechnology_getUpgradeCost(DamageTechnology* this);

bool DamageTechnology_isUpgradeable(DamageTechnology* this);

void DamageTechnology_upgrade(DamageTechnology* this);

bool DamageTechnology_isSelfUpgradeable(DamageTechnology* this);
#define DamageTechnology_new1 DamageTechnology_new
#define DamageTechnology_init1 DamageTechnology_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DamageTechnology_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void DamageTechnology_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_DAMAGETECHNOLOGY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_DAMAGETECHNOLOGY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_DAMAGETECHNOLOGY_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSInterface.h"



#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_DAMAGETECHNOLOGY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
