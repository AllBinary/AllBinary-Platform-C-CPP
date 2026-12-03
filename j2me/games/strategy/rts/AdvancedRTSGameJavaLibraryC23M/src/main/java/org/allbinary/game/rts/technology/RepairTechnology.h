#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_REPAIRTECHNOLOGY_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_REPAIRTECHNOLOGY_H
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

typedef struct RepairTechnology RepairTechnology;
struct RepairTechnology {
    RTSInterface RTSInterface_interface;
    int32_t level;
    int32_t maxLevel;
};


RepairTechnology* RepairTechnology_new(int32_t maxLevel);

void RepairTechnology_init(RepairTechnology* this, int32_t maxLevel);

bool RepairTechnology_isCompleted(RepairTechnology* this);

int32_t RepairTechnology_getPercentComplete(RepairTechnology* this);

int32_t RepairTechnology_getLevel(RepairTechnology* this);

int32_t RepairTechnology_getMaxLevel(RepairTechnology* this);

int32_t RepairTechnology_getCost(RepairTechnology* this);

void RepairTechnology_downgrade(RepairTechnology* this);

int32_t RepairTechnology_getDowngradeCost(RepairTechnology* this);

bool RepairTechnology_isDowngradeable(RepairTechnology* this);

int32_t RepairTechnology_getUpgradeCost(RepairTechnology* this);

bool RepairTechnology_isUpgradeable(RepairTechnology* this);

void RepairTechnology_upgrade(RepairTechnology* this);

bool RepairTechnology_isSelfUpgradeable(RepairTechnology* this);
#define RepairTechnology_new1 RepairTechnology_new
#define RepairTechnology_init1 RepairTechnology_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RepairTechnology_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RepairTechnology_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_REPAIRTECHNOLOGY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_REPAIRTECHNOLOGY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_REPAIRTECHNOLOGY_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSInterface.h"



#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_REPAIRTECHNOLOGY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
