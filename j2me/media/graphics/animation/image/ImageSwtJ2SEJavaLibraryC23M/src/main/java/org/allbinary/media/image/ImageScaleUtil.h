#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESCALEUTIL_H
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESCALEUTIL_H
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
typedef struct Image Image;
typedef struct Features Features;
typedef struct GameFeatureFactory GameFeatureFactory;
typedef struct ImageCache ImageCache;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ImageScaleUtil ImageScaleUtil;
struct ImageScaleUtil {
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    ImageCopyUtil* imageCopyUtil;
    GameFeatureFactory* gameFeatureFactory;
    Features* features;
    const char* NO_COPY;
};


ImageScaleUtil* ImageScaleUtil_new(void);

ImageScaleUtil* ImageScaleUtil_getInstance(void);

void ImageScaleUtil_init(ImageScaleUtil* this);

Image* ImageScaleUtil_createImage2(ImageScaleUtil* this, ImageCache* imageCache, Image* originalImage, float scaleNominatorX, float scaleDenominatorX, float scaleNominatorY, float scaleDenominatorY, bool cached);

Image* ImageScaleUtil_createImage3(ImageScaleUtil* this, ImageCache* imageCache, Image* originalImage, float scaleNominatorX, float scaleDenominatorX, float scaleNominatorY, float scaleDenominatorY, bool cached, bool mutable);

void ImageScaleUtil_scale2(ImageScaleUtil* this, Image* originalImage, Image** originalImageArray, Image** ximageToShowArray, int32_t unused, float scaleX, float scaleY, float maxScaleX, float maxScaleY);

void ImageScaleUtil_scale(ImageScaleUtil* this, Image* originalImage, Image** originalImageArray, Image** ximageToShowArray, int32_t unused, float scaleX, float scaleY, float maxScaleX, float maxScaleY, bool mutable);
#define ImageScaleUtil_new0 ImageScaleUtil_new
#define ImageScaleUtil_init0 ImageScaleUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageScaleUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageScaleUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGESCALEUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESCALEUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESCALEUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/media/image/ImageCopyUtil.h")
#include "org/allbinary/media/image/ImageCopyUtil.h"
#endif

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGESCALEUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
