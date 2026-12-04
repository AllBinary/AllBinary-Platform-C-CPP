#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_UNIFORMLIGHTPOSITIONOPENGLPROCESSOR_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_UNIFORMLIGHTPOSITIONOPENGLPROCESSOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.graphics.opengles.shader

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLObject3dProcessor OpenGLObject3dProcessor;
typedef struct ShaderComposite ShaderComposite;
typedef struct GL10 GL10;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/opengles/shader/OpenGLObject3dProcessor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UniformLightPositionOpenGLProcessor UniformLightPositionOpenGLProcessor;
struct UniformLightPositionOpenGLProcessor {
    OpenGLObject3dProcessor base;
};


UniformLightPositionOpenGLProcessor* UniformLightPositionOpenGLProcessor_new(ShaderComposite* shaderComposite, int32_t handleIndex);

void UniformLightPositionOpenGLProcessor_init(UniformLightPositionOpenGLProcessor* this, ShaderComposite* shaderComposite, int32_t handleIndex);

void UniformLightPositionOpenGLProcessor_process(UniformLightPositionOpenGLProcessor* this, GL10* gl, void* unused);
#define UniformLightPositionOpenGLProcessor_new2 UniformLightPositionOpenGLProcessor_new
#define UniformLightPositionOpenGLProcessor_init2 UniformLightPositionOpenGLProcessor_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UniformLightPositionOpenGLProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UniformLightPositionOpenGLProcessor_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_UNIFORMLIGHTPOSITIONOPENGLPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_UNIFORMLIGHTPOSITIONOPENGLPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_UNIFORMLIGHTPOSITIONOPENGLPROCESSOR_H_AFTER_STRUCT

#include "org/allbinary/graphics/opengles/shader/OpenGLObject3dProcessor.h"



#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_UNIFORMLIGHTPOSITIONOPENGLPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
