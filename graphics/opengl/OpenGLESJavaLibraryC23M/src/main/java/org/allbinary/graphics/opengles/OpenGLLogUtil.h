#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLLOGUTIL_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLLOGUTIL_H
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
typedef struct GL10 GL10;
typedef struct Image Image;
typedef struct OpenGLStrings OpenGLStrings;
typedef struct StringMaker StringMaker;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct PreLogUtil PreLogUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLLogUtil OpenGLLogUtil;
struct OpenGLLogUtil {
    const char* MAX_TEXTURE;
    const char* LOG_ERROR;
    const char* IMAGE;
};


OpenGLLogUtil* OpenGLLogUtil_new(void);
void OpenGLLogUtil_init(OpenGLLogUtil* this);

OpenGLLogUtil* OpenGLLogUtil_getInstance(void);

void OpenGLLogUtil_logError2(OpenGLLogUtil* this, GL10* gl);

void OpenGLLogUtil_logError3(OpenGLLogUtil* this, GL10* gl, Image* image);
#define OpenGLLogUtil_logError(...) JAVA_OVERLOADED(OpenGLLogUtil_logError, __VA_ARGS__)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLLogUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLLogUtil_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLLOGUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLLOGUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLLOGUTIL_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLLOGUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
