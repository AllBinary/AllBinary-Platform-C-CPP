#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_HUDCAPITAL_H
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_HUDCAPITAL_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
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
// package org.allbinary.game.layer.capital

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Capital Capital;
typedef struct NumberStringHud NumberStringHud;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/capital/Capital.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct HudCapital HudCapital;
struct HudCapital {
    Capital base;
    NumberStringHud* capitalGraphic;
};


HudCapital* HudCapital_new(NumberStringHud* moneyGraphic);

void HudCapital_init(HudCapital* this, NumberStringHud* moneyGraphic);

void HudCapital_removeMoney(HudCapital* this, int32_t points);

int32_t HudCapital_getTotalMoney(HudCapital* this);

void HudCapital_addMoney(HudCapital* this, int32_t points);
#define HudCapital_new1 HudCapital_new
#define HudCapital_init1 HudCapital_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void HudCapital_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void HudCapital_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_HUDCAPITAL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_HUDCAPITAL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_HUDCAPITAL_H_AFTER_STRUCT

#include "org/allbinary/game/layer/capital/Capital.h"

#if __has_include("org/allbinary/game/ag/layer/hud/basic/NumberStringHud.h")
#include "org/allbinary/game/ag/layer/hud/basic/NumberStringHud.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_HUDCAPITAL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
