#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCONFIGURATION_H
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCONFIGURATION_H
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
typedef struct TsUtil TsUtil;
typedef struct AbDataOutputStream AbDataOutputStream;
typedef struct FileStreamFactory FileStreamFactory;
typedef struct StreamUtil StreamUtil;
typedef struct FileFactory FileFactory;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct LogUtil LogUtil;
typedef struct PreLogUtil PreLogUtil;
typedef struct ChangedGameFeatureListener ChangedGameFeatureListener;
typedef struct Feature Feature;
typedef struct Features Features;
typedef struct MainFeatureFactory MainFeatureFactory;
typedef struct NullUtil NullUtil;
typedef struct NullCloseable NullCloseable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/Closeable.h"
#include "java/io/DataInputStream.h"
#include "java/io/InputStream.h"
#include "java/io/OutputStream.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLConfiguration OpenGLConfiguration;
struct OpenGLConfiguration {
    LogUtil* logUtil;
    const char* FILE;
    CommonStrings* commonStrings;
    TsUtil* tsUtil;
    bool opengl;
    OpenGLFeature* type;
    OpenGLFeature* imageColor;
    OpenGLFeature* color;
    OpenGLFeature* versionSelector;
};


OpenGLConfiguration* OpenGLConfiguration_new(void);

OpenGLConfiguration* OpenGLConfiguration_getInstance(void);

void OpenGLConfiguration_init(OpenGLConfiguration* this);


void OpenGLConfiguration_write(OpenGLConfiguration* this);

void OpenGLConfiguration_initMethod(OpenGLConfiguration* this);

void OpenGLConfiguration_update(OpenGLConfiguration* this, Feature* gameFeature, bool colorLocked);

void OpenGLConfiguration_setOpenGL(OpenGLConfiguration* this, bool opengl);

bool OpenGLConfiguration_isOpenGL(OpenGLConfiguration* this);

void OpenGLConfiguration_setImageColor(OpenGLConfiguration* this, OpenGLFeature* imageColor);

OpenGLFeature* OpenGLConfiguration_getImageColor(OpenGLConfiguration* this);

void OpenGLConfiguration_setColor(OpenGLConfiguration* this, OpenGLFeature* color);

OpenGLFeature* OpenGLConfiguration_getColor(OpenGLConfiguration* this);

void OpenGLConfiguration_setVersionSelector(OpenGLConfiguration* this, OpenGLFeature* versionSelector);

OpenGLFeature* OpenGLConfiguration_getVersionSelector(OpenGLConfiguration* this);

void OpenGLConfiguration_setType(OpenGLConfiguration* this, OpenGLFeature* type);

OpenGLFeature* OpenGLConfiguration_getType(OpenGLConfiguration* this);

const char* OpenGLConfiguration_toString(OpenGLConfiguration* this);
#define OpenGLConfiguration_new0 OpenGLConfiguration_new
#define OpenGLConfiguration_init0 OpenGLConfiguration_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLConfiguration_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLConfiguration_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCONFIGURATION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCONFIGURATION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCONFIGURATION_H_AFTER_STRUCT

#include "java/io/Closeable.h"
#include "java/io/DataInputStream.h"
#include "java/io/InputStream.h"
#include "java/io/OutputStream.h"

#if __has_include("org/allbinary/TsUtil.h")
#include "org/allbinary/TsUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeature.h")
#include "org/allbinary/graphics/opengles/OpenGLFeature.h"
#endif


#endif // ORG_ALLBINARY_GRAPHICS_OPENGLES_OPENGLCONFIGURATION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
