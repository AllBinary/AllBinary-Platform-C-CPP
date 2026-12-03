#ifndef ORG_PLATFORM_OPENGL_OPENGLGLU_H
#define ORG_PLATFORM_OPENGL_OPENGLGLU_H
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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLGLU OpenGLGLU;
struct OpenGLGLU {
    char unused;
};


OpenGLGLU* OpenGLGLU_new(void);
void OpenGLGLU_init(OpenGLGLU* this);

OpenGLGLU* OpenGLGLU_getInstance(void);

void OpenGLGLU_gluLookAt(OpenGLGLU* this, GL10* gl, float eyeX, float eyeY, float eyeZ, float centerX, float centerY, float centerZ, float upX, float upY, float upZ);

int32_t OpenGLGLU_gluProject(OpenGLGLU* this, GL10* gl, float objX, float objY, float objZ, float* model, int32_t modelOffset, float* project, int32_t projectOffset, int32_t* view, int32_t viewOffset, float* win, int32_t winOffset);

int32_t OpenGLGLU_gluUnProject(OpenGLGLU* this, GL10* gl, float winX, float winY, float winZ, float* model, int32_t modelOffset, float* project, int32_t projectOffset, int32_t* view, int32_t viewOffset, float* obj, int32_t objOffset);

void OpenGLGLU_glFrustumf(OpenGLGLU* this, GL10* gl, float lt, float rt, float btm, float top, float zNear, float zFar);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLGLU_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLGLU_register(void);


#endif // ORG_PLATFORM_OPENGL_OPENGLGLU_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_PLATFORM_OPENGL_OPENGLGLU_H_AFTER_STRUCT
#define ORG_PLATFORM_OPENGL_OPENGLGLU_H_AFTER_STRUCT




#endif // ORG_PLATFORM_OPENGL_OPENGLGLU_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
