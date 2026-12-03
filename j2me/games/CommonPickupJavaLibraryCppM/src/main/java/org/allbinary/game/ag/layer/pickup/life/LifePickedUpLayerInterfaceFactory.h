
        /*
                * 
                *  AllBinary Open License Version 1
                *  Copyright (c) 2011 AllBinary
                *  
                *  By agreeing to this license you and any business entity you represent are
                *  legally bound to the AllBinary Open License Version 1 legal agreement.
                *  
                *  You may obtain the AllBinary Open License Version 1 legal agreement from
                *  AllBinary or the root directory of AllBinary's AllBinary Platform repository.
                *  
                *  Created By: Travis Berthelot  
        */
        
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFEPICKEDUPLAYERINTERFACEFACTORY_H
        #define ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFEPICKEDUPLAYERINTERFACEFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class FeaturedAnimationInterfaceFactoryInterfaceFactory;
class CountedPickedUpLayerInterfaceFactory;
class IconLayerFactory;
#include <org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactory.h>
class PickedUpLayerInterfaceFactoryInterface;
class PickedUpLayerTypeFactory;
#include <org/allbinary/game/layer/pickup/PickupProcessorInterface.h>
class AllBinaryLayer;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/ag/layer/pickup/life/LifeLayerCircularStaticPool.h") && __has_include("LifeLayerCircularStaticPool.h")
#include "LifeLayerCircularStaticPool.h"
#else
class LifeLayerCircularStaticPool;
#endif
#if !__has_include("org/allbinary/game/ag/layer/pickup/life/LifeLayerFactory.h") && __has_include("LifeLayerFactory.h")
#include "LifeLayerFactory.h"
#else
class LifeLayerFactory;
#endif
#if !__has_include("org/allbinary/game/ag/layer/pickup/life/LifeResources.h") && __has_include("LifeResources.h")
#include "LifeResources.h"
#else
class LifeResources;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class LifePickedUpLayerInterfaceFactory: public PickedUpLayerInterfaceFactory, public virtual PickupProcessorInterface {

    private: static PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactoryInterface;

                //@Throws(Exception.constructor)
            
    public: static void init();

    public: static PickedUpLayerInterfaceFactoryInterface* getInstance();

    private: LifeLayerCircularStaticPool* pool;

private: LifePickedUpLayerInterfaceFactory();

    public: int32_t getTotal();

                //@Throws(Exception.constructor)
            
    public: void process(AllBinaryLayer* sourceLayerInterface);


};

            


        #endif //ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFEPICKEDUPLAYERINTERFACEFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFEPICKEDUPLAYERINTERFACEFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFEPICKEDUPLAYERINTERFACEFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h>)
#include <org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h>
#endif
#if __has_include(<org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h>)
#include <org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h>
#endif
#if __has_include(<org/allbinary/game/layer/pickup/IconLayerFactory.h>)
#include <org/allbinary/game/layer/pickup/IconLayerFactory.h>
#endif
#if __has_include(<org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactory.h>)
#include <org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactory.h>
#endif
#if __has_include(<org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h>)
#include <org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h>
#endif
#if __has_include(<org/allbinary/game/layer/pickup/PickedUpLayerTypeFactory.h>)
#include <org/allbinary/game/layer/pickup/PickedUpLayerTypeFactory.h>
#endif
#if __has_include(<org/allbinary/game/layer/pickup/PickupProcessorInterface.h>)
#include <org/allbinary/game/layer/pickup/PickupProcessorInterface.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayer.h>)
#include <org/allbinary/layer/AllBinaryLayer.h>
#endif
#if __has_include("org/allbinary/game/ag/layer/pickup/life/LifeLayerCircularStaticPool.h")
#include "org/allbinary/game/ag/layer/pickup/life/LifeLayerCircularStaticPool.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/pickup/life/LifeLayerFactory.h")
#include "org/allbinary/game/ag/layer/pickup/life/LifeLayerFactory.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/pickup/life/LifeResources.h")
#include "org/allbinary/game/ag/layer/pickup/life/LifeResources.h"
#endif

        #endif
    
