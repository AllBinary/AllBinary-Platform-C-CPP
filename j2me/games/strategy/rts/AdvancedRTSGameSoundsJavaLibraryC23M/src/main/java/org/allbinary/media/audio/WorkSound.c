// Generated Code Do Not Modify
#include "org/allbinary/media/audio/WorkSound.h"
#if __has_include("org/allbinary/media/audio/CompositeSound.h")
#include "org/allbinary/media/audio/CompositeSound.h"
#endif
#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif


static Sound* WorkSound_soundInterface;



void WorkSound_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WorkSound_soundInterface = WorkSound_new();
}

void WorkSound_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WorkSound", "CompositeSound");
    java_register_method("WorkSound", "<new>", (void*) WorkSound_new);
}


void WorkSound_init(WorkSound* this) {
    WorkSound_register();
        CompositeSound_init(&this->base, "resource:/wav/work.wav");
}

WorkSound* WorkSound_new(void) {
    WorkSound* this = java_object_alloc(sizeof(WorkSound), "WorkSound");
    WorkSound_init(this);
    return this;
}


Sound* WorkSound_getInstance(void) {
        return (WorkSound_staticInit(), WorkSound_soundInterface);
}

