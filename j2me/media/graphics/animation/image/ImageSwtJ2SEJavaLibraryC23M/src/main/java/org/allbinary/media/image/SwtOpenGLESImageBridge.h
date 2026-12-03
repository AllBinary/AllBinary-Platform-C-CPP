#ifndef ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H
#define ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H
// Generated Code Do Not Modify
// package org.allbinary.media.image

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Image Image;
typedef struct OpenGLUtil OpenGLUtil;
typedef struct OpenGLESImage OpenGLESImage;
typedef struct OpenGLESImageExclusionUtil OpenGLESImageExclusionUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

// Shares image operations between the SWT and OpenGL implementations. 
typedef struct SwtOpenGLESImageBridge SwtOpenGLESImageBridge;
struct SwtOpenGLESImageBridge {
    char unused;
};


SwtOpenGLESImageBridge* SwtOpenGLESImageBridge_new(void);

void SwtOpenGLESImageBridge_init(SwtOpenGLESImageBridge* this);

Image* SwtOpenGLESImageBridge_addImage(OpenGLUtil* util, Image* image);

bool SwtOpenGLESImageBridge_isCustomScaling(OpenGLESImageExclusionUtil* util, Image* image);

OpenGLESImage* SwtOpenGLESImageBridge_getOpenGLESImage(Image* image);

Image* SwtOpenGLESImageBridge_getBitmapImage(OpenGLESImage* image);

Image* SwtOpenGLESImageBridge_asImage(OpenGLESImage* image);
#define SwtOpenGLESImageBridge_new0 SwtOpenGLESImageBridge_new
#define SwtOpenGLESImageBridge_init0 SwtOpenGLESImageBridge_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SwtOpenGLESImageBridge_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SwtOpenGLESImageBridge_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H_AFTER_STRUCT



#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESImage.h")
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_IMAGE_SWTOPENGLESIMAGEBRIDGE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
