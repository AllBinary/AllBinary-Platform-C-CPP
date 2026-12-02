#ifndef ORG_ALLBINARY_MEDIA_AUDIO_UPGRADESOUND_H
#define ORG_ALLBINARY_MEDIA_AUDIO_UPGRADESOUND_H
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

typedef struct UpgradeSound UpgradeSound;
struct UpgradeSound {
    CompositeSound base;
};


UpgradeSound* UpgradeSound_new(void);

void UpgradeSound_init(UpgradeSound* this);

Sound* UpgradeSound_getInstance(void);
#define UpgradeSound_new0 UpgradeSound_new
#define UpgradeSound_init0 UpgradeSound_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UpgradeSound_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UpgradeSound_register(void);

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_AUDIO_UPGRADESOUND_H
