#ifndef ORG_ALLBINARY_MEDIA_AUDIO_NULLJ2SECONTROL_H
#define ORG_ALLBINARY_MEDIA_AUDIO_NULLJ2SECONTROL_H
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
// package org.allbinary.media.audio

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Type Type;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "javax/sound/sampled/SampledControl.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullJ2SEControl NullJ2SEControl;
struct NullJ2SEControl {
    SampledControl base;
};


NullJ2SEControl* NullJ2SEControl_new(Type* type);

void NullJ2SEControl_init(NullJ2SEControl* this, Type* type);
#define NullJ2SEControl_new1 NullJ2SEControl_new
#define NullJ2SEControl_init1 NullJ2SEControl_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullJ2SEControl_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullJ2SEControl_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_NULLJ2SECONTROL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_AUDIO_NULLJ2SECONTROL_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_AUDIO_NULLJ2SECONTROL_H_AFTER_STRUCT

#include "javax/sound/sampled/SampledControl.h"



#endif // ORG_ALLBINARY_MEDIA_AUDIO_NULLJ2SECONTROL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
