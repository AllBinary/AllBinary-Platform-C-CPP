// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalGameResources.h"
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


static void* GeologicalGameResources_instance;





void GeologicalGameResources_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeologicalGameResources_instance = NullUtil_getInstance()->NULL_OBJECT;
}

void GeologicalGameResources_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalGameResources", "BasicGameResources");
    java_register_method("GeologicalGameResources", "<new>", (void*) GeologicalGameResources_new);
    java_register_method("GeologicalGameResources", "append", (void*) GeologicalGameResources_append);
    java_register_method("GeologicalGameResources", "getString", (void*) GeologicalGameResources_getString);
}


BasicGameResources* GeologicalGameResources_getInstance(void) {
        if ((GeologicalGameResources_staticInit(), GeologicalGameResources_instance) == NullUtil_getInstance()->NULL_OBJECT) {
            GeologicalGameResources_instance = GeologicalGameResources_new();
        }
        return ((GeologicalGameResources*) (GeologicalGameResources_staticInit(), GeologicalGameResources_instance));
}


void GeologicalGameResources_init(GeologicalGameResources* this) {
    GeologicalGameResources_register();
    BasicGameResources_init(&this->base);
        const char* ROOT = "/resource";
        const char* SMALL = "_20_by_20.png";
        const char* MEDIUM = SMALL;
        const char* SIZE_FOUR = SMALL;
        const char* SIZE_FIVE = SMALL;
        const char* SIZE_SIX = SMALL;
        const char** SIZE = ((const char**) java_array_from(sizeof(const char*), sizeof((const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }) / sizeof(const char*), (const char*[]){ SMALL, MEDIUM, SIZE_FOUR, SIZE_FIVE, SIZE_SIX }));
        BasicGameResources_initMethod((&this->base), ROOT, SIZE);
}

GeologicalGameResources* GeologicalGameResources_new(void) {
    GeologicalGameResources* this = java_object_alloc(sizeof(GeologicalGameResources), "GeologicalGameResources");
    GeologicalGameResources_init(this);
    return this;
}


// throws Exception
void GeologicalGameResources_append(GeologicalGameResources* this, const char* ROOT, const char* sizeString) {
        BasicGameResources_append((&this->base), ROOT, sizeString);
}


// throws Exception
const char* GeologicalGameResources_getString(GeologicalGameResources* this) {
        if (AndroidUtil_isAndroid()) {
            return GameGraphicsResourceUtil_getStringForFeature(GameGraphicsResourceUtil_getInstance(), GraphicsFeatureFactory_getInstance()->SPRITE_QUARTER_ROTATION_GRAPHICS);
        } else {
            return BasicGameResources_getString((&this->base));
        }
}

