#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H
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
typedef struct SWT SWT;
typedef struct Canvas Canvas;
typedef struct Composite Composite;
typedef struct GC GC;
typedef struct ImageData ImageData;
typedef struct LogUtil LogUtil;
typedef struct CommonSeps CommonSeps;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
typedef struct CommonLabels CommonLabels;
typedef struct PaintEvent PaintEvent;
typedef struct PaintListener PaintListener;
typedef struct Transform Transform;
typedef struct Display Display;
typedef struct BareMain BareMain;
typedef struct Image Image;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ImageUtil ImageUtil;
struct ImageUtil {
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    CommonSeps* commonSeps;
    const char* IIOIMAGE_POOL_NAME;
    const char* CREATE_BUFFERED_IMAGE;
};


ImageUtil* ImageUtil_new(void);

ImageUtil* ImageUtil_getInstance(void);

void ImageUtil_init(ImageUtil* this);

Image* ImageUtil_create(ImageUtil* this, int32_t width, int32_t height);

Image** ImageUtil_createBufferedImage(ImageUtil* this, Image** bufferedImageArray, int32_t percent, bool scale);

Image** ImageUtil_createBufferedImage2(ImageUtil* this, Image** bufferedImageArray, float percent, bool scale);

Image** ImageUtil_createBufferedImage3(ImageUtil* this, Image** bufferedImageArray, int32_t width, int32_t height, bool scale);

Image* ImageUtil_createBufferedImage4(ImageUtil* this, Image* bufferedImage, int32_t newWidth, int32_t newHeight);

Image* ImageUtil_createBufferedImage5(ImageUtil* this, Image* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale);

Image* ImageUtil_createBufferedImage6(ImageUtil* this, Image* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale, bool allowTranslate);

Canvas* ImageUtil_drawTransformedImage(ImageUtil* this, Image* image, Composite* parent, int32_t dx, int32_t dy, int32_t width, int32_t height);

const char* ImageUtil_toString(ImageUtil* this, Image* bufferedImage);
#define ImageUtil_new0 ImageUtil_new
#define ImageUtil_init0 ImageUtil_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H_AFTER_STRUCT


#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif

#if __has_include("org/eclipse/swt/widgets/Canvas.h")
#include "org/eclipse/swt/widgets/Canvas.h"
#endif
#if __has_include("org/eclipse/swt/graphics/Image.h")
#include "org/eclipse/swt/graphics/Image.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGEUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
