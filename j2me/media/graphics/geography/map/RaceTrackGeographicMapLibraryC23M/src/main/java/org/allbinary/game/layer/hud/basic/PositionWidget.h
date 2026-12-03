#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_POSITIONWIDGET_H
#define ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_POSITIONWIDGET_H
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
// package org.allbinary.game.layer.hud.basic

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Graphics Graphics;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct BasicHud BasicHud;
typedef struct BasicColor BasicColor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/graphics/hud/BasicHud.h"
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//super.paint(graphics, positionString, currentPostString, offset2, offset);
typedef struct PositionWidget PositionWidget;
struct PositionWidget {
    BasicHud base;
    int32_t position;
    const char* positionString;
};


PositionWidget* PositionWidget_new(int32_t position, int32_t location, int32_t direction, BasicColor* basicColor);

void PositionWidget_init(PositionWidget* this, int32_t position, int32_t location, int32_t direction, BasicColor* basicColor);

int32_t PositionWidget_get(PositionWidget* this);

void PositionWidget_set(PositionWidget* this, int32_t position);

void PositionWidget_paint(PositionWidget* this, Graphics* graphics);

const char* PositionWidget_toString(int32_t position);
#define PositionWidget_new4 PositionWidget_new
#define PositionWidget_init4 PositionWidget_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PositionWidget_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PositionWidget_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_POSITIONWIDGET_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_POSITIONWIDGET_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_POSITIONWIDGET_H_AFTER_STRUCT

#include "org/allbinary/game/graphics/hud/BasicHud.h"
#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_POSITIONWIDGET_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
