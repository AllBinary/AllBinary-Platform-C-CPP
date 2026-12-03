// Generated Code Do Not Modify
#include "org/allbinary/media/audio/NullClip.h"
#if __has_include("org/allbinary/media/audio/NullJ2SEControl.h")
#include "org/allbinary/media/audio/NullJ2SEControl.h"
#endif
#if __has_include("org/allbinary/media/audio/NullAudioFormat.h")
#include "org/allbinary/media/audio/NullAudioFormat.h"
#endif


NullJ2SEControl* NullClip_NULL_CONTROL;































void NullClip_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullClip_NULL_CONTROL = NullJ2SEControl_new((BooleanControl_staticInit(), BooleanControl_Type)->MUTE);
}

void NullClip_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullClip", nullptr);
    java_register_method("NullClip", "<new>", (void*) NullClip_new);
    java_register_method("NullClip", "open", (void*) NullClip_open5);
    java_register_method("NullClip", "open@5", (void*) NullClip_open5);
    java_register_method("NullClip", "open@2", (void*) NullClip_open2);
    java_register_method("NullClip", "getFrameLength", (void*) NullClip_getFrameLength);
    java_register_method("NullClip", "getMicrosecondLength", (void*) NullClip_getMicrosecondLength);
    java_register_method("NullClip", "setFramePosition", (void*) NullClip_setFramePosition);
    java_register_method("NullClip", "setMicrosecondPosition", (void*) NullClip_setMicrosecondPosition);
    java_register_method("NullClip", "setLoopPoints", (void*) NullClip_setLoopPoints);
    java_register_method("NullClip", "loop", (void*) NullClip_loop);
    java_register_method("NullClip", "drain", (void*) NullClip_drain);
    java_register_method("NullClip", "flush", (void*) NullClip_flush);
    java_register_method("NullClip", "start", (void*) NullClip_start);
    java_register_method("NullClip", "stop", (void*) NullClip_stop);
    java_register_method("NullClip", "isRunning", (void*) NullClip_isRunning);
    java_register_method("NullClip", "isActive", (void*) NullClip_isActive);
    java_register_method("NullClip", "getFormat", (void*) NullClip_getFormat);
    java_register_method("NullClip", "getBufferSize", (void*) NullClip_getBufferSize);
    java_register_method("NullClip", "available", (void*) NullClip_available);
    java_register_method("NullClip", "getFramePosition", (void*) NullClip_getFramePosition);
    java_register_method("NullClip", "getLongFramePosition", (void*) NullClip_getLongFramePosition);
    java_register_method("NullClip", "getMicrosecondPosition", (void*) NullClip_getMicrosecondPosition);
    java_register_method("NullClip", "getLevel", (void*) NullClip_getLevel);
    java_register_method("NullClip", "getLineInfo", (void*) NullClip_getLineInfo);
    java_register_method("NullClip", "open@1", (void*) NullClip_open1);
    java_register_method("NullClip", "close", (void*) NullClip_close);
    java_register_method("NullClip", "isOpen", (void*) NullClip_isOpen);
    java_register_method("NullClip", "getControls", (void*) NullClip_getControls);
    java_register_method("NullClip", "isControlSupported", (void*) NullClip_isControlSupported);
    java_register_method("NullClip", "getControl", (void*) NullClip_getControl);
    java_register_method("NullClip", "addLineListener", (void*) NullClip_addLineListener);
    java_register_method("NullClip", "removeLineListener", (void*) NullClip_removeLineListener);
}

void NullClip_init(NullClip* this) {
    NullClip_register();
}

NullClip* NullClip_new(void) {
    NullClip* this = java_object_alloc(sizeof(NullClip), "NullClip");
    NullClip_init(this);
    return this;
}


// throws LineUnavailableException
void NullClip_open5(NullClip* this, AudioFormat* format, int8_t* data, int32_t offset, int32_t bufferSize) {
}


// throws LineUnavailableException, IOException
// Java overloaded method: C needs a different name
void NullClip_open2(NullClip* this, AudioInputStream* stream) {
}


int32_t NullClip_getFrameLength(NullClip* this) {
        return 0;
}


int64_t NullClip_getMicrosecondLength(NullClip* this) {
        return 0LL;
}


void NullClip_setFramePosition(NullClip* this, int32_t frames) {
}


void NullClip_setMicrosecondPosition(NullClip* this, int64_t microseconds) {
}


void NullClip_setLoopPoints(NullClip* this, int32_t start, int32_t end) {
}


void NullClip_loop(NullClip* this, int32_t count) {
}


void NullClip_drain(NullClip* this) {
}


void NullClip_flush(NullClip* this) {
}


void NullClip_start(NullClip* this) {
}


void NullClip_stop(NullClip* this) {
}


bool NullClip_isRunning(NullClip* this) {
        return false;
}


bool NullClip_isActive(NullClip* this) {
        return false;
}


AudioFormat* NullClip_getFormat(NullClip* this) {
        return (NullAudioFormat_staticInit(), NullAudioFormat_NULL_AUDIO_FORMAT);
}


int32_t NullClip_getBufferSize(NullClip* this) {
        return 0;
}


int32_t NullClip_available(NullClip* this) {
        return 0;
}


int32_t NullClip_getFramePosition(NullClip* this) {
        return 0;
}


int64_t NullClip_getLongFramePosition(NullClip* this) {
        return 0LL;
}


int64_t NullClip_getMicrosecondPosition(NullClip* this) {
        return 0LL;
}


float NullClip_getLevel(NullClip* this) {
        return 0.0f;
}


Info* NullClip_getLineInfo(NullClip* this) {
        return Info_new(java_class_of(this), (NullAudioFormat_staticInit(), NullAudioFormat_NULL_AUDIO_FORMAT));
}


// throws LineUnavailableException
// Java overloaded method: C needs a different name
void NullClip_open1(NullClip* this) {
}


void NullClip_close(NullClip* this) {
}


bool NullClip_isOpen(NullClip* this) {
        return false;
}


SampledControl** NullClip_getControls(NullClip* this) {
        return ((SampledControl**) java_array_new(sizeof(SampledControl*), 0));
}


bool NullClip_isControlSupported(NullClip* this, Type* control) {
        return false;
}


SampledControl* NullClip_getControl(NullClip* this, Type* control) {
        return (NullClip_staticInit(), NullClip_NULL_CONTROL);
}


void NullClip_addLineListener(NullClip* this, LineListener* listener) {
}


void NullClip_removeLineListener(NullClip* this, LineListener* listener) {
}

