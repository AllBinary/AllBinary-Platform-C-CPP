#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGECOPYUTIL_H
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGECOPYUTIL_H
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
typedef struct SwtOpenGLESImageBridge SwtOpenGLESImageBridge;
typedef struct Image Image;
typedef struct Features Features;
typedef struct GameFeatureFactory GameFeatureFactory;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct OpenGLFeatureFactory OpenGLFeatureFactory;
typedef struct OpenGLUtil OpenGLUtil;
typedef struct OpenGLESDeviceImageTranslate OpenGLESDeviceImageTranslate;
typedef struct OpenGLESImage OpenGLESImage;
typedef struct OpenGLESImageExclusionUtil OpenGLESImageExclusionUtil;
typedef struct OpenGLESImageProperties OpenGLESImageProperties;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct ImageData ImageData;
typedef struct SwtDeviceComponent SwtDeviceComponent;
typedef struct PostLoadSwtImmutableImageProcessor PostLoadSwtImmutableImageProcessor;
typedef struct PostLoadSwtMutableImageProcessor PostLoadSwtMutableImageProcessor;
typedef struct SwtImmutableImage SwtImmutableImage;
typedef struct SwtMutableImage SwtMutableImage;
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

typedef struct ImageCopyUtil ImageCopyUtil;
struct ImageCopyUtil {
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    GameFeatureFactory* gameFeatureFactory;
    Features* features;
    OpenGLFeatureFactory* openGLFeatureFactory;
    OpenGLUtil* openGLUtil;
    OpenGLESImageExclusionUtil* openGLESImageExclusionUtil;
    const char* NO_COPY;
    const char* UNABLE;
    const char* INFORMATION;
    const char* LEADERBOARD;
};


ImageCopyUtil* ImageCopyUtil_new(void);

ImageCopyUtil* ImageCopyUtil_getInstance(void);

void ImageCopyUtil_init(ImageCopyUtil* this);

Image* ImageCopyUtil_createImageForRotation(ImageCopyUtil* this, Image* originalImage);

Image* ImageCopyUtil_createImage(ImageCopyUtil* this, Image* originalImage);

Image* ImageCopyUtil_createImageWH(ImageCopyUtil* this, Image* originalImage, int32_t width, int32_t height, bool mutable);

Image* ImageCopyUtil_createImage2(ImageCopyUtil* this, Image* originalImage, int32_t width, int32_t height, bool mutable);

Image* ImageCopyUtil_createImageScale(ImageCopyUtil* this, Image* originalImage, float canvasScale, bool resize);
#define ImageCopyUtil_new0 ImageCopyUtil_new
#define ImageCopyUtil_init0 ImageCopyUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageCopyUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageCopyUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGECOPYUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGECOPYUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGECOPYUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLUtil.h")
#include "org/allbinary/graphics/opengles/OpenGLUtil.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h")
#include "org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGECOPYUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
