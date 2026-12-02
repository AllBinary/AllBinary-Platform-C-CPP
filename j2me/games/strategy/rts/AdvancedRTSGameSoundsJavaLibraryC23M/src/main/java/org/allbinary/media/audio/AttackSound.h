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
#include "org/allbinary/media/audio/CompositeSound.h"
#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

typedef struct AttackSound AttackSound;
struct AttackSound {
    CompositeSound base;
};


AttackSound* AttackSound_new(void);

void AttackSound_init(AttackSound* this);

Sound* AttackSound_getInstance(void);
#define AttackSound_new0 AttackSound_new
#define AttackSound_init0 AttackSound_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AttackSound_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AttackSound_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_ATTACKSOUND_H
