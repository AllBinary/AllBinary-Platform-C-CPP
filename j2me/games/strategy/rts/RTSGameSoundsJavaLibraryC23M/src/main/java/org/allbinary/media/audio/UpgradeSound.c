// Generated Code Do Not Modify
#include "org/allbinary/media/audio/UpgradeSound.h"
#include "org/allbinary/media/audio/Sound.h"


static Sound* UpgradeSound_soundInterface;



void UpgradeSound_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UpgradeSound_soundInterface = UpgradeSound_new();
}

void UpgradeSound_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UpgradeSound", "CompositeSound");
    java_register_method("UpgradeSound", "<new>", (void*) UpgradeSound_new);
}


void UpgradeSound_init(UpgradeSound* this) {
    UpgradeSound_register();
        CompositeSound_init(&this->base, "resource:/wav/upgrade.wav");
}

UpgradeSound* UpgradeSound_new(void) {
    UpgradeSound* this = java_object_alloc(sizeof(UpgradeSound), "UpgradeSound");
    UpgradeSound_init(this);
    return this;
}


Sound* UpgradeSound_getInstance(void) {
        return (UpgradeSound_staticInit(), UpgradeSound_soundInterface);
}

