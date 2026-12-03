#ifndef ORG_PLATFORM_OPENGL_OPENGLTEXTUREFACTORY_H
#define ORG_PLATFORM_OPENGL_OPENGLTEXTUREFACTORY_H
// Generated Code Do Not Modify
// package org.platform.opengl

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLGLUUtils OpenGLGLUUtils;
typedef struct GL10 GL10;
typedef struct Image Image;
typedef struct PlatformTextureBaseFactory PlatformTextureBaseFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLTextureFactory OpenGLTextureFactory;
struct OpenGLTextureFactory {
    PlatformTextureBaseFactory base;
    OpenGLGLUUtils* gluUtils;
};


OpenGLTextureFactory* OpenGLTextureFactory_new(void);

OpenGLTextureFactory* OpenGLTextureFactory_getInstance(void);

void OpenGLTextureFactory_init(OpenGLTextureFactory* this);

void OpenGLTextureFactory_load(OpenGLTextureFactory* this, GL10* gl, int32_t target, int32_t level, Image* image, int32_t border, bool flip);
#define OpenGLTextureFactory_new0 OpenGLTextureFactory_new
#define OpenGLTextureFactory_init0 OpenGLTextureFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLTextureFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLTextureFactory_register(void);


#endif // ORG_PLATFORM_OPENGL_OPENGLTEXTUREFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_PLATFORM_OPENGL_OPENGLTEXTUREFACTORY_H_AFTER_STRUCT
#define ORG_PLATFORM_OPENGL_OPENGLTEXTUREFACTORY_H_AFTER_STRUCT

#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"

#if __has_include("org/platform/opengl/OpenGLGLUUtils.h")
#include "org/platform/opengl/OpenGLGLUUtils.h"
#endif


#endif // ORG_PLATFORM_OPENGL_OPENGLTEXTUREFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
