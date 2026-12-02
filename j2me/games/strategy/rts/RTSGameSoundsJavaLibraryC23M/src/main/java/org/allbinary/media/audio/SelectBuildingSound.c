// Generated Code Do Not Modify
#include "org/allbinary/media/audio/SelectBuildingSound.h"
#include "org/allbinary/media/audio/Sound.h"


static Sound* SelectBuildingSound_soundInterface;



void SelectBuildingSound_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SelectBuildingSound_soundInterface = SelectBuildingSound_new();
}

void SelectBuildingSound_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SelectBuildingSound", "CompositeSound");
    java_register_method("SelectBuildingSound", "<new>", (void*) SelectBuildingSound_new);
}


void SelectBuildingSound_init(SelectBuildingSound* this) {
    SelectBuildingSound_register();
        CompositeSound_init(&this->base, "resource:/wav/select_building.wav");
}

SelectBuildingSound* SelectBuildingSound_new(void) {
    SelectBuildingSound* this = java_object_alloc(sizeof(SelectBuildingSound), "SelectBuildingSound");
    SelectBuildingSound_init(this);
    return this;
}


Sound* SelectBuildingSound_getInstance(void) {
        return (SelectBuildingSound_staticInit(), SelectBuildingSound_soundInterface);
}

