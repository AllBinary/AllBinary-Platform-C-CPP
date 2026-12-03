#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_H
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_H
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
// package org.allbinary.media.image

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ImageCopyUtil ImageCopyUtil;
typedef struct SwtOpenGLESImageBridge SwtOpenGLESImageBridge;
typedef struct Image Image;
typedef struct Features Features;
typedef struct BasicColor BasicColor;
typedef struct OpenGLFeatureFactory OpenGLFeatureFactory;
typedef struct ModifierOpenGLESImageProcessor ModifierOpenGLESImageProcessor;
typedef struct OpenGLESImage OpenGLESImage;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct PreLogUtil PreLogUtil;
typedef struct ImageData ImageData;
typedef struct SwtImmutableImage SwtImmutableImage;
typedef struct SwtMutableImage SwtMutableImage;
typedef struct org org;
typedef struct org org;
typedef struct org org;
typedef struct org org;
typedef struct org org;
typedef struct org org;
typedef struct org org;
typedef struct org org;
typedef struct org org;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;
typedef struct EclipseImage EclipseImage;

typedef struct ImageModifierUtil ImageModifierUtil;
struct ImageModifierUtil {
    LogUtil* logUtil;
    ImageCopyUtil* imageCopyUtil;
    Features* features;
};


ImageModifierUtil* ImageModifierUtil_new(void);
void ImageModifierUtil_init(ImageModifierUtil* this);

ImageModifierUtil* ImageModifierUtil_getInstanceOrCreate(void);

void ImageModifierUtil_setBasicColorP(ImageModifierUtil* this, BasicColor* basicColor);

void ImageModifierUtil_setColor(ImageModifierUtil* this, Image* unusedOriginalImage, Image* image, int32_t imageIndex, BasicColor* basicColor);

void ImageModifierUtil_changeColor(ImageModifierUtil* this, Image* unusedOriginalImage, Image* image, int32_t imageIndex, BasicColor* basicColor);

void ImageModifierUtil_setAlpha(ImageModifierUtil* this, Image* unusedOriginalImage, Image* image, int32_t imageIndex, int32_t alphaInt);

void ImageModifierUtil_setAlphaSWT(ImageModifierUtil* this, Image* image, int32_t alphaInt);

Image** ImageModifierUtil_getImageArray(ImageModifierUtil* this, Image** originalImageArray);

void ImageModifierUtil_handleImage(ImageModifierUtil* this, Image** imageArray, int32_t index, Image* image);

void ImageModifierUtil_reset(ImageModifierUtil* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageModifierUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageModifierUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/media/image/ImageCopyUtil.h")
#include "org/allbinary/media/image/ImageCopyUtil.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGEMODIFIERUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
