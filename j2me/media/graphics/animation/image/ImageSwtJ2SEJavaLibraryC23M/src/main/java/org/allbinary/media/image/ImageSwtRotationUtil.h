#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H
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
typedef struct ImageUtil ImageUtil;
typedef struct Features Features;
typedef struct GameFeatureFactory GameFeatureFactory;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct SWT SWT;
typedef struct GC GC;
typedef struct ImageData ImageData;
typedef struct EclipseImage EclipseImage;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ImageSwtRotationUtil ImageSwtRotationUtil;
struct ImageSwtRotationUtil {
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    ImageUtil* imageUtil;
    GameFeatureFactory* gameFeatureFactory;
    Features* features;
    const char* NO_COPY;
};


ImageSwtRotationUtil* ImageSwtRotationUtil_new(void);

ImageSwtRotationUtil* ImageSwtRotationUtil_getInstance(void);

void ImageSwtRotationUtil_init(ImageSwtRotationUtil* this);

EclipseImage* ImageSwtRotationUtil_getRotatedImage(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, int32_t totalAngle);


EclipseImage* ImageSwtRotationUtil_rotateImage(ImageSwtRotationUtil* this, EclipseImage* originalSwtImage, EclipseImage* newSwtImage, GC* gc, int32_t totalAngle);

EclipseImage* ImageSwtRotationUtil_getRotatedImageSWT(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, EclipseImage* newSwtImage, GC* gc, int32_t totalAngle);

EclipseImage** ImageSwtRotationUtil_getRotatedImages(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, int32_t numberOfFrames, int32_t totalAngle);

EclipseImage* ImageSwtRotationUtil_createSpriteImage(ImageSwtRotationUtil* this, EclipseImage** bufferedImageArray);
#define ImageSwtRotationUtil_new0 ImageSwtRotationUtil_new
#define ImageSwtRotationUtil_init0 ImageSwtRotationUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageSwtRotationUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageSwtRotationUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H_AFTER_STRUCT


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
#if __has_include("org/allbinary/media/image/ImageUtil.h")
#include "org/allbinary/media/image/ImageUtil.h"
#endif

#if __has_include("org/eclipse/swt/graphics/EclipseImage.h")
#include "org/eclipse/swt/graphics/EclipseImage.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTROTATIONUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
