#ifndef ORG_ALLBINARY_MEDIA_AUDIO_PCCLIPWAVPLAYER_H
#define ORG_ALLBINARY_MEDIA_AUDIO_PCCLIPWAVPLAYER_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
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
typedef struct BasicPlayer BasicPlayer;
typedef struct NullAudioFormat NullAudioFormat;
typedef struct NullClip NullClip;
typedef struct NullControl NullControl;
typedef struct ARunnable ARunnable;
typedef struct Control Control;
typedef struct MediaException MediaException;
typedef struct PlayerListener PlayerListener;
typedef struct NullUtil NullUtil;
typedef struct LogUtil LogUtil;
typedef struct PreLogUtil PreLogUtil;
typedef struct StringUtil StringUtil;
typedef struct MusicThreadPool MusicThreadPool;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/io/ByteArrayInputStream.h"
#include "java/io/InputStream.h"
// #include "javax/sound/sampled/AudioInputStream.h"
// #include "javax/sound/sampled/AudioSystem.h"
// #include "javax/sound/sampled/Clip.h"
// #include "javax/sound/sampled/FloatControl.h"
// #include "javax/sound/sampled/LineEvent.h"
// #include "javax/sound/sampled/LineListener.h"
#include "org/allbinary/media/audio/BasicPlayer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PCClipWavPlayer PCClipWavPlayer;
struct PCClipWavPlayer {
    BasicPlayer base;
    LineListener LineListener_interface;
    LogUtil* logUtil;
    AudioInputStream* audioInputStream;
    Clip* clip;
};


PCClipWavPlayer* PCClipWavPlayer_new(InputStream* inputStream);

void PCClipWavPlayer_init(PCClipWavPlayer* this, InputStream* inputStream);

void PCClipWavPlayer_close(PCClipWavPlayer* this);


const char* PCClipWavPlayer_getContentType(PCClipWavPlayer* this);

void PCClipWavPlayer_start(PCClipWavPlayer* this);



void PCClipWavPlayer_stop(PCClipWavPlayer* this);


Control* PCClipWavPlayer_getControl(PCClipWavPlayer* this, const char* controlType);

Control** PCClipWavPlayer_getControls(PCClipWavPlayer* this);

void PCClipWavPlayer_setVolume(PCClipWavPlayer* this, int32_t leftVolume, int32_t rightVolume);



int64_t PCClipWavPlayer_getDuration(PCClipWavPlayer* this);

void PCClipWavPlayer_update(PCClipWavPlayer* this, LineEvent* event);
#define PCClipWavPlayer_new1 PCClipWavPlayer_new
#define PCClipWavPlayer_init1 PCClipWavPlayer_init
#ifndef PCClipWavPlayer_addPlayerListener
#define PCClipWavPlayer_addPlayerListener BasicPlayer_addPlayerListener
#endif
#ifndef PCClipWavPlayer_removePlayerListener
#define PCClipWavPlayer_removePlayerListener BasicPlayer_removePlayerListener
#endif
#ifndef PCClipWavPlayer_getState
#define PCClipWavPlayer_getState BasicPlayer_getState
#endif
#ifndef PCClipWavPlayer_setState
#define PCClipWavPlayer_setState BasicPlayer_setState
#endif
#ifndef PCClipWavPlayer_getMediaTime
#define PCClipWavPlayer_getMediaTime BasicPlayer_getMediaTime
#endif
#ifndef PCClipWavPlayer_getTimeBase
#define PCClipWavPlayer_getTimeBase BasicPlayer_getTimeBase
#endif
#ifndef PCClipWavPlayer_setTimeBase
#define PCClipWavPlayer_setTimeBase BasicPlayer_setTimeBase
#endif
#ifndef PCClipWavPlayer_deallocate
#define PCClipWavPlayer_deallocate BasicPlayer_deallocate
#endif
#ifndef PCClipWavPlayer_prefetch
#define PCClipWavPlayer_prefetch BasicPlayer_prefetch
#endif
#ifndef PCClipWavPlayer_realize
#define PCClipWavPlayer_realize BasicPlayer_realize
#endif
#ifndef PCClipWavPlayer_setLoopCount
#define PCClipWavPlayer_setLoopCount BasicPlayer_setLoopCount
#endif
#ifndef PCClipWavPlayer_getLoopCount
#define PCClipWavPlayer_getLoopCount BasicPlayer_getLoopCount
#endif
#ifndef PCClipWavPlayer_setMediaTime
#define PCClipWavPlayer_setMediaTime BasicPlayer_setMediaTime
#endif
#ifndef PCClipWavPlayer_getListenersVector
#define PCClipWavPlayer_getListenersVector BasicPlayer_getListenersVector
#endif
#ifndef PCClipWavPlayer_setListenersVector
#define PCClipWavPlayer_setListenersVector BasicPlayer_setListenersVector
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PCClipWavPlayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PCClipWavPlayer_register(void);


#endif // ORG_ALLBINARY_MEDIA_AUDIO_PCCLIPWAVPLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_AUDIO_PCCLIPWAVPLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_AUDIO_PCCLIPWAVPLAYER_H_AFTER_STRUCT

#include "java/io/ByteArrayInputStream.h"
#include "java/io/InputStream.h"
// #include "javax/sound/sampled/AudioInputStream.h"
// #include "javax/sound/sampled/AudioSystem.h"
// #include "javax/sound/sampled/Clip.h"
// #include "javax/sound/sampled/FloatControl.h"
// #include "javax/sound/sampled/LineEvent.h"
// #include "javax/sound/sampled/LineListener.h"
#include "org/allbinary/media/audio/BasicPlayer.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif

#if __has_include("javax/microedition/media/Control.h")
#include "javax/microedition/media/Control.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_AUDIO_PCCLIPWAVPLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
