#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLIMAGECACHE_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLIMAGECACHE_H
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
typedef struct GL10 GL10;
typedef struct Image Image;
typedef struct NullImage NullImage;
typedef struct NullGL10 NullGL10;
typedef struct AllBinaryRendererBase3 AllBinaryRendererBase3;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct ImageCache ImageCache;
typedef struct ImageCacheFactory ImageCacheFactory;
typedef struct PreResourceImageUtil PreResourceImageUtil;
typedef struct SynchObject SynchObject;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/InputStream.h"
#include "org/allbinary/image/ImageCache.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//ImageCacheOpenGLESJavaLibrary
typedef struct OpenGLImageCache OpenGLImageCache;
struct OpenGLImageCache {
    ImageCache base;
    ImageCache* imageCache;
    PreResourceImageUtil* preResourceImageUtil;
    GL10* gl;
    SynchObject* lock;
    BasicArrayList* list;
    AllBinaryRendererBase3* renderer;
};


OpenGLImageCache* OpenGLImageCache_new(void);

void OpenGLImageCache_init(OpenGLImageCache* this);

void OpenGLImageCache_addListener(OpenGLImageCache* this, void* renderer);

void OpenGLImageCache_update(OpenGLImageCache* this, GL10* gl);

Image* OpenGLImageCache_createImage(OpenGLImageCache* this, const char* caller, int32_t width, int32_t height);

Image* OpenGLImageCache_createImageFromInputStream(OpenGLImageCache* this, void* key, InputStream* inputStream);

GL10* OpenGLImageCache_getGlP(OpenGLImageCache* this);

void OpenGLImageCache_initMethod(OpenGLImageCache* this, Image* image);
#define OpenGLImageCache_new0 OpenGLImageCache_new
#define OpenGLImageCache_init0 OpenGLImageCache_init
#ifndef OpenGLImageCache_getIndex
#define OpenGLImageCache_getIndex ImageCache_getIndex
#endif
#ifndef OpenGLImageCache_get
#define OpenGLImageCache_get ImageCache_get
#endif
#ifndef OpenGLImageCache_getWithKey
#define OpenGLImageCache_getWithKey ImageCache_getWithKey
#endif
#ifndef OpenGLImageCache_loadImageForAnimation
#define OpenGLImageCache_loadImageForAnimation ImageCache_loadImageForAnimation
#endif
#ifndef OpenGLImageCache_progressEnded
#define OpenGLImageCache_progressEnded ImageCache_progressEnded
#endif
#ifndef OpenGLImageCache_runTask
#define OpenGLImageCache_runTask ImageCache_runTask
#endif
#ifndef OpenGLImageCache_isLazy
#define OpenGLImageCache_isLazy ImageCache_isLazy
#endif
#ifndef OpenGLImageCache_getImage
#define OpenGLImageCache_getImage ImageCacheBase_getImage
#endif
#ifndef OpenGLImageCache_releaseAll
#define OpenGLImageCache_releaseAll ImageCacheBase_releaseAll
#endif
#ifndef OpenGLImageCache_getIndexWH
#define OpenGLImageCache_getIndexWH ImageCacheBase_getIndexWH
#endif
#ifndef OpenGLImageCache_getFromAvailable
#define OpenGLImageCache_getFromAvailable ImageCacheBase_getFromAvailable
#endif
#ifndef OpenGLImageCache_get
#define OpenGLImageCache_get ImageCacheBase_get
#endif
#ifndef OpenGLImageCache_getWithKey
#define OpenGLImageCache_getWithKey ImageCacheBase_getWithKey
#endif
#ifndef OpenGLImageCache_toString
#define OpenGLImageCache_toString ImageCacheBase_toString
#endif
#ifndef OpenGLImageCache_getHashtableP
#define OpenGLImageCache_getHashtableP ImageCacheBase_getHashtableP
#endif
#ifndef OpenGLImageCache_initProgress
#define OpenGLImageCache_initProgress ImageCacheBase_initProgress
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLImageCache_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLImageCache_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLIMAGECACHE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLIMAGECACHE_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLIMAGECACHE_H_AFTER_STRUCT

#include "java/io/InputStream.h"
#include "org/allbinary/image/ImageCache.h"

#if __has_include("javax/microedition/khronos/opengles/GL10.h")
#include "javax/microedition/khronos/opengles/GL10.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/renderer/AllBinaryRendererBase3.h")
#include "org/allbinary/graphics/opengles/renderer/AllBinaryRendererBase3.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/image/PreResourceImageUtil.h")
#include "org/allbinary/image/PreResourceImageUtil.h"
#endif
#if __has_include("org/allbinary/thread/SynchObject.h")
#include "org/allbinary/thread/SynchObject.h"
#endif

#if __has_include("javax/microedition/khronos/opengles/GL10.h")
#include "javax/microedition/khronos/opengles/GL10.h"
#endif
#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLIMAGECACHE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
