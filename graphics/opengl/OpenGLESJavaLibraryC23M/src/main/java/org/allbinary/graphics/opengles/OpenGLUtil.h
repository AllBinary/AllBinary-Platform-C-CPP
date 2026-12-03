#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLUTIL_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLUTIL_H
// Generated Code Do Not Modify
// package org.allbinary.graphics.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLCapabilities OpenGLCapabilities;
typedef struct OpenGLLogUtil OpenGLLogUtil;
typedef struct GL10 GL10;
typedef struct Image Image;
typedef struct LoadTextures LoadTextures;
typedef struct OpenGLESGraphics OpenGLESGraphics;
typedef struct ProgressCanvas ProgressCanvas;
typedef struct ProgressCanvasFactory ProgressCanvasFactory;
typedef struct CanvasStrings CanvasStrings;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct RendererStrings RendererStrings;
typedef struct PreResourceImageUtil PreResourceImageUtil;
typedef struct OpenGLESImage OpenGLESImage;
typedef struct OpenGLImageCache OpenGLImageCache;
typedef struct OpenGLImageCacheFactory OpenGLImageCacheFactory;
typedef struct LogUtil LogUtil;
typedef struct PreLogUtil PreLogUtil;
typedef struct CommonLabels CommonLabels;
typedef struct CommonStrings CommonStrings;
typedef struct SynchObject SynchObject;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Runnable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLUtil OpenGLUtil;
struct OpenGLUtil {
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    RendererStrings* renderStrings;
    CanvasStrings* canvasStrings;
    DisplayInfoSingleton* displayInfoSingleton;
    PreResourceImageUtil* preResourceImageUtil;
    SynchObject* lockObject;
    SynchObject* anyType;
    BasicArrayList* list;
    BasicArrayList* runnableList;
    bool created;
    bool surfaceCreatedAndInitialized;
};


OpenGLUtil* OpenGLUtil_new(void);
void OpenGLUtil_init(OpenGLUtil* this);

OpenGLUtil* OpenGLUtil_getInstance(void);

void OpenGLUtil_onSurfaceCreated2(OpenGLUtil* this, GL10* gl);

void OpenGLUtil_onSurfaceCreated3(OpenGLUtil* this, GL10* gl, LoadTextures* loadTextures);

void OpenGLUtil_onSurfaceChanged(OpenGLUtil* this, GL10* gl, OpenGLESGraphics* graphics);

Image* OpenGLUtil_addImage(OpenGLUtil* this, Image* image);

void OpenGLUtil_clear(OpenGLUtil* this);

void OpenGLUtil_addRunnable(OpenGLUtil* this, Runnable* runnable);


#define OpenGLUtil_onSurfaceCreated(...) JAVA_OVERLOADED(OpenGLUtil_onSurfaceCreated, __VA_ARGS__)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLUtil_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLUTIL_H_AFTER_STRUCT

#include "java/lang/Runnable.h"

#if __has_include("org/allbinary/graphics/displayable/CanvasStrings.h")
#include "org/allbinary/graphics/displayable/CanvasStrings.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/renderer/RendererStrings.h")
#include "org/allbinary/graphics/opengles/renderer/RendererStrings.h"
#endif
#if __has_include("org/allbinary/image/PreResourceImageUtil.h")
#include "org/allbinary/image/PreResourceImageUtil.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/thread/SynchObject.h")
#include "org/allbinary/thread/SynchObject.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
