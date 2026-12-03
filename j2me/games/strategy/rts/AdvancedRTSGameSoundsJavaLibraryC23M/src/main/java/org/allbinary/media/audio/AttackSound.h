#ifndef ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H
#define ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H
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

typedef struct AttackSound AttackSound;
struct AttackSound {
    CompositeSound base;
};


AttackSound* AttackSound_new(void);

void AttackSound_init(AttackSound* this);

Sound* AttackSound_getInstance(void);
#define AttackSound_new0 AttackSound_new
#define AttackSound_init0 AttackSound_init
#ifndef AttackSound_getResource
#define AttackSound_getResource Sound_getResource
#endif
#ifndef AttackSound_getPlayerP
#define AttackSound_getPlayerP Sound_getPlayerP
#endif
#ifndef AttackSound_setPlayerP
#define AttackSound_setPlayerP Sound_setPlayerP
#endif
#ifndef AttackSound_getDuration
#define AttackSound_getDuration Sound_getDuration
#endif
#ifndef AttackSound_run
#define AttackSound_run Sound_run
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AttackSound_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AttackSound_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H_AFTER_STRUCT

#include "org/allbinary/media/audio/CompositeSound.h"

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
