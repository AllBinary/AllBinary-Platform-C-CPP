// Generated Code Do Not Modify
#include "org/allbinary/media/audio/NullAudioFormat.h"


AudioFormat* NullAudioFormat_NULL_AUDIO_FORMAT;

void NullAudioFormat_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullAudioFormat_NULL_AUDIO_FORMAT = AudioFormat_new((AudioFormat_staticInit(), AudioFormat_Encoding)->PCM_UNSIGNED, 0.0f, 0, 0, 0, 0.0f, false);
}

void NullAudioFormat_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullAudioFormat", nullptr);
    java_register_method("NullAudioFormat", "<new>", (void*) NullAudioFormat_new);
}

void NullAudioFormat_init(NullAudioFormat* this) {
    NullAudioFormat_register();
}

NullAudioFormat* NullAudioFormat_new(void) {
    NullAudioFormat* this = java_object_alloc(sizeof(NullAudioFormat), "NullAudioFormat");
    NullAudioFormat_init(this);
    return this;
}

