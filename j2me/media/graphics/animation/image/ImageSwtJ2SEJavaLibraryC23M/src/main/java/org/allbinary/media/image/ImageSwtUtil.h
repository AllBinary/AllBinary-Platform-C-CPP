#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTUTIL_H
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTUTIL_H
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
// package org.allbinary.media.image

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
// #include "org/eclipse/swt/graphics/EclipseColor.h"
// #include "org/eclipse/swt/graphics/RGB.h"
// #include "org/microemu/app/BareMain.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ImageSwtUtil ImageSwtUtil;
struct ImageSwtUtil {
    char unused;
};


ImageSwtUtil* ImageSwtUtil_new(void);
void ImageSwtUtil_init(ImageSwtUtil* this);

ImageSwtUtil* ImageSwtUtil_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ImageSwtUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ImageSwtUtil_register(void);


#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTUTIL_H_AFTER_STRUCT

// #include "org/eclipse/swt/graphics/EclipseColor.h"
// #include "org/eclipse/swt/graphics/RGB.h"
// #include "org/microemu/app/BareMain.h"



#endif // ORG_ALLBINARY_MEDIA_IMAGE_IMAGESWTUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
