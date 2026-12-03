#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitTechnologySingletonFactory UnitTechnologySingletonFactory;
struct UnitTechnologySingletonFactory {
    int32_t damage;
    int32_t health;
    int32_t reload;
    int32_t repair;
    int32_t speed;
};


UnitTechnologySingletonFactory* UnitTechnologySingletonFactory_new(void);

UnitTechnologySingletonFactory* UnitTechnologySingletonFactory_getInstance(void);

void UnitTechnologySingletonFactory_init(UnitTechnologySingletonFactory* this);

void UnitTechnologySingletonFactory_initMethod(UnitTechnologySingletonFactory* this);

int32_t UnitTechnologySingletonFactory_getDamage(UnitTechnologySingletonFactory* this);

void UnitTechnologySingletonFactory_setDamage(UnitTechnologySingletonFactory* this, int32_t damage);

int32_t UnitTechnologySingletonFactory_getHealth(UnitTechnologySingletonFactory* this);

void UnitTechnologySingletonFactory_setHealth(UnitTechnologySingletonFactory* this, int32_t health);

int32_t UnitTechnologySingletonFactory_getReload(UnitTechnologySingletonFactory* this);

void UnitTechnologySingletonFactory_setReload(UnitTechnologySingletonFactory* this, int32_t reload);

int32_t UnitTechnologySingletonFactory_getRepair(UnitTechnologySingletonFactory* this);

void UnitTechnologySingletonFactory_setRepair(UnitTechnologySingletonFactory* this, int32_t repair);

int32_t UnitTechnologySingletonFactory_getSpeed(UnitTechnologySingletonFactory* this);

void UnitTechnologySingletonFactory_setSpeed(UnitTechnologySingletonFactory* this, int32_t speed);
#define UnitTechnologySingletonFactory_new0 UnitTechnologySingletonFactory_new
#define UnitTechnologySingletonFactory_init0 UnitTechnologySingletonFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitTechnologySingletonFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitTechnologySingletonFactory_register(void);


#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
