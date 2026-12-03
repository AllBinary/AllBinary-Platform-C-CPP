#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_LAPWIDGET_H
#define ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_LAPWIDGET_H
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
typedef struct LapInfo LapInfo;
typedef struct BasicColor BasicColor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/graphics/hud/BasicHud.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LapWidget LapWidget;
struct LapWidget {
    BasicHud base;
    const char* LAP_STR;
    const char* OF_STR;
    const char* string;
};


LapWidget* LapWidget_new(int32_t location, int32_t direction, BasicColor* basicColor);

void LapWidget_init(LapWidget* this, int32_t location, int32_t direction, BasicColor* basicColor);

void LapWidget_update(LapWidget* this, LapInfo* lapInfo);

void LapWidget_paint(LapWidget* this, Graphics* graphics);
#define LapWidget_new3 LapWidget_new
#define LapWidget_init3 LapWidget_init
#ifndef LapWidget_updateMeasurement
#define LapWidget_updateMeasurement BasicHud_updateMeasurement
#endif
#ifndef LapWidget_getLocation
#define LapWidget_getLocation BasicHud_getLocation
#endif
#ifndef LapWidget_getDirection
#define LapWidget_getDirection BasicHud_getDirection
#endif
#ifndef LapWidget_getHudGraphicsPositionWH
#define LapWidget_getHudGraphicsPositionWH BasicHud_getHudGraphicsPositionWH
#endif
#ifndef LapWidget_onEvent
#define LapWidget_onEvent BasicHud_onEvent
#endif
#ifndef LapWidget_onDisplayChangeEvent
#define LapWidget_onDisplayChangeEvent BasicHud_onDisplayChangeEvent
#endif
#ifndef LapWidget_getPoint
#define LapWidget_getPoint BasicHud_getPoint
#endif
#ifndef LapWidget_getBufferZone
#define LapWidget_getBufferZone BasicHud_getBufferZone
#endif
#ifndef LapWidget_setBufferZone
#define LapWidget_setBufferZone BasicHud_setBufferZone
#endif
#ifndef LapWidget_setLocation
#define LapWidget_setLocation BasicHud_setLocation
#endif
#ifndef LapWidget_setDirection
#define LapWidget_setDirection BasicHud_setDirection
#endif
#ifndef LapWidget_getHudGraphicsPosition
#define LapWidget_getHudGraphicsPosition BasicHud_getHudGraphicsPosition
#endif
#ifndef LapWidget_getColor
#define LapWidget_getColor BasicHud_getColor
#endif
#ifndef LapWidget_getX
#define LapWidget_getX BasicHud_getX
#endif
#ifndef LapWidget_setX
#define LapWidget_setX BasicHud_setX
#endif
#ifndef LapWidget_setBasicColorP
#define LapWidget_setBasicColorP BasicHud_setBasicColorP
#endif
#ifndef LapWidget_getBasicColorP
#define LapWidget_getBasicColorP BasicHud_getBasicColorP
#endif
#ifndef LapWidget_setY
#define LapWidget_setY BasicHud_setY
#endif
#ifndef LapWidget_getY
#define LapWidget_getY BasicHud_getY
#endif
#ifndef LapWidget_paintSSO
#define LapWidget_paintSSO BasicHud_paintSSO
#endif
#ifndef LapWidget_paintSSOO
#define LapWidget_paintSSOO BasicHud_paintSSOO
#endif
#ifndef LapWidget_paintDXY
#define LapWidget_paintDXY BasicHud_paintDXY
#endif
#ifndef LapWidget_paintDX
#define LapWidget_paintDX BasicHud_paintDX
#endif
#ifndef LapWidget_paintOffsetAndLength
#define LapWidget_paintOffsetAndLength BasicHud_paintOffsetAndLength
#endif
#ifndef LapWidget_paintString
#define LapWidget_paintString BasicHud_paintString
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LapWidget_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LapWidget_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_LAPWIDGET_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_LAPWIDGET_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_LAPWIDGET_H_AFTER_STRUCT

#include "org/allbinary/game/graphics/hud/BasicHud.h"



#endif // ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_LAPWIDGET_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
