// Generated Code Do Not Modify
#include "org/allbinary/game/state/RaceGameStateFactory.h"
#include "org/allbinary/logic/NullUtil.h"
#if __has_include("org/allbinary/game/state/GameStateFactory.h")
#include "org/allbinary/game/state/GameStateFactory.h"
#endif
#if __has_include("org/allbinary/game/state/GameState.h")
#include "org/allbinary/game/state/GameState.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif


static void* RaceGameStateFactory_instance;


void RaceGameStateFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceGameStateFactory_instance = NullUtil_getInstance()->NULL_OBJECT;
}

void RaceGameStateFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceGameStateFactory", nullptr);
    java_register_method("RaceGameStateFactory", "<new>", (void*) RaceGameStateFactory_new);
}

static void RaceGameStateFactory_initFields(RaceGameStateFactory* this) {
    this->START_GAME_STATE = GameStateFactory_createGameState(GameStateFactory_getInstance(), "START_GAME_STATE");
    this->YELLOW_LIGHT_GAME_STATE = GameStateFactory_createGameState(GameStateFactory_getInstance(), "YELLOW_LIGHT_GAME_STATE");
    this->RED_LIGHT_GAME_STATE = GameStateFactory_createGameState(GameStateFactory_getInstance(), "RED_LIGHT_GAME_STATE");
}

void RaceGameStateFactory_init(RaceGameStateFactory* this) {
    RaceGameStateFactory_register();
    RaceGameStateFactory_initFields(this);
}

RaceGameStateFactory* RaceGameStateFactory_new(void) {
    RaceGameStateFactory* this = java_object_alloc(sizeof(RaceGameStateFactory), "RaceGameStateFactory");
    RaceGameStateFactory_init(this);
    return this;
}


RaceGameStateFactory* RaceGameStateFactory_getInstance(void) {
        if ((RaceGameStateFactory_staticInit(), RaceGameStateFactory_instance) == NullUtil_getInstance()->NULL_OBJECT) {
            RaceGameStateFactory_instance = RaceGameStateFactory_new();
        }
        return ((RaceGameStateFactory*) (RaceGameStateFactory_staticInit(), RaceGameStateFactory_instance));
}

