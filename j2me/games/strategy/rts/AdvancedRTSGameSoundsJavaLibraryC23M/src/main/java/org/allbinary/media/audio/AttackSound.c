// Generated Code Do Not Modify
#include "org/allbinary/media/audio/AttackSound.h"
#if __has_include("org/allbinary/media/audio/CompositeSound.h")
#include "org/allbinary/media/audio/CompositeSound.h"
#endif
#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif


static Sound* AttackSound_soundInterface;



void AttackSound_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    AttackSound_soundInterface = AttackSound_new();
}

void AttackSound_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AttackSound", "CompositeSound");
    java_register_method("AttackSound", "<new>", (void*) AttackSound_new);
}


void AttackSound_init(AttackSound* this) {
    AttackSound_register();
        CompositeSound_init(&this->base, "resource:/wav/attack.wav");
}

AttackSound* AttackSound_new(void) {
    AttackSound* this = java_object_alloc(sizeof(AttackSound), "AttackSound");
    AttackSound_init(this);
    return this;
}


Sound* AttackSound_getInstance(void) {
        return (AttackSound_staticInit(), AttackSound_soundInterface);
}

