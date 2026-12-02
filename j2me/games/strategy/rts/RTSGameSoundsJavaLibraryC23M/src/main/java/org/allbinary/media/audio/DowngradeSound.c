// Generated Code Do Not Modify
#include "org/allbinary/media/audio/DowngradeSound.h"
#include "org/allbinary/media/audio/Sound.h"


static Sound* DowngradeSound_soundInterface;



void DowngradeSound_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    DowngradeSound_soundInterface = DowngradeSound_new();
}

void DowngradeSound_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("DowngradeSound", "CompositeSound");
    java_register_method("DowngradeSound", "<new>", (void*) DowngradeSound_new);
}


void DowngradeSound_init(DowngradeSound* this) {
    DowngradeSound_register();
        CompositeSound_init(&this->base, "resource:/wav/downgrade.wav");
}

DowngradeSound* DowngradeSound_new(void) {
    DowngradeSound* this = java_object_alloc(sizeof(DowngradeSound), "DowngradeSound");
    DowngradeSound_init(this);
    return this;
}


Sound* DowngradeSound_getInstance(void) {
        return (DowngradeSound_staticInit(), DowngradeSound_soundInterface);
}

