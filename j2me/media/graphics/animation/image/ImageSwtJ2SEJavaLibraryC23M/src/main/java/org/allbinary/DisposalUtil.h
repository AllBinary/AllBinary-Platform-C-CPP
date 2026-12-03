#ifndef ORG_ALLBINARY_DISPOSALUTIL_H
#define ORG_ALLBINARY_DISPOSALUTIL_H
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
// package org.allbinary

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Image Image;
typedef struct CommonStrings CommonStrings;
typedef struct Resource Resource;
typedef struct SwtMutableImage SwtMutableImage;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/System.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DisposalUtil DisposalUtil;
struct DisposalUtil {
    CommonStrings* commonStrings;
};


DisposalUtil* DisposalUtil_new(void);
void DisposalUtil_init(DisposalUtil* this);

DisposalUtil* DisposalUtil_getInstance(void);

void DisposalUtil_disposeImage(DisposalUtil* this, Image* image);

void DisposalUtil_disposeResource(DisposalUtil* this, Resource* resource);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DisposalUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void DisposalUtil_register(void);


#endif // ORG_ALLBINARY_DISPOSALUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_DISPOSALUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_DISPOSALUTIL_H_AFTER_STRUCT

#include "java/lang/System.h"

#if __has_include("org/allbinary/string/CommonStrings.h")
#include "org/allbinary/string/CommonStrings.h"
#endif


#endif // ORG_ALLBINARY_DISPOSALUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
