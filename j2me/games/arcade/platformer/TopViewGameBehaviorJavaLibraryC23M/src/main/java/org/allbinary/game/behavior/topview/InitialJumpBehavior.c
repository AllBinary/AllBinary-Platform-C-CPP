// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/InitialJumpBehavior.h"




void InitialJumpBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void InitialJumpBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("InitialJumpBehavior", nullptr);
    java_register_method("InitialJumpBehavior", "<new>", (void*) InitialJumpBehavior_new);
    java_register_method("InitialJumpBehavior", "process", (void*) InitialJumpBehavior_process);
}

void InitialJumpBehavior_init(InitialJumpBehavior* this) {
    InitialJumpBehavior_register();
}

InitialJumpBehavior* InitialJumpBehavior_new(void) {
    InitialJumpBehavior* this = java_object_alloc(sizeof(InitialJumpBehavior), "InitialJumpBehavior");
    InitialJumpBehavior_init(this);
    return this;
}


void InitialJumpBehavior_process(InitialJumpBehavior* this) {
}

