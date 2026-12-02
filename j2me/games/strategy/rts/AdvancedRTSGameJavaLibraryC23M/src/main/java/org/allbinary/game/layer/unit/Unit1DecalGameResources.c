// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/Unit1DecalGameResources.h"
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


static void* Unit1DecalGameResources_instance;





void Unit1DecalGameResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    Unit1DecalGameResources_instance = NullUtil_getInstance()->NULL_OBJECT;
}

void Unit1DecalGameResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Unit1DecalGameResources", "BasicGameResources");
    java_register_method("Unit1DecalGameResources", "<new>", (void*) Unit1DecalGameResources_new);
    java_register_method("Unit1DecalGameResources", "append", (void*) Unit1DecalGameResources_append);
    java_register_method("Unit1DecalGameResources", "getString", (void*) Unit1DecalGameResources_getString);
}


BasicGameResources* Unit1DecalGameResources_getInstance(void) {
        if ((Unit1DecalGameResources_staticInit(), Unit1DecalGameResources_instance) == NullUtil_getInstance()->NULL_OBJECT) {
            Unit1DecalGameResources_instance = Unit1DecalGameResources_new();
        }
        return ((Unit1DecalGameResources*) (Unit1DecalGameResources_staticInit(), Unit1DecalGameResources_instance));
}


void Unit1DecalGameResources_init(Unit1DecalGameResources* this) {
    Unit1DecalGameResources_register();
    BasicGameResources_init(&this->base);
        const char* ROOT = "/unit_decal";
        const char* SMALL = "_20_by_20.png";
        const char* MEDIUM = SMALL;
        const char* SIZE_FOUR = SMALL;
        const char* SIZE_FIVE = SMALL;
        const char* SIZE_SIX = SMALL;
        const char** SIZE = ((const char**) java_array_from(sizeof(const char*), sizeof((const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }) / sizeof(const char*), (const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }));
        BasicGameResources_initMethod((&this->base), ROOT, SIZE);
}

Unit1DecalGameResources* Unit1DecalGameResources_new(void) {
    Unit1DecalGameResources* this = java_object_alloc(sizeof(Unit1DecalGameResources), "Unit1DecalGameResources");
    Unit1DecalGameResources_init(this);
    return this;
}


// throws Exception
void Unit1DecalGameResources_append(Unit1DecalGameResources* this, const char* ROOT, const char* sizeString) {
        BasicGameResources_append((&this->base), ROOT, sizeString);
}


// throws Exception
const char* Unit1DecalGameResources_getString(Unit1DecalGameResources* this) {
        if (AndroidUtil_isAndroid()) {
            return GameGraphicsResourceUtil_getStringForFeature(GameGraphicsResourceUtil_getInstance(), GraphicsFeatureFactory_getInstance()->SPRITE_QUARTER_ROTATION_GRAPHICS);
        } else {
            return BasicGameResources_getString((&this->base));
        }
}

