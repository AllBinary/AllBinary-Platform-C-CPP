#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_VELOCITYWIDGET_H
#define ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_VELOCITYWIDGET_H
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
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct OpenGLFeatureUtil OpenGLFeatureUtil;
typedef struct BasicHud BasicHud;
typedef struct BasicColor BasicColor;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct MathUtil MathUtil;
typedef struct PrimitiveLongSingleton PrimitiveLongSingleton;
typedef struct PrimitiveLongUtil PrimitiveLongUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/graphics/hud/BasicHud.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct VelocityWidget VelocityWidget;
struct VelocityWidget {
    BasicHud base;
    uint16_t* KILOMETERS_PER_HOUR_STR;
    int32_t totalChars;
    int32_t velocity;
    int32_t maxVelocity;
    uint16_t* string;
    int32_t totalDigits;
    int32_t powerOfTenVelocity;
    PrimitiveLongUtil* primitiveLongUtil;
    int32_t offset;
    int32_t offset2;
};


VelocityWidget* VelocityWidget_new(int32_t powerOfTenVelocity, int32_t location, int32_t direction, BasicColor* basicColor);

void VelocityWidget_init(VelocityWidget* this, int32_t powerOfTenVelocity, int32_t location, int32_t direction, BasicColor* basicColor);

void VelocityWidget_updateMeasurement(VelocityWidget* this, Graphics* graphics);

int32_t VelocityWidget_get(VelocityWidget* this);

void VelocityWidget_add(VelocityWidget* this, int32_t value);

void VelocityWidget_set(VelocityWidget* this, int32_t value);

void VelocityWidget_reduce(VelocityWidget* this, int32_t value);

void VelocityWidget_paint(VelocityWidget* this, Graphics* graphics);
#define VelocityWidget_new4 VelocityWidget_new
#define VelocityWidget_init4 VelocityWidget_init
#ifndef VelocityWidget_getLocation
#define VelocityWidget_getLocation BasicHud_getLocation
#endif
#ifndef VelocityWidget_getDirection
#define VelocityWidget_getDirection BasicHud_getDirection
#endif
#ifndef VelocityWidget_getHudGraphicsPositionWH
#define VelocityWidget_getHudGraphicsPositionWH BasicHud_getHudGraphicsPositionWH
#endif
#ifndef VelocityWidget_onEvent
#define VelocityWidget_onEvent BasicHud_onEvent
#endif
#ifndef VelocityWidget_onDisplayChangeEvent
#define VelocityWidget_onDisplayChangeEvent BasicHud_onDisplayChangeEvent
#endif
#ifndef VelocityWidget_getPoint
#define VelocityWidget_getPoint BasicHud_getPoint
#endif
#ifndef VelocityWidget_getBufferZone
#define VelocityWidget_getBufferZone BasicHud_getBufferZone
#endif
#ifndef VelocityWidget_setBufferZone
#define VelocityWidget_setBufferZone BasicHud_setBufferZone
#endif
#ifndef VelocityWidget_setLocation
#define VelocityWidget_setLocation BasicHud_setLocation
#endif
#ifndef VelocityWidget_setDirection
#define VelocityWidget_setDirection BasicHud_setDirection
#endif
#ifndef VelocityWidget_getHudGraphicsPosition
#define VelocityWidget_getHudGraphicsPosition BasicHud_getHudGraphicsPosition
#endif
#ifndef VelocityWidget_getColor
#define VelocityWidget_getColor BasicHud_getColor
#endif
#ifndef VelocityWidget_getX
#define VelocityWidget_getX BasicHud_getX
#endif
#ifndef VelocityWidget_setX
#define VelocityWidget_setX BasicHud_setX
#endif
#ifndef VelocityWidget_setBasicColorP
#define VelocityWidget_setBasicColorP BasicHud_setBasicColorP
#endif
#ifndef VelocityWidget_getBasicColorP
#define VelocityWidget_getBasicColorP BasicHud_getBasicColorP
#endif
#ifndef VelocityWidget_setY
#define VelocityWidget_setY BasicHud_setY
#endif
#ifndef VelocityWidget_getY
#define VelocityWidget_getY BasicHud_getY
#endif
#ifndef VelocityWidget_paintSSO
#define VelocityWidget_paintSSO BasicHud_paintSSO
#endif
#ifndef VelocityWidget_paintSSOO
#define VelocityWidget_paintSSOO BasicHud_paintSSOO
#endif
#ifndef VelocityWidget_paintDXY
#define VelocityWidget_paintDXY BasicHud_paintDXY
#endif
#ifndef VelocityWidget_paintDX
#define VelocityWidget_paintDX BasicHud_paintDX
#endif
#ifndef VelocityWidget_paintOffsetAndLength
#define VelocityWidget_paintOffsetAndLength BasicHud_paintOffsetAndLength
#endif
#ifndef VelocityWidget_paintString
#define VelocityWidget_paintString BasicHud_paintString
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void VelocityWidget_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void VelocityWidget_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_VELOCITYWIDGET_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_VELOCITYWIDGET_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_VELOCITYWIDGET_H_AFTER_STRUCT

#include "org/allbinary/game/graphics/hud/BasicHud.h"

#if __has_include("org/allbinary/logic/math/PrimitiveLongUtil.h")
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_HUD_BASIC_VELOCITYWIDGET_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
