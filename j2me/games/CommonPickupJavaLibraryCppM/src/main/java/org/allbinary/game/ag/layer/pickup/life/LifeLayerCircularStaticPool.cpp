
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
        



        #ifndef ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFELAYERCIRCULARSTATICPOOL_CPP
        #define ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFELAYERCIRCULARSTATICPOOL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/ag/layer/pickup/life/LifeLayerCircularStaticPool.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/ag/life/Life.h>

      
#include <org/allbinary/game/ag/life/LifeInterfaceCompositeInterface.h>

      
#include <org/allbinary/layer/AllBinaryLayer.h>

      
#include <org/allbinary/layer/AllBinaryLayerCircularPool.h>

      
#include <org/allbinary/layer/AllBinaryLayerFactoryInterface.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/ag/layer/pickup/life/LifeLayer.h")
#include "org/allbinary/game/ag/layer/pickup/life/LifeLayer.h"
#elif __has_include("LifeLayer.h")
#include "LifeLayer.h"
#endif
#if __has_include("org/allbinary/game/ag/layer/pickup/life/Object.h")
#include "org/allbinary/game/ag/layer/pickup/life/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


LifeLayerCircularStaticPool::LifeLayerCircularStaticPool(AllBinaryLayerFactoryInterface* allbinaryLayerFactoryInterface, int32_t total){
AllBinaryLayerCircularPool::initAllBinaryLayerCircularPool(allbinaryLayerFactoryInterface, total);
    
}


                //@Throws(Exception.constructor)
            
    auto LifeLayerCircularStaticPool::visit(AllBinaryLayer* sourceLayerInterface) -> void{

    LifeLayer* lifeLayer = dynamic_cast<LifeLayer*>(this->getNextInstance());;
    

    LifeInterfaceCompositeInterface* lifeInterfaceCompositeInterface = dynamic_cast<LifeInterfaceCompositeInterface*>(sourceLayerInterface);;
    

    Life* lifeInterface = lifeInterfaceCompositeInterface->getLifeInterface();;
    
lifeLayer->visit(lifeInterface);
    
}




        #endif //ORG_ALLBINARY_GAME_AG_LAYER_PICKUP_LIFE_LIFELAYERCIRCULARSTATICPOOL_CPP
