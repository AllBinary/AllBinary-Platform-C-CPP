#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11VBOIMAGE_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11VBOIMAGE_H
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
typedef struct Image Image;
typedef struct OpenGLLogUtil OpenGLLogUtil;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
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

//This is not actually VBO impl
typedef struct OpenGLESGL11VBOImage OpenGLESGL11VBOImage;
struct OpenGLESGL11VBOImage {
    OpenGLESImage base;
    GLUtil* glUtil;
    FloatBuffer* textureVertexFloatBuffer;
    float* regionRectangleFloatArray;
    FloatBuffer* regionRectangleVertexFloatBuffer;
    float* regionTextureRectangleFloatArray;
    FloatBuffer* regionTextureVertexFloatBuffer;
};


OpenGLESGL11VBOImage* OpenGLESGL11VBOImage_new(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);

void OpenGLESGL11VBOImage_init(OpenGLESGL11VBOImage* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);

void OpenGLESGL11VBOImage_initVertices(OpenGLESGL11VBOImage* this);

void OpenGLESGL11VBOImage_set(OpenGLESGL11VBOImage* this, GL* gl);

void OpenGLESGL11VBOImage_drawRegion(OpenGLESGL11VBOImage* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z);

void OpenGLESGL11VBOImage_draw(OpenGLESGL11VBOImage* this, GL10* gl, int32_t x, int32_t y, int32_t z);
#define OpenGLESGL11VBOImage_new3 OpenGLESGL11VBOImage_new
#define OpenGLESGL11VBOImage_init3 OpenGLESGL11VBOImage_init
#ifndef OpenGLESGL11VBOImage_initTexture
#define OpenGLESGL11VBOImage_initTexture OpenGLESImage_initTexture
#endif
#ifndef OpenGLESGL11VBOImage_getType
#define OpenGLESGL11VBOImage_getType OpenGLESImage_getType
#endif
#ifndef OpenGLESGL11VBOImage_createImageWH
#define OpenGLESGL11VBOImage_createImageWH Image_createImageWH
#endif
#ifndef OpenGLESGL11VBOImage_createImage
#define OpenGLESGL11VBOImage_createImage Image_createImage
#endif
#ifndef OpenGLESGL11VBOImage_createImageFromImage
#define OpenGLESGL11VBOImage_createImageFromImage Image_createImageFromImage
#endif
#ifndef OpenGLESGL11VBOImage_createImageFromByteArray
#define OpenGLESGL11VBOImage_createImageFromByteArray Image_createImageFromByteArray
#endif
#ifndef OpenGLESGL11VBOImage_getGraphics
#define OpenGLESGL11VBOImage_getGraphics Image_getGraphics
#endif
#ifndef OpenGLESGL11VBOImage_getHeight
#define OpenGLESGL11VBOImage_getHeight Image_getHeight
#endif
#ifndef OpenGLESGL11VBOImage_getWidth
#define OpenGLESGL11VBOImage_getWidth Image_getWidth
#endif
#ifndef OpenGLESGL11VBOImage_isMutable
#define OpenGLESGL11VBOImage_isMutable Image_isMutable
#endif
#ifndef OpenGLESGL11VBOImage_getType
#define OpenGLESGL11VBOImage_getType Image_getType
#endif
#ifndef OpenGLESGL11VBOImage_getImage
#define OpenGLESGL11VBOImage_getImage Image_getImage
#endif
#ifndef OpenGLESGL11VBOImage_getName
#define OpenGLESGL11VBOImage_getName Image_getName
#endif
#ifndef OpenGLESGL11VBOImage_setName
#define OpenGLESGL11VBOImage_setName Image_setName
#endif
#ifndef OpenGLESGL11VBOImage_getRGB
#define OpenGLESGL11VBOImage_getRGB Image_getRGB
#endif
#ifndef OpenGLESGL11VBOImage_createImageFromInputStream
#define OpenGLESGL11VBOImage_createImageFromInputStream Image_createImageFromInputStream
#endif
#ifndef OpenGLESGL11VBOImage_createImage
#define OpenGLESGL11VBOImage_createImage Image_createImage
#endif
#ifndef OpenGLESGL11VBOImage_createRGBImage
#define OpenGLESGL11VBOImage_createRGBImage Image_createRGBImage
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESGL11VBOImage_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESGL11VBOImage_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11VBOIMAGE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11VBOIMAGE_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11VBOIMAGE_H_AFTER_STRUCT

#include "java/nio/ByteBuffer.h"
#include "java/nio/ByteOrder.h"
#include "java/nio/FloatBuffer.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"

#if __has_include("org/allbinary/opengles/GLUtil.h")
#include "org/allbinary/opengles/GLUtil.h"
#endif


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11VBOIMAGE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
