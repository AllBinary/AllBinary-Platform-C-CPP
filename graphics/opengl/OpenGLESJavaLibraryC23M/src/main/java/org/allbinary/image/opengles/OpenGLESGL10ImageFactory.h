#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGEFACTORY_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGEFACTORY_H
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
// package org.allbinary.image.opengles

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct OpenGLImageFactory OpenGLImageFactory;
typedef struct OpenGLESGL10Image OpenGLESGL10Image;
typedef struct Image Image;
typedef struct PlatformBitmapBaseFactory PlatformBitmapBaseFactory;
typedef struct PlatformTextureBaseFactory PlatformTextureBaseFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/image/opengles/OpenGLImageFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct OpenGLESGL10ImageFactory OpenGLESGL10ImageFactory;
struct OpenGLESGL10ImageFactory {
    OpenGLImageFactory base;
};


OpenGLESGL10ImageFactory* OpenGLESGL10ImageFactory_new(void);
void OpenGLESGL10ImageFactory_init(OpenGLESGL10ImageFactory* this);

Image* OpenGLESGL10ImageFactory_getInstance(OpenGLESGL10ImageFactory* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESGL10ImageFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESGL10ImageFactory_register(void);


#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/image/opengles/OpenGLImageFactory.h"


#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL10IMAGEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
