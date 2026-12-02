#ifndef ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGEFACTORY_H
#define ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGEFACTORY_H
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
typedef struct OpenGLESGL11ExtImage OpenGLESGL11ExtImage;
typedef struct Image Image;
typedef struct PlatformBitmapBaseFactory PlatformBitmapBaseFactory;
typedef struct PlatformTextureBaseFactory PlatformTextureBaseFactory;
#include "org/allbinary/image/opengles/OpenGLImageFactory.h"

typedef struct OpenGLESGL11ExtImageFactory OpenGLESGL11ExtImageFactory;
struct OpenGLESGL11ExtImageFactory {
    OpenGLImageFactory base;
};


OpenGLESGL11ExtImageFactory* OpenGLESGL11ExtImageFactory_new(void);
void OpenGLESGL11ExtImageFactory_init(OpenGLESGL11ExtImageFactory* this);

Image* OpenGLESGL11ExtImageFactory_getInstance(OpenGLESGL11ExtImageFactory* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void OpenGLESGL11ExtImageFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void OpenGLESGL11ExtImageFactory_register(void);

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_IMAGE_OPENGLES_OPENGLESGL11EXTIMAGEFACTORY_H
