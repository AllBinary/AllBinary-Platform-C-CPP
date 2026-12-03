#ifndef ORG_ALLBINARY_MEDIA_AUDIO_NULLCLIP_H
#define ORG_ALLBINARY_MEDIA_AUDIO_NULLCLIP_H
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
typedef struct NullJ2SEControl NullJ2SEControl;
typedef struct NullAudioFormat NullAudioFormat;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/IOException.h"
// #include "javax/sound/sampled/AudioFormat.h"
// #include "javax/sound/sampled/AudioInputStream.h"
// #include "javax/sound/sampled/BooleanControl.h"
// #include "javax/sound/sampled/Clip.h"
// #include "javax/sound/sampled/Control.h"
// #include "javax/sound/sampled/Control/Type.h"
// #include "javax/sound/sampled/DataLine/Info.h"
// #include "javax/sound/sampled/LineListener.h"
// #include "javax/sound/sampled/LineUnavailableException.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullClip NullClip;
struct NullClip {
    Clip Clip_interface;
};

extern NullJ2SEControl* NullClip_NULL_CONTROL;

NullClip* NullClip_new(void);
void NullClip_init(NullClip* this);

void NullClip_open5(NullClip* this, AudioFormat* format, int8_t* data, int32_t offset, int32_t bufferSize);

void NullClip_open2(NullClip* this, AudioInputStream* stream);

int32_t NullClip_getFrameLength(NullClip* this);

int64_t NullClip_getMicrosecondLength(NullClip* this);

void NullClip_setFramePosition(NullClip* this, int32_t frames);

void NullClip_setMicrosecondPosition(NullClip* this, int64_t microseconds);

void NullClip_setLoopPoints(NullClip* this, int32_t start, int32_t end);

void NullClip_loop(NullClip* this, int32_t count);

void NullClip_drain(NullClip* this);

void NullClip_flush(NullClip* this);

void NullClip_start(NullClip* this);

void NullClip_stop(NullClip* this);

bool NullClip_isRunning(NullClip* this);

bool NullClip_isActive(NullClip* this);

AudioFormat* NullClip_getFormat(NullClip* this);

int32_t NullClip_getBufferSize(NullClip* this);

int32_t NullClip_available(NullClip* this);

int32_t NullClip_getFramePosition(NullClip* this);

int64_t NullClip_getLongFramePosition(NullClip* this);

int64_t NullClip_getMicrosecondPosition(NullClip* this);

float NullClip_getLevel(NullClip* this);

Info* NullClip_getLineInfo(NullClip* this);

void NullClip_open1(NullClip* this);

void NullClip_close(NullClip* this);

bool NullClip_isOpen(NullClip* this);

Control** NullClip_getControls(NullClip* this);

bool NullClip_isControlSupported(NullClip* this, Type* control);

Control* NullClip_getControl(NullClip* this, Type* control);

void NullClip_addLineListener(NullClip* this, LineListener* listener);

void NullClip_removeLineListener(NullClip* this, LineListener* listener);
#define NullClip_open(...) JAVA_OVERLOADED(NullClip_open, __VA_ARGS__)
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullClip_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullClip_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_NULLCLIP_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_AUDIO_NULLCLIP_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_AUDIO_NULLCLIP_H_AFTER_STRUCT

#include "java/io/IOException.h"
// #include "javax/sound/sampled/AudioFormat.h"
// #include "javax/sound/sampled/AudioInputStream.h"
// #include "javax/sound/sampled/BooleanControl.h"
// #include "javax/sound/sampled/Clip.h"
// #include "javax/sound/sampled/Control.h"
// #include "javax/sound/sampled/Control/Type.h"
// #include "javax/sound/sampled/DataLine/Info.h"
// #include "javax/sound/sampled/LineListener.h"
// #include "javax/sound/sampled/LineUnavailableException.h"

#if __has_include("org/allbinary/media/audio/NullJ2SEControl.h")
#include "org/allbinary/media/audio/NullJ2SEControl.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_AUDIO_NULLCLIP_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
