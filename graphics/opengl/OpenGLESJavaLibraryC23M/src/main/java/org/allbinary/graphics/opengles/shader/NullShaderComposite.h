#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H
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
typedef struct ShaderComposite ShaderComposite;
typedef struct Shader Shader;
typedef struct CompositeShaderUpdater CompositeShaderUpdater;
typedef struct ShaderInitializer ShaderInitializer;
typedef struct ModelViewProjection ModelViewProjection;
typedef struct GL10 GL10;
typedef struct NullOpenGLProcessorFactory NullOpenGLProcessorFactory;
typedef struct OpenGLCapabilities OpenGLCapabilities;
typedef struct OpenGLProcessor OpenGLProcessor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/opengles/shader/ShaderComposite.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullShaderComposite NullShaderComposite;
struct NullShaderComposite {
    ShaderComposite base;
};


NullShaderComposite* NullShaderComposite_new(const char* requiresOpenGLVersion, Shader** shaderArray, CompositeShaderUpdater* compositeShaderUpdater, ShaderInitializer* shaderInitializer, ModelViewProjection* modelViewProjection, OpenGLProcessor* colorOpenGLProcessor, OpenGLProcessor* vertexOpenGLProcessor, OpenGLProcessor* disableProgramShaderOpenGLProcessor);

ShaderComposite* NullShaderComposite_getInstance(void);

void NullShaderComposite_init(NullShaderComposite* this, const char* requiresOpenGLVersion, Shader** shaderArray, CompositeShaderUpdater* compositeShaderUpdater, ShaderInitializer* shaderInitializer, ModelViewProjection* modelViewProjection, OpenGLProcessor* colorOpenGLProcessor, OpenGLProcessor* vertexOpenGLProcessor, OpenGLProcessor* disableProgramShaderOpenGLProcessor);
#define NullShaderComposite_new8 NullShaderComposite_new
#define NullShaderComposite_init8 NullShaderComposite_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullShaderComposite_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullShaderComposite_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H_AFTER_STRUCT

#include "org/allbinary/graphics/opengles/shader/ShaderComposite.h"



#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_SHADER_NULLSHADERCOMPOSITE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
