#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_RELOADTECHNOLOGY_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_RELOADTECHNOLOGY_H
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

typedef struct ReloadTechnology ReloadTechnology;
struct ReloadTechnology {
    RTSInterface RTSInterface_interface;
    int32_t level;
    int32_t maxLevel;
};


ReloadTechnology* ReloadTechnology_new(int32_t maxLevel);

void ReloadTechnology_init(ReloadTechnology* this, int32_t maxLevel);

bool ReloadTechnology_isCompleted(ReloadTechnology* this);

int32_t ReloadTechnology_getPercentComplete(ReloadTechnology* this);

int32_t ReloadTechnology_getLevel(ReloadTechnology* this);

int32_t ReloadTechnology_getMaxLevel(ReloadTechnology* this);

int32_t ReloadTechnology_getCost(ReloadTechnology* this);

void ReloadTechnology_downgrade(ReloadTechnology* this);

int32_t ReloadTechnology_getDowngradeCost(ReloadTechnology* this);

bool ReloadTechnology_isDowngradeable(ReloadTechnology* this);

int32_t ReloadTechnology_getUpgradeCost(ReloadTechnology* this);

bool ReloadTechnology_isUpgradeable(ReloadTechnology* this);

void ReloadTechnology_upgrade(ReloadTechnology* this);

bool ReloadTechnology_isSelfUpgradeable(ReloadTechnology* this);
#define ReloadTechnology_new1 ReloadTechnology_new
#define ReloadTechnology_init1 ReloadTechnology_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ReloadTechnology_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ReloadTechnology_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_RELOADTECHNOLOGY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_RELOADTECHNOLOGY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_RELOADTECHNOLOGY_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSInterface.h"



#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_RELOADTECHNOLOGY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
