// Generated Code Do Not Modify
#include "org/allbinary/media/audio/PCClipWavPlayer.h"
#include "org/allbinary/thread/ARunnable.h"
#include "javax/microedition/media/Control.h"
#include "javax/microedition/media/MediaException.h"
#include "javax/microedition/media/PlayerListener.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/thread/MusicThreadPool.h"
#include "org/allbinary/media/audio/BasicPlayer.h"
#include "org/allbinary/media/audio/NullAudioFormat.h"
#include "org/allbinary/media/audio/NullClip.h"
#include "org/allbinary/media/audio/NullControl.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/thread/MusicThreadPool.h")
#include "org/allbinary/thread/MusicThreadPool.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/thread/MusicThreadPool.h")
#include "org/allbinary/thread/MusicThreadPool.h"
#endif
#if __has_include("org/allbinary/thread/MusicThreadPool.h")
#include "org/allbinary/thread/MusicThreadPool.h"
#endif





static void PCClipWavPlayer_close2(PCClipWavPlayer* this);



static void PCClipWavPlayer_start2(PCClipWavPlayer* this);

static Clip* PCClipWavPlayer_create(PCClipWavPlayer* this, AudioInputStream* audioInputStream);


static void PCClipWavPlayer_stop2(PCClipWavPlayer* this);




static float PCClipWavPlayer_getVolume(PCClipWavPlayer* this);

static void PCClipWavPlayer_setVolumeF(PCClipWavPlayer* this, float volume);



void PCClipWavPlayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PCClipWavPlayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PCClipWavPlayer", "BasicPlayer");
    java_register_method("PCClipWavPlayer", "close", (void*) PCClipWavPlayer_close);
    java_register_method("PCClipWavPlayer", "close2", (void*) PCClipWavPlayer_close2);
    java_register_method("PCClipWavPlayer", "getContentType", (void*) PCClipWavPlayer_getContentType);
    java_register_method("PCClipWavPlayer", "start", (void*) PCClipWavPlayer_start);
    java_register_method("PCClipWavPlayer", "start2", (void*) PCClipWavPlayer_start2);
    java_register_method("PCClipWavPlayer", "create", (void*) PCClipWavPlayer_create);
    java_register_method("PCClipWavPlayer", "stop", (void*) PCClipWavPlayer_stop);
    java_register_method("PCClipWavPlayer", "stop2", (void*) PCClipWavPlayer_stop2);
    java_register_method("PCClipWavPlayer", "getControl", (void*) PCClipWavPlayer_getControl);
    java_register_method("PCClipWavPlayer", "getControls", (void*) PCClipWavPlayer_getControls);
    java_register_method("PCClipWavPlayer", "setVolume", (void*) PCClipWavPlayer_setVolume);
    java_register_method("PCClipWavPlayer", "getVolume", (void*) PCClipWavPlayer_getVolume);
    java_register_method("PCClipWavPlayer", "setVolumeF", (void*) PCClipWavPlayer_setVolumeF);
    java_register_method("PCClipWavPlayer", "getDuration", (void*) PCClipWavPlayer_getDuration);
    java_register_method("PCClipWavPlayer", "update", (void*) PCClipWavPlayer_update);
}

static void PCClipWavPlayer_initFields(PCClipWavPlayer* this) {
    this->logUtil = LogUtil_getInstance();
    
    
}


void PCClipWavPlayer_init(PCClipWavPlayer* this, InputStream* inputStream) {
    PCClipWavPlayer_register();
    BasicPlayer_init(&this->base);
    PCClipWavPlayer_initFields(this);
        AudioInputStream* audioInputStream = AudioInputStream_new(ByteArrayInputStream_new(NullUtil_getInstance()->NULL_BYTE_ARRAY), (NullAudioFormat_staticInit(), NullAudioFormat_NULL_AUDIO_FORMAT), 0);
        Clip* clip = NullClip_new();
        JAVA_TRY {
            audioInputStream = AudioSystem_getAudioInputStream(inputStream);
            clip = PCClipWavPlayer_create(this, audioInputStream);
            if (clip == nullptr) {
                LogUtil_put(this->logUtil, "Clip was null", this, this->base.commonStrings->CONSTRUCTOR, java_exception_new("Exception", ""));
                java_throw(java_exception_new("RuntimeException", ""));
            }
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->CONSTRUCTOR, e);
        } JAVA_END_TRY;
        this->audioInputStream = audioInputStream;
        this->clip = clip;
}

PCClipWavPlayer* PCClipWavPlayer_new(InputStream* inputStream) {
    PCClipWavPlayer* this = java_object_alloc(sizeof(PCClipWavPlayer), "PCClipWavPlayer");
    PCClipWavPlayer_init(this, inputStream);
    return this;
}


void PCClipWavPlayer_close(PCClipWavPlayer* this) {
        MusicThreadPool_runTask(MusicThreadPool_getInstance(), ARunnable_new()
#if 0 /* Java anonymous class body: implement it as a named struct */
            

        void PCClipWavPlayer_run(PCClipWavPlayer* this) {
                JAVA_TRY {
                    PCClipWavPlayer_close2(this);
                } JAVA_CATCH(Exception, e) {
                    PreLogUtil_putOE(this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->PROCESS, e);
                } JAVA_END_TRY;
        }
#endif
);
}


// throws Exception
static void PCClipWavPlayer_close2(PCClipWavPlayer* this) {
        Clip_drain(this->clip);
        Clip_flush(this->clip);
        Clip_close(this->clip);
}


const char* PCClipWavPlayer_getContentType(PCClipWavPlayer* this) {
        return StringUtil_getInstance()->EMPTY_STRING;
}


// throws MediaException
// synchronized
void PCClipWavPlayer_start(PCClipWavPlayer* this) {
        MusicThreadPool_runTask(MusicThreadPool_getInstance(), ARunnable_new()
#if 0 /* Java anonymous class body: implement it as a named struct */
            

        void PCClipWavPlayer_run(PCClipWavPlayer* this) {
                JAVA_TRY {
                    PCClipWavPlayer_start2(this);
                } JAVA_CATCH(Exception, e) {
                    PreLogUtil_putOE(this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->PROCESS, e);
                } JAVA_END_TRY;
        }
#endif
);
}


// throws Exception
static void PCClipWavPlayer_start2(PCClipWavPlayer* this) {
        Clip_setFramePosition(this->clip, 0);
        Clip_loop(this->clip, BasicPlayer_getLoopCount((void*) this));
        Clip_start(this->clip);
        BasicPlayer_start((&this->base));
}


// throws Exception
static Clip* PCClipWavPlayer_create(PCClipWavPlayer* this, AudioInputStream* audioInputStream) {
        Clip* clip = AudioSystem_getClip();
        Clip_addLineListener(clip, this);
        Clip_open(clip, audioInputStream);
        return clip;
}


// throws MediaException
// synchronized
void PCClipWavPlayer_stop(PCClipWavPlayer* this) {
        MusicThreadPool_runTask(MusicThreadPool_getInstance(), ARunnable_new()
#if 0 /* Java anonymous class body: implement it as a named struct */
            

        void PCClipWavPlayer_run(PCClipWavPlayer* this) {
                JAVA_TRY {
                    PCClipWavPlayer_stop2(this);
                } JAVA_CATCH(Exception, e) {
                    PreLogUtil_putOE(this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->PROCESS, e);
                } JAVA_END_TRY;
        }
#endif
);
}


// throws Exception
static void PCClipWavPlayer_stop2(PCClipWavPlayer* this) {
        Clip_stop(this->clip);
        BasicPlayer_stop((&this->base));
}


Control* PCClipWavPlayer_getControl(PCClipWavPlayer* this, const char* controlType) {
        return NullControl_new();
}


Control** PCClipWavPlayer_getControls(PCClipWavPlayer* this) {
        return ((Control**) java_array_new(sizeof(Control*), 0));
}


void PCClipWavPlayer_setVolume(PCClipWavPlayer* this, int32_t leftVolume, int32_t rightVolume) {
        PCClipWavPlayer_setVolumeF(this, (((float) leftVolume)) / 100.0f);
}


static float PCClipWavPlayer_getVolume(PCClipWavPlayer* this) {
        FloatControl* masterGainFloatControl = ((FloatControl*) Clip_getControl(this->clip, (FloatControl_staticInit(), FloatControl_Type)->MASTER_GAIN));
        return ((float) pow(10.0f, FloatControl_getValue(masterGainFloatControl) / 20.0f));
}


static void PCClipWavPlayer_setVolumeF(PCClipWavPlayer* this, float volume) {
        if (volume < 0.0f || volume > 1.0f) {
            java_throw(java_exception_new("IllegalArgumentException", java_concat("Volume: ", java_string_of(volume))));
        }
        FloatControl* masterGainFloatControl = ((FloatControl*) Clip_getControl(this->clip, (FloatControl_staticInit(), FloatControl_Type)->MASTER_GAIN));
        FloatControl_setValue(masterGainFloatControl, 20.0f * ((float) log10(volume)));
}


int64_t PCClipWavPlayer_getDuration(PCClipWavPlayer* this) {
        return Clip_getMicrosecondLength(this->clip) / 1000LL;
}


void PCClipWavPlayer_update(PCClipWavPlayer* this, LineEvent* event) {
        if (java_object_equals(LineEvent_getType(event), (LineEvent_staticInit(), LineEvent_Type)->STOP)) {
            int32_t size = JAVA_CALL(this->base.listenersList, size);
            for (int32_t index = 0; index < size; index++) {
                PlayerListener* listener = ((PlayerListener*) JAVA_CALL(this->base.listenersList, get, size));
                PlayerListener_playerUpdate(listener, this, (PlayerListener_staticInit(), PlayerListener_END_OF_MEDIA), nullptr);
            }
        }
}

