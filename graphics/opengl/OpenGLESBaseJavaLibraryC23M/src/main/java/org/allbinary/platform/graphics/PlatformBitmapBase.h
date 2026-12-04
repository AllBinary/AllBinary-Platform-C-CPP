#ifndef ORG_ALLBINARY_PLATFORM_GRAPHICS_PLATFORMBITMAPBASE_H
#define ORG_ALLBINARY_PLATFORM_GRAPHICS_PLATFORMBITMAPBASE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package org.allbinary.platform.graphics

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Image Image;
typedef struct NullImage NullImage;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PlatformBitmapBase PlatformBitmapBase;
struct PlatformBitmapBase {
    int32_t alpha;
    BasicColor* basicColor;
};

extern PlatformBitmapBase* PlatformBitmapBase_NULL_PLATFORM_BITMAP_BASE;

PlatformBitmapBase* PlatformBitmapBase_new(void);
void PlatformBitmapBase_init(PlatformBitmapBase* this);

int32_t PlatformBitmapBase_getWidth(PlatformBitmapBase* this);

int32_t PlatformBitmapBase_getHeight(PlatformBitmapBase* this);

Image* PlatformBitmapBase_getImage(PlatformBitmapBase* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PlatformBitmapBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PlatformBitmapBase_register(void);


#endif // ORG_ALLBINARY_PLATFORM_GRAPHICS_PLATFORMBITMAPBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_PLATFORM_GRAPHICS_PLATFORMBITMAPBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_PLATFORM_GRAPHICS_PLATFORMBITMAPBASE_H_AFTER_STRUCT


#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_PLATFORM_GRAPHICS_PLATFORMBITMAPBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
