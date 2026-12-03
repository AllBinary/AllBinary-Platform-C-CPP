#ifndef ORG_ALLBINARY_MEDIA_AUDIO_SELECTBUILDINGSOUND_H
#define ORG_ALLBINARY_MEDIA_AUDIO_SELECTBUILDINGSOUND_H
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

typedef struct SelectBuildingSound SelectBuildingSound;
struct SelectBuildingSound {
    CompositeSound base;
};


SelectBuildingSound* SelectBuildingSound_new(void);

void SelectBuildingSound_init(SelectBuildingSound* this);

Sound* SelectBuildingSound_getInstance(void);
#define SelectBuildingSound_new0 SelectBuildingSound_new
#define SelectBuildingSound_init0 SelectBuildingSound_init
#ifndef SelectBuildingSound_getResource
#define SelectBuildingSound_getResource Sound_getResource
#endif
#ifndef SelectBuildingSound_getPlayerP
#define SelectBuildingSound_getPlayerP Sound_getPlayerP
#endif
#ifndef SelectBuildingSound_setPlayerP
#define SelectBuildingSound_setPlayerP Sound_setPlayerP
#endif
#ifndef SelectBuildingSound_getDuration
#define SelectBuildingSound_getDuration Sound_getDuration
#endif
#ifndef SelectBuildingSound_run
#define SelectBuildingSound_run Sound_run
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectBuildingSound_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectBuildingSound_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_SELECTBUILDINGSOUND_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_AUDIO_SELECTBUILDINGSOUND_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_AUDIO_SELECTBUILDINGSOUND_H_AFTER_STRUCT

#include "org/allbinary/media/audio/CompositeSound.h"

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_AUDIO_SELECTBUILDINGSOUND_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
