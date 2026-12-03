#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_H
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
typedef struct OpenGLESImageDraw OpenGLESImageDraw;
typedef struct OpenGLESImageProperties OpenGLESImageProperties;
typedef struct OpenGLESImageProcessor OpenGLESImageProcessor;
typedef struct GL GL;
typedef struct GL10 GL10;
typedef struct Image Image;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct OpenGLLogUtil OpenGLLogUtil;
typedef struct GLUtil GLUtil;
typedef struct PlatformBitmapBaseFactory PlatformBitmapBaseFactory;
typedef struct PlatformTextureBaseFactory PlatformTextureBaseFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/nio/ByteBuffer.h"
#include "java/nio/ByteOrder.h"
#include "java/nio/FloatBuffer.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLESGL10Image OpenGLESGL10Image;
struct OpenGLESGL10Image {
    OpenGLESImage base;
    FloatBuffer* textureVertexFloatBuffer;
    OpenGLESImageDraw* realOpenGLESImageDraw;
    OpenGLESImageDraw* openGLESImageDraw;
};


OpenGLESGL10Image* OpenGLESGL10Image_new(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);

void OpenGLESGL10Image_init(OpenGLESGL10Image* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);

void OpenGLESGL10Image_initVertices(OpenGLESGL10Image* this);

void OpenGLESGL10Image_set(OpenGLESGL10Image* this, GL* gl);

void OpenGLESGL10Image_drawRegion(OpenGLESGL10Image* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z);

void OpenGLESGL10Image_draw(OpenGLESGL10Image* this, GL10* gl, int32_t x, int32_t y, int32_t z);
#define OpenGLESGL10Image_new3 OpenGLESGL10Image_new
#define OpenGLESGL10Image_init3 OpenGLESGL10Image_init
#ifndef OpenGLESGL10Image_initTexture
#define OpenGLESGL10Image_initTexture OpenGLESImage_initTexture
#endif
#ifndef OpenGLESGL10Image_getType
#define OpenGLESGL10Image_getType OpenGLESImage_getType
#endif
#ifndef OpenGLESGL10Image_createImageWH
#define OpenGLESGL10Image_createImageWH Image_createImageWH
#endif
#ifndef OpenGLESGL10Image_createImage
#define OpenGLESGL10Image_createImage Image_createImage
#endif
#ifndef OpenGLESGL10Image_createImageFromImage
#define OpenGLESGL10Image_createImageFromImage Image_createImageFromImage
#endif
#ifndef OpenGLESGL10Image_createImageFromByteArray
#define OpenGLESGL10Image_createImageFromByteArray Image_createImageFromByteArray
#endif
#ifndef OpenGLESGL10Image_getGraphics
#define OpenGLESGL10Image_getGraphics Image_getGraphics
#endif
#ifndef OpenGLESGL10Image_getHeight
#define OpenGLESGL10Image_getHeight Image_getHeight
#endif
#ifndef OpenGLESGL10Image_getWidth
#define OpenGLESGL10Image_getWidth Image_getWidth
#endif
#ifndef OpenGLESGL10Image_isMutable
#define OpenGLESGL10Image_isMutable Image_isMutable
#endif
#ifndef OpenGLESGL10Image_getType
#define OpenGLESGL10Image_getType Image_getType
#endif
#ifndef OpenGLESGL10Image_getImage
#define OpenGLESGL10Image_getImage Image_getImage
#endif
#ifndef OpenGLESGL10Image_getName
#define OpenGLESGL10Image_getName Image_getName
#endif
#ifndef OpenGLESGL10Image_setName
#define OpenGLESGL10Image_setName Image_setName
#endif
#ifndef OpenGLESGL10Image_getRGB
#define OpenGLESGL10Image_getRGB Image_getRGB
#endif
#ifndef OpenGLESGL10Image_createImageFromInputStream
#define OpenGLESGL10Image_createImageFromInputStream Image_createImageFromInputStream
#endif
#ifndef OpenGLESGL10Image_createImage
#define OpenGLESGL10Image_createImage Image_createImage
#endif
#ifndef OpenGLESGL10Image_createRGBImage
#define OpenGLESGL10Image_createRGBImage Image_createRGBImage
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESGL10Image_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESGL10Image_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_H_AFTER_STRUCT

#include "java/nio/ByteBuffer.h"
#include "java/nio/ByteOrder.h"
#include "java/nio/FloatBuffer.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"

#if __has_include("org/allbinary/image/opengles/OpenGLESImageDraw.h")
#include "org/allbinary/image/opengles/OpenGLESImageDraw.h"
#endif


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
