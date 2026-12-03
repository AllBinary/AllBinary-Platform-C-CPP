#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_RENDERER_EMULATORCUSTOMRENDERER_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_RENDERER_EMULATORCUSTOMRENDERER_H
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
// package org.allbinary.graphics.opengles.renderer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RendererStrings RendererStrings;
typedef struct EGLConfig EGLConfig;
typedef struct GL10 GL10;
typedef struct InitEmulatorFactory InitEmulatorFactory;
typedef struct CommonStrings CommonStrings;
typedef struct LogUtil LogUtil;
typedef struct PreLogUtil PreLogUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Thread.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct EmulatorCustomRenderer EmulatorCustomRenderer;
struct EmulatorCustomRenderer {
    LogUtil* logUtil;
    CommonStrings* commonStrings;
    RendererStrings* renderStrings;
};


EmulatorCustomRenderer* EmulatorCustomRenderer_new(void);
void EmulatorCustomRenderer_init(EmulatorCustomRenderer* this);

void EmulatorCustomRenderer_onSurfaceCreated(EmulatorCustomRenderer* this, GL10* gl, EGLConfig* eglConfig);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void EmulatorCustomRenderer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void EmulatorCustomRenderer_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_RENDERER_EMULATORCUSTOMRENDERER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_RENDERER_EMULATORCUSTOMRENDERER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_RENDERER_EMULATORCUSTOMRENDERER_H_AFTER_STRUCT

#include "java/lang/Thread.h"

#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/renderer/RendererStrings.h")
#include "org/allbinary/graphics/opengles/renderer/RendererStrings.h"
#endif


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_RENDERER_EMULATORCUSTOMRENDERER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
