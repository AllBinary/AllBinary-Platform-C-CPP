#ifndef MIN3D_CORE_RENDERER_H
#define MIN3D_CORE_RENDERER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
// package min3d.core

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct EGLConfig EGLConfig;
typedef struct GL10 GL10;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct Renderer Renderer;
struct Renderer {
    void (*onSurfaceCreated)(void* this, GL10* gl, EGLConfig* config);
    void (*onSurfaceChanged)(void* this, GL10* gl, int32_t width, int32_t height);
    void (*onDrawFrame)(void* this, GL10* gl);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void Renderer_staticInit(void);

static inline void Renderer_onSurfaceCreated(void* this, GL10* gl, EGLConfig* config) {
    ((__typeof__(((Renderer*) nullptr)->onSurfaceCreated)) java_method_of(this, "onSurfaceCreated"))(this, gl, config);
}

static inline void Renderer_onSurfaceChanged(void* this, GL10* gl, int32_t width, int32_t height) {
    ((__typeof__(((Renderer*) nullptr)->onSurfaceChanged)) java_method_of(this, "onSurfaceChanged"))(this, gl, width, height);
}

static inline void Renderer_onDrawFrame(void* this, GL10* gl) {
    ((__typeof__(((Renderer*) nullptr)->onDrawFrame)) java_method_of(this, "onDrawFrame"))(this, gl);
}


#endif // MIN3D_CORE_RENDERER_H
#ifndef C23_STRUCT_ONLY
#ifndef MIN3D_CORE_RENDERER_H_AFTER_STRUCT
#define MIN3D_CORE_RENDERER_H_AFTER_STRUCT




#endif // MIN3D_CORE_RENDERER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
