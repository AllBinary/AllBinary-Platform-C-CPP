// Generated Code Do Not Modify
#include "org/allbinary/game/input/event/GameKeyEventUtil.h"
#if __has_include("org/allbinary/game/input/event/GameKeyEvent.h")
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#endif





void GameKeyEventUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GameKeyEventUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GameKeyEventUtil", nullptr);
    java_register_method("GameKeyEventUtil", "<new>", (void*) GameKeyEventUtil_new);
}


void GameKeyEventUtil_init(GameKeyEventUtil* this) {
    GameKeyEventUtil_register();
}

GameKeyEventUtil* GameKeyEventUtil_new(void) {
    GameKeyEventUtil* this = java_object_alloc(sizeof(GameKeyEventUtil), "GameKeyEventUtil");
    GameKeyEventUtil_init(this);
    return this;
}


int32_t GameKeyEventUtil_getKey(void* anyType) {
        GameKeyEvent* gameKeyEvent = ((GameKeyEvent*) anyType);
        return GameKeyEvent_getKey(gameKeyEvent);
}

