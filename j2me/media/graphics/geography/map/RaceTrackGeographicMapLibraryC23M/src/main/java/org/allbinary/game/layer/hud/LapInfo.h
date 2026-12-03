#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_LAPINFO_H
#define ORG_ALLBINARY_GAME_LAYER_HUD_LAPINFO_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
// package org.allbinary.game.layer.hud

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct StringMaker StringMaker;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LapInfo LapInfo;
struct LapInfo {
    int32_t numberOfLaps;
    int32_t totalLaps;
};

extern LapInfo* LapInfo_NULL_LAP_INFO;

LapInfo* LapInfo_new(int32_t totalLaps);

void LapInfo_init(LapInfo* this, int32_t totalLaps);

void LapInfo_add(LapInfo* this);

int32_t LapInfo_getCurrentLap(LapInfo* this);

int32_t LapInfo_getTotalLaps(LapInfo* this);

bool LapInfo_isDone(LapInfo* this);

const char* LapInfo_toString(LapInfo* this);
#define LapInfo_new1 LapInfo_new
#define LapInfo_init1 LapInfo_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LapInfo_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LapInfo_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_HUD_LAPINFO_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_LAPINFO_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_HUD_LAPINFO_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_LAYER_HUD_LAPINFO_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
