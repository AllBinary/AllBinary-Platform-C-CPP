#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCAPABILITIES_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCAPABILITIES_H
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
// package org.allbinary.graphics.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLFeatureFactory OpenGLFeatureFactory;
typedef struct OpenGLFeature OpenGLFeature;
typedef struct GL10 GL10;
typedef struct GL11 GL11;
typedef struct AndroidUtil AndroidUtil;
typedef struct OpenGLESGL10ImageFactory OpenGLESGL10ImageFactory;
typedef struct OpenGLESGL11VBOImageFactory OpenGLESGL11VBOImageFactory;
typedef struct OpenGLImageSpecificFactory OpenGLImageSpecificFactory;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct CommonSeps CommonSeps;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct Tokenizer Tokenizer;
typedef struct PreLogUtil PreLogUtil;
typedef struct Features Features;
typedef struct LogUtil LogUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLCapabilities OpenGLCapabilities;
struct OpenGLCapabilities {
    LogUtil* logUtil;
    bool CUSTOM_GL_SURFACE_VIEW;
    StringUtil* stringUtil;
    bool initialized;
    const char* glVersionString;
    const char* glShaderVersionString;
    int32_t shaderVersion;
    const char* glRenderer;
    const char* glVendor;
    const char* glExtensions;
    bool possiblyAccelerated;
    const char* acceleratedString;
    int32_t maxTextureSize;
    const char* VERSION_1_0;
    const char* VERSION_1_1;
    const char* VERSION_2_0;
    const char* VERSION_3_0;
    const char* VERSION_3_1;
    const char* VERSION_3_2;
    const char* VERSION_HIGHER_THAN_EXISTS;
    const char* VERSION_UNK;
    const char* GL_EXT_GPU_SHADER_100;
    const char* GL_EXT_GPU_SHADER4;
    const char* glVersion;
    const char* glInstanceVersion;
    bool glExtensionDrawTexture;
    bool glThreedDrawTexture;
    bool glExtensionGPUShader4;
    bool glExtensionGPUShader100;
    bool vertexBufferObjectSupport;
};


OpenGLCapabilities* OpenGLCapabilities_new(void);

OpenGLCapabilities* OpenGLCapabilities_getInstance(void);

void OpenGLCapabilities_init(OpenGLCapabilities* this);

bool OpenGLCapabilities_isInitialized(OpenGLCapabilities* this);


void OpenGLCapabilities_initCapabilities(OpenGLCapabilities* this, GL10* gl);


bool OpenGLCapabilities_isGlExtensionDrawTexture(OpenGLCapabilities* this);

bool OpenGLCapabilities_isGlExtensionGPUShader100(OpenGLCapabilities* this);

bool OpenGLCapabilities_isGlExtensionGPUShader4(OpenGLCapabilities* this);

const char* OpenGLCapabilities_getGlVersion(OpenGLCapabilities* this);

const char* OpenGLCapabilities_getGlVersionString(OpenGLCapabilities* this);

const char* OpenGLCapabilities_getGlShaderVersion(OpenGLCapabilities* this);

bool OpenGLCapabilities_isGlThreedDrawTexture(OpenGLCapabilities* this);

const char* OpenGLCapabilities_getGlRenderer(OpenGLCapabilities* this);

bool OpenGLCapabilities_isVertexBufferObjectSupport(OpenGLCapabilities* this);

bool OpenGLCapabilities_isTextureSizeValid(OpenGLCapabilities* this, int32_t widthAndHeight);

const char* OpenGLCapabilities_toString(OpenGLCapabilities* this);
#define OpenGLCapabilities_new0 OpenGLCapabilities_new
#define OpenGLCapabilities_init0 OpenGLCapabilities_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLCapabilities_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLCapabilities_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCAPABILITIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCAPABILITIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCAPABILITIES_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCAPABILITIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
