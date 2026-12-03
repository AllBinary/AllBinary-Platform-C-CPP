#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_COLORFROMEVENTUTIL_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_COLORFROMEVENTUTIL_H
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct AllBinaryGameCanvas AllBinaryGameCanvas;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ColorFromEventUtil ColorFromEventUtil;
struct ColorFromEventUtil {
    BasicColor* YELLOW;
    int32_t COLOR_INT;
};


ColorFromEventUtil* ColorFromEventUtil_new(void);
void ColorFromEventUtil_init(ColorFromEventUtil* this);

ColorFromEventUtil* ColorFromEventUtil_getInstance(void);

BasicColor* ColorFromEventUtil_getForegroundColor(ColorFromEventUtil* this, AllBinaryGameCanvas* gameCanvasInterface);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ColorFromEventUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ColorFromEventUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_COLORFROMEVENTUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_COLORFROMEVENTUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_COLORFROMEVENTUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_COLORFROMEVENTUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
