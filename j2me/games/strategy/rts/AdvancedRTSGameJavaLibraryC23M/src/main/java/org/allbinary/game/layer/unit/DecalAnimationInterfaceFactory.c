// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/DecalAnimationInterfaceFactory.h"
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h"
#include "org/allbinary/animation/NullRotationAnimationFactory.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h")
#include "org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h"
#endif


static DecalAnimationInterfaceFactory* DecalAnimationInterfaceFactory_instance;



void DecalAnimationInterfaceFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    DecalAnimationInterfaceFactory_instance = DecalAnimationInterfaceFactory_new();
}

void DecalAnimationInterfaceFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("DecalAnimationInterfaceFactory", nullptr);
    java_register_method("DecalAnimationInterfaceFactory", "<new>", (void*) DecalAnimationInterfaceFactory_new);
    java_register_method("DecalAnimationInterfaceFactory", "getAnimationFactory", (void*) DecalAnimationInterfaceFactory_getAnimationFactory);
}

void DecalAnimationInterfaceFactory_init(DecalAnimationInterfaceFactory* this) {
    DecalAnimationInterfaceFactory_register();
}

DecalAnimationInterfaceFactory* DecalAnimationInterfaceFactory_new(void) {
    DecalAnimationInterfaceFactory* this = java_object_alloc(sizeof(DecalAnimationInterfaceFactory), "DecalAnimationInterfaceFactory");
    DecalAnimationInterfaceFactory_init(this);
    return this;
}


DecalAnimationInterfaceFactory* DecalAnimationInterfaceFactory_getInstance(void) {
        return (DecalAnimationInterfaceFactory_staticInit(), DecalAnimationInterfaceFactory_instance);
}


// throws Exception
AnimationInterfaceFactoryInterface* DecalAnimationInterfaceFactory_getAnimationFactory(DecalAnimationInterfaceFactory* this, BasicGameResources* basicGameResources, BasicColor* basicColor) {
        AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface = nullptr;
        if (basicColor == BasicColorFactory_getInstance()->RED) {
            animationInterfaceFactoryInterface = FeaturedAnimationInterfaceFactoryInterfaceFactory_get(FeaturedAnimationInterfaceFactoryInterfaceFactory_getInstance(), basicGameResources->RESOURCE);
        } else {
            animationInterfaceFactoryInterface = NullRotationAnimationFactory_getFactoryInstance();
        }
        return animationInterfaceFactoryInterface;
}

