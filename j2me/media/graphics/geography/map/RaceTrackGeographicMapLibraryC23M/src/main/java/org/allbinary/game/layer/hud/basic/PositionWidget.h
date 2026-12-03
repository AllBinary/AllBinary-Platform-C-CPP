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
#ifndef PositionWidget_updateMeasurement
#define PositionWidget_updateMeasurement BasicHud_updateMeasurement
#endif
#ifndef PositionWidget_getLocation
#define PositionWidget_getLocation BasicHud_getLocation
#endif
#ifndef PositionWidget_getDirection
#define PositionWidget_getDirection BasicHud_getDirection
#endif
#ifndef PositionWidget_getHudGraphicsPositionWH
#define PositionWidget_getHudGraphicsPositionWH BasicHud_getHudGraphicsPositionWH
#endif
#ifndef PositionWidget_onEvent
#define PositionWidget_onEvent BasicHud_onEvent
#endif
#ifndef PositionWidget_onDisplayChangeEvent
#define PositionWidget_onDisplayChangeEvent BasicHud_onDisplayChangeEvent
#endif
#ifndef PositionWidget_getPoint
#define PositionWidget_getPoint BasicHud_getPoint
#endif
#ifndef PositionWidget_getBufferZone
#define PositionWidget_getBufferZone BasicHud_getBufferZone
#endif
#ifndef PositionWidget_setBufferZone
#define PositionWidget_setBufferZone BasicHud_setBufferZone
#endif
#ifndef PositionWidget_setLocation
#define PositionWidget_setLocation BasicHud_setLocation
#endif
#ifndef PositionWidget_setDirection
#define PositionWidget_setDirection BasicHud_setDirection
#endif
#ifndef PositionWidget_getHudGraphicsPosition
#define PositionWidget_getHudGraphicsPosition BasicHud_getHudGraphicsPosition
#endif
#ifndef PositionWidget_getColor
#define PositionWidget_getColor BasicHud_getColor
#endif
#ifndef PositionWidget_getX
#define PositionWidget_getX BasicHud_getX
#endif
#ifndef PositionWidget_setX
#define PositionWidget_setX BasicHud_setX
#endif
#ifndef PositionWidget_setBasicColorP
#define PositionWidget_setBasicColorP BasicHud_setBasicColorP
#endif
#ifndef PositionWidget_getBasicColorP
#define PositionWidget_getBasicColorP BasicHud_getBasicColorP
#endif
#ifndef PositionWidget_setY
#define PositionWidget_setY BasicHud_setY
#endif
#ifndef PositionWidget_getY
#define PositionWidget_getY BasicHud_getY
#endif
#ifndef PositionWidget_paintSSO
#define PositionWidget_paintSSO BasicHud_paintSSO
#endif
#ifndef PositionWidget_paintSSOO
#define PositionWidget_paintSSOO BasicHud_paintSSOO
#endif
#ifndef PositionWidget_paintDXY
#define PositionWidget_paintDXY BasicHud_paintDXY
#endif
#ifndef PositionWidget_paintDX
#define PositionWidget_paintDX BasicHud_paintDX
#endif
#ifndef PositionWidget_paintOffsetAndLength
#define PositionWidget_paintOffsetAndLength BasicHud_paintOffsetAndLength
#endif
#ifndef PositionWidget_paintString
#define PositionWidget_paintString BasicHud_paintString
#endif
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
