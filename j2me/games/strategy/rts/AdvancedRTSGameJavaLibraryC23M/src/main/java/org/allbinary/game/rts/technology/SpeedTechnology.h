#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_SPEEDTECHNOLOGY_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_SPEEDTECHNOLOGY_H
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
#include "org/allbinary/game/layer/RTSInterface.h"

typedef struct SpeedTechnology SpeedTechnology;
struct SpeedTechnology {
    RTSInterface RTSInterface_interface;
    int32_t level;
    int32_t maxLevel;
};


SpeedTechnology* SpeedTechnology_new(int32_t maxLevel);

void SpeedTechnology_init(SpeedTechnology* this, int32_t maxLevel);

bool SpeedTechnology_isCompleted(SpeedTechnology* this);

int32_t SpeedTechnology_getPercentComplete(SpeedTechnology* this);

int32_t SpeedTechnology_getLevel(SpeedTechnology* this);

int32_t SpeedTechnology_getMaxLevel(SpeedTechnology* this);

int32_t SpeedTechnology_getCost(SpeedTechnology* this);

void SpeedTechnology_downgrade(SpeedTechnology* this);

int32_t SpeedTechnology_getDowngradeCost(SpeedTechnology* this);

bool SpeedTechnology_isDowngradeable(SpeedTechnology* this);

int32_t SpeedTechnology_getUpgradeCost(SpeedTechnology* this);

bool SpeedTechnology_isUpgradeable(SpeedTechnology* this);

void SpeedTechnology_upgrade(SpeedTechnology* this);

bool SpeedTechnology_isSelfUpgradeable(SpeedTechnology* this);
#define SpeedTechnology_new1 SpeedTechnology_new
#define SpeedTechnology_init1 SpeedTechnology_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SpeedTechnology_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SpeedTechnology_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_SPEEDTECHNOLOGY_H
