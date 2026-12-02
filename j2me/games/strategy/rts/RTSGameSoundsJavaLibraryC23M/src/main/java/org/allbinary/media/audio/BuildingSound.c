// Generated Code Do Not Modify
#include "org/allbinary/media/audio/BuildingSound.h"
#include "org/allbinary/media/audio/Sound.h"


static Sound* BuildingSound_soundInterface;



void BuildingSound_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BuildingSound_soundInterface = BuildingSound_new();
}

void BuildingSound_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingSound", "CompositeSound");
    java_register_method("BuildingSound", "<new>", (void*) BuildingSound_new);
}


void BuildingSound_init(BuildingSound* this) {
    BuildingSound_register();
        CompositeSound_init(&this->base, "resource:/wav/building.wav");
}

BuildingSound* BuildingSound_new(void) {
    BuildingSound* this = java_object_alloc(sizeof(BuildingSound), "BuildingSound");
    BuildingSound_init(this);
    return this;
}


Sound* BuildingSound_getInstance(void) {
        return (BuildingSound_staticInit(), BuildingSound_soundInterface);
}

