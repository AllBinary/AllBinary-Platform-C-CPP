// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/Unit3DecalGameResources.h"
#include "org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h"
#include "org/allbinary/AndroidUtil.h"
#include "org/allbinary/game/configuration/feature/GraphicsFeatureFactory.h"
#include "org/allbinary/logic/NullUtil.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h")
#include "org/allbinary/game/layer/resources/GameGraphicsResourceUtil.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GraphicsFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GraphicsFeatureFactory.h"
#endif


static void* Unit3DecalGameResources_instance;





void Unit3DecalGameResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    Unit3DecalGameResources_instance = NullUtil_getInstance()->NULL_OBJECT;
}

void Unit3DecalGameResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Unit3DecalGameResources", "BasicGameResources");
    java_register_method("Unit3DecalGameResources", "<new>", (void*) Unit3DecalGameResources_new);
    java_register_method("Unit3DecalGameResources", "append", (void*) Unit3DecalGameResources_append);
    java_register_method("Unit3DecalGameResources", "getString", (void*) Unit3DecalGameResources_getString);
}


BasicGameResources* Unit3DecalGameResources_getInstance(void) {
        if ((Unit3DecalGameResources_staticInit(), Unit3DecalGameResources_instance) == NullUtil_getInstance()->NULL_OBJECT) {
            Unit3DecalGameResources_instance = Unit3DecalGameResources_new();
        }
        return ((Unit3DecalGameResources*) (Unit3DecalGameResources_staticInit(), Unit3DecalGameResources_instance));
}


void Unit3DecalGameResources_init(Unit3DecalGameResources* this) {
    Unit3DecalGameResources_register();
    BasicGameResources_init(&this->base);
        const char* ROOT = "/unit_decal";
        const char* SMALL = "_40_by_40.png";
        const char* MEDIUM = SMALL;
        const char* SIZE_FOUR = SMALL;
        const char* SIZE_FIVE = SMALL;
        const char* SIZE_SIX = SMALL;
        const char** SIZE = ((const char**) java_array_from(sizeof(const char*), sizeof((const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }) / sizeof(const char*), (const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }));
        BasicGameResources_initMethod((&this->base), ROOT, SIZE);
}

Unit3DecalGameResources* Unit3DecalGameResources_new(void) {
    Unit3DecalGameResources* this = java_object_alloc(sizeof(Unit3DecalGameResources), "Unit3DecalGameResources");
    Unit3DecalGameResources_init(this);
    return this;
}


// throws Exception
void Unit3DecalGameResources_append(Unit3DecalGameResources* this, const char* ROOT, const char* sizeString) {
        BasicGameResources_append((&this->base), ROOT, sizeString);
}


// throws Exception
const char* Unit3DecalGameResources_getString(Unit3DecalGameResources* this) {
        if (AndroidUtil_isAndroid()) {
            return GameGraphicsResourceUtil_getStringForFeature(GameGraphicsResourceUtil_getInstance(), GraphicsFeatureFactory_getInstance()->SPRITE_QUARTER_ROTATION_GRAPHICS);
        } else {
            return BasicGameResources_getString((&this->base));
        }
}

