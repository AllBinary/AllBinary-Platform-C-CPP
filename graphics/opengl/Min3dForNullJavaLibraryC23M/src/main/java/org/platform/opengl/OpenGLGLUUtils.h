#ifndef ORG_PLATFORM_OPENGL_OPENGLGLUUTILS_H
#define ORG_PLATFORM_OPENGL_OPENGLGLUUTILS_H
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
typedef struct GL10 GL10;
typedef struct OpenGLBitmap OpenGLBitmap;
typedef struct OpenGLESImage OpenGLESImage;
#include "java/nio/ByteBuffer.h"

typedef struct OpenGLGLUUtils OpenGLGLUUtils;
struct OpenGLGLUUtils {
    char unused;
};


OpenGLGLUUtils* OpenGLGLUUtils_new(void);
void OpenGLGLUUtils_init(OpenGLGLUUtils* this);

OpenGLGLUUtils* OpenGLGLUUtils_getInstance(void);

ByteBuffer* OpenGLGLUUtils_makeByteBuffer(OpenGLGLUUtils* this, OpenGLBitmap* bmp, bool flip);

void OpenGLGLUUtils_texImage2D9_1(OpenGLGLUUtils* this, GL10* gl, const char* glVersion, int32_t target, int32_t level, bool generateMipMap, OpenGLESImage* openGLESImage, int32_t border, bool flip);

void OpenGLGLUUtils_texImage2D9_2(OpenGLGLUUtils* this, GL10* gl, const char* glVersion, int32_t target, int32_t level, bool generateMipMap, OpenGLBitmap* bitmap, int32_t border, bool flip);
#define OpenGLGLUUtils_texImage2D(...) JAVA_OVERLOADED(OpenGLGLUUtils_texImage2D, __VA_ARGS__)
#define OpenGLGLUUtils_texImage2D9(a1, a2, a3, a4, a5, a6, a7, a8, a9) _Generic((a7), OpenGLESImage*: OpenGLGLUUtils_texImage2D9_1, default: OpenGLGLUUtils_texImage2D9_2)(a1, a2, a3, a4, a5, a6, a7, a8, a9)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLGLUUtils_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLGLUUtils_register(void);


#endif // ORG_PLATFORM_OPENGL_OPENGLGLUUTILS_H
