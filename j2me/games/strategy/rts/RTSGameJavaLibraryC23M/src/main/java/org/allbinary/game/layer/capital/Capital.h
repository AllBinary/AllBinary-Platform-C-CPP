#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_CAPITAL_H
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_CAPITAL_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct Capital Capital;
struct Capital {
    int32_t value;
};


Capital* Capital_new(void);

void Capital_init(Capital* this);

int32_t Capital_getTotalMoney(Capital* this);

void Capital_removeMoney(Capital* this, int32_t points);

void Capital_addMoney(Capital* this, int32_t points);
#define Capital_new0 Capital_new
#define Capital_init0 Capital_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Capital_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void Capital_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_CAPITAL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_CAPITAL_CAPITAL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_CAPITAL_CAPITAL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_CAPITAL_CAPITAL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
