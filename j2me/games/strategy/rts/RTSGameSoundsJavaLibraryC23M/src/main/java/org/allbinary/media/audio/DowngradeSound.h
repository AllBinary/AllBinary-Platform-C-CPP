#ifndef ORG_ALLBINARY_MEDIA_AUDIO_DOWNGRADESOUND_H
#define ORG_ALLBINARY_MEDIA_AUDIO_DOWNGRADESOUND_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
 *  
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 *  
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 *  
 * Created By: Travis Berthelot  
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
typedef struct CompositeSound CompositeSound;
typedef struct Sound Sound;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/audio/CompositeSound.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DowngradeSound DowngradeSound;
struct DowngradeSound {
    CompositeSound base;
};


DowngradeSound* DowngradeSound_new(void);

void DowngradeSound_init(DowngradeSound* this);

Sound* DowngradeSound_getInstance(void);
#define DowngradeSound_new0 DowngradeSound_new
#define DowngradeSound_init0 DowngradeSound_init
#ifndef DowngradeSound_getResource
#define DowngradeSound_getResource Sound_getResource
#endif
#ifndef DowngradeSound_getPlayerP
#define DowngradeSound_getPlayerP Sound_getPlayerP
#endif
#ifndef DowngradeSound_setPlayerP
#define DowngradeSound_setPlayerP Sound_setPlayerP
#endif
#ifndef DowngradeSound_getDuration
#define DowngradeSound_getDuration Sound_getDuration
#endif
#ifndef DowngradeSound_run
#define DowngradeSound_run Sound_run
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DowngradeSound_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void DowngradeSound_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_DOWNGRADESOUND_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_AUDIO_DOWNGRADESOUND_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_AUDIO_DOWNGRADESOUND_H_AFTER_STRUCT

#include "org/allbinary/media/audio/CompositeSound.h"

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_AUDIO_DOWNGRADESOUND_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
