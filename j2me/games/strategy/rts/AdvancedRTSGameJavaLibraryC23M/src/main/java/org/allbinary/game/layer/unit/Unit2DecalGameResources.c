// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/Unit2DecalGameResources.h"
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


static void* Unit2DecalGameResources_instance;





void Unit2DecalGameResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    Unit2DecalGameResources_instance = NullUtil_getInstance()->NULL_OBJECT;
}

void Unit2DecalGameResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Unit2DecalGameResources", "BasicGameResources");
    java_register_method("Unit2DecalGameResources", "<new>", (void*) Unit2DecalGameResources_new);
    java_register_method("Unit2DecalGameResources", "append", (void*) Unit2DecalGameResources_append);
    java_register_method("Unit2DecalGameResources", "getString", (void*) Unit2DecalGameResources_getString);
}


BasicGameResources* Unit2DecalGameResources_getInstance(void) {
        if ((Unit2DecalGameResources_staticInit(), Unit2DecalGameResources_instance) == NullUtil_getInstance()->NULL_OBJECT) {
            Unit2DecalGameResources_instance = Unit2DecalGameResources_new();
        }
        return ((Unit2DecalGameResources*) (Unit2DecalGameResources_staticInit(), Unit2DecalGameResources_instance));
}


void Unit2DecalGameResources_init(Unit2DecalGameResources* this) {
    Unit2DecalGameResources_register();
    BasicGameResources_init(&this->base);
        const char* ROOT = "/unit_decal";
        const char* SMALL = "_30_by_30.png";
        const char* MEDIUM = SMALL;
        const char* SIZE_FOUR = SMALL;
        const char* SIZE_FIVE = SMALL;
        const char* SIZE_SIX = SMALL;
        const char** SIZE = ((const char**) java_array_from(sizeof(const char*), sizeof((const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }) / sizeof(const char*), (const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }));
        BasicGameResources_initMethod((&this->base), ROOT, SIZE);
}

Unit2DecalGameResources* Unit2DecalGameResources_new(void) {
    Unit2DecalGameResources* this = java_object_alloc(sizeof(Unit2DecalGameResources), "Unit2DecalGameResources");
    Unit2DecalGameResources_init(this);
    return this;
}


// throws Exception
void Unit2DecalGameResources_append(Unit2DecalGameResources* this, const char* ROOT, const char* sizeString) {
        BasicGameResources_append((&this->base), ROOT, sizeString);
}


// throws Exception
const char* Unit2DecalGameResources_getString(Unit2DecalGameResources* this) {
        if (AndroidUtil_isAndroid()) {
            return GameGraphicsResourceUtil_getStringForFeature(GameGraphicsResourceUtil_getInstance(), GraphicsFeatureFactory_getInstance()->SPRITE_QUARTER_ROTATION_GRAPHICS);
        } else {
            return BasicGameResources_getString((&this->base));
        }
}

