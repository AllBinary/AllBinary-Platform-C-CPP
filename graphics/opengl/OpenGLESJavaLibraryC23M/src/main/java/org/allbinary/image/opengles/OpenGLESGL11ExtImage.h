#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGE_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGE_H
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
// package org.allbinary.image.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLESImage OpenGLESImage;
typedef struct GL GL;
typedef struct GL10 GL10;
typedef struct GL11 GL11;
typedef struct GL11Ext GL11Ext;
typedef struct Image Image;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct DisplayChangeEvent DisplayChangeEvent;
typedef struct OpenGLLogUtil OpenGLLogUtil;
typedef struct LogUtil LogUtil;
typedef struct PlatformBitmapBaseFactory PlatformBitmapBaseFactory;
typedef struct PlatformTextureBaseFactory PlatformTextureBaseFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//Many devices don't support this even though it is supposed to
typedef struct OpenGLESGL11ExtImage OpenGLESGL11ExtImage;
struct OpenGLESGL11ExtImage {
    OpenGLESImage base;
    LogUtil* logUtil;
    int32_t a;
    int32_t* rectangle;
};


OpenGLESGL11ExtImage* OpenGLESGL11ExtImage_new(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);

void OpenGLESGL11ExtImage_init(OpenGLESGL11ExtImage* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);

void OpenGLESGL11ExtImage_onDisplayChangeEvent(OpenGLESGL11ExtImage* this, DisplayChangeEvent* displayChangeEvent);

void OpenGLESGL11ExtImage_set(OpenGLESGL11ExtImage* this, GL* gl);

void OpenGLESGL11ExtImage_draw(OpenGLESGL11ExtImage* this, GL10* gl, int32_t x, int32_t y, int32_t z);
#define OpenGLESGL11ExtImage_new3 OpenGLESGL11ExtImage_new
#define OpenGLESGL11ExtImage_init3 OpenGLESGL11ExtImage_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESGL11ExtImage_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESGL11ExtImage_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGE_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGE_H_AFTER_STRUCT

#include "org/allbinary/image/opengles/OpenGLESImage.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
