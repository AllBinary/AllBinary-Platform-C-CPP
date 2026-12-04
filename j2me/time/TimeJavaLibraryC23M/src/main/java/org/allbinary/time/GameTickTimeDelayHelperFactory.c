// Generated Code Do Not Modify
#include "org/allbinary/time/GameTickTimeDelayHelperFactory.h"
#if __has_include("org/allbinary/time/GameTickTimeDelayHelper.h")
#include "org/allbinary/time/GameTickTimeDelayHelper.h"
#endif


static GameTickTimeDelayHelper* GameTickTimeDelayHelperFactory_instance;



void GameTickTimeDelayHelperFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GameTickTimeDelayHelperFactory_instance = GameTickTimeDelayHelper_new(-1);
}

void GameTickTimeDelayHelperFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GameTickTimeDelayHelperFactory", nullptr);
    java_register_method("GameTickTimeDelayHelperFactory", "<new>", (void*) GameTickTimeDelayHelperFactory_new);
}


GameTickTimeDelayHelper* GameTickTimeDelayHelperFactory_getInstance(void) {
        return (GameTickTimeDelayHelperFactory_staticInit(), GameTickTimeDelayHelperFactory_instance);
}


void GameTickTimeDelayHelperFactory_init(GameTickTimeDelayHelperFactory* this) {
    GameTickTimeDelayHelperFactory_register();
}

GameTickTimeDelayHelperFactory* GameTickTimeDelayHelperFactory_new(void) {
    GameTickTimeDelayHelperFactory* this = java_object_alloc(sizeof(GameTickTimeDelayHelperFactory), "GameTickTimeDelayHelperFactory");
    GameTickTimeDelayHelperFactory_init(this);
    return this;
}

