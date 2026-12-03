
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYERCIRCULARSTATICPOOL_CPP
        #define ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYERCIRCULARSTATICPOOL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/pickup/PickupLayerCircularStaticPool.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/layer/AllBinaryLayerCircularPool.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/layer/pickup/PickupLayer.h")
#include "org/allbinary/game/layer/pickup/PickupLayer.h"
#elif __has_include("PickupLayer.h")
#include "PickupLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterface.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterface.h"
#elif __has_include("PickedUpLayerInterface.h")
#include "PickedUpLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h"
#elif __has_include("PickedUpLayerInterfaceFactoryInterface.h")
#include "PickedUpLayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/Object.h")
#include "org/allbinary/game/layer/pickup/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif

auto PickupLayerCircularStaticPool::SINGLETON_owner() -> PickupLayerCircularStaticPool* { static std::unique_ptr<PickupLayerCircularStaticPool> value(new PickupLayerCircularStaticPool()); return value.get(); }
PickupLayerCircularStaticPool* PickupLayerCircularStaticPool::SINGLETON = PickupLayerCircularStaticPool::SINGLETON_owner();

PickupLayerCircularStaticPool::PickupLayerCircularStaticPool(){
}


    auto PickupLayerCircularStaticPool::getInstance() -> PickupLayerCircularStaticPool*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return PickupLayerCircularStaticPool::SINGLETON;
}


                //@Throws(Exception.constructor)
            
    auto PickupLayerCircularStaticPool::getInstanceXYZ(PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactoryInterface, int32_t x, int32_t y, int32_t z) -> PickedUpLayerInterface*{

    PickupLayer* pickupLayer = dynamic_cast<PickupLayer*>(this->getNextInstance());;
    
pickupLayer->initXYZ(x, y, z);
    
pickupLayer->init(pickedUpLayerInterfaceFactoryInterface, pickedUpLayerInterfaceFactoryInterface->getAnimationInterface());
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return pickupLayer;
}




        #endif //ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYERCIRCULARSTATICPOOL_CPP
