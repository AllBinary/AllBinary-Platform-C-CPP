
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPBEHAVIOR_CPP
        #define ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPBEHAVIOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/pickup/PickupBehavior.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/health/HealthInterfaceCompositeInterface.h>

      
#include <org/allbinary/game/layer/CollidableCompositeLayer.h>

      
#include <org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h>

      
#include <org/allbinary/game/part/CountedLayerInterfaceFactoryPart.h>

      
#include <org/allbinary/game/part/PartInterface.h>

      
#include <org/allbinary/logic/NullUtil.h>

      
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/logic/communication/log/PreLogUtil.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/layer/pickup/PickupBehaviorInterface.h")
#include "org/allbinary/game/layer/pickup/PickupBehaviorInterface.h"
#elif __has_include("PickupBehaviorInterface.h")
#include "PickupBehaviorInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickupProcessorInterface.h")
#include "org/allbinary/game/layer/pickup/PickupProcessorInterface.h"
#elif __has_include("PickupProcessorInterface.h")
#include "PickupProcessorInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h"
#elif __has_include("PickedUpLayerInterfaceFactoryInterface.h")
#include "PickedUpLayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerType.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerType.h"
#elif __has_include("PickedUpLayerType.h")
#include "PickedUpLayerType.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerTypeFactory.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerTypeFactory.h"
#elif __has_include("PickedUpLayerTypeFactory.h")
#include "PickedUpLayerTypeFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactoryInterface.h"
#elif __has_include("CountedPickedUpLayerInterfaceFactoryInterface.h")
#include "CountedPickedUpLayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterface.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterface.h"
#elif __has_include("PickedUpLayerInterface.h")
#include "PickedUpLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h")
#include "org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h"
#elif __has_include("CountedPickedUpLayerInterfaceFactory.h")
#include "CountedPickedUpLayerInterfaceFactory.h"
#endif

decltype(PickupBehavior::NULL_PICKUP_BEHAVIOR) PickupBehavior::NULL_PICKUP_BEHAVIOR = NullUtil::getInstance()->NULL_OBJECT;

    auto PickupBehavior::getNullInstance() -> PickupBehavior*{

                        if(PickupBehavior::NULL_PICKUP_BEHAVIOR == NullUtil::getInstance()->NULL_OBJECT)
                        
                                    {
                                    PickupBehavior::NULL_PICKUP_BEHAVIOR= new PickupBehavior(CollidableCompositeLayer::getNullInstance(), int32_t(0));
    

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return dynamic_cast<PickupBehavior*>(PickupBehavior::NULL_PICKUP_BEHAVIOR);
}


PickupBehavior::PickupBehavior(CollidableCompositeLayer* ownerLayerInterface, int32_t countedIndex) : logUtil(LogUtil::getInstance()){
this->ownerLayerInterface= ownerLayerInterface;
    
this->countedIndex= countedIndex;
    
}


    auto PickupBehavior::doPickup(PickupProcessorInterface* pickupProcessorInterface) -> void{

        try {
            
    HealthInterfaceCompositeInterface* healthInterfaceCompositeInterface = dynamic_cast<HealthInterfaceCompositeInterface*>(this->ownerLayerInterface);;
    

                        if(healthInterfaceCompositeInterface->getHealthInterface()->isAlive())
                        
                                    {
                                    pickupProcessorInterface->process(this->ownerLayerInterface);
    

                                    }
                                

                //: 
} catch(Exception& e) 
            {

    CommonStrings* commonStrings = CommonStrings::getInstance();;
    
this->logUtil->put(commonStrings->EXCEPTION, this, "doPickup", &e);
    
}

}


    auto PickupBehavior::doPickupLayer(PickedUpLayerInterface* pickupLayerInterface) -> void{

        try {
            
    PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactoryInterface = pickupLayerInterface->getPickedUpLayerInterfaceFactoryInterface();;
    

    PickedUpLayerType* pickedUpLayerType = pickedUpLayerInterfaceFactoryInterface->getPickedUpLayerType();;
    

    PickedUpLayerTypeFactory* pickedUpLayerTypeFactory = PickedUpLayerTypeFactory::getInstance();;
    

                        if((dynamic_cast<const void*>(pickedUpLayerType) == dynamic_cast<const void*>(pickedUpLayerTypeFactory->BEAM)) || (dynamic_cast<const void*>(pickedUpLayerType) == dynamic_cast<const void*>(pickedUpLayerTypeFactory->MINE)) || (dynamic_cast<const void*>(pickedUpLayerType) == dynamic_cast<const void*>(pickedUpLayerTypeFactory->PROJECTILE)) || (dynamic_cast<const void*>(pickedUpLayerType) == dynamic_cast<const void*>(pickedUpLayerTypeFactory->ENHANCEMENT)))
                        
                                    {
                                    this->add(dynamic_cast<CountedPickedUpLayerInterfaceFactoryInterface*>(pickedUpLayerInterfaceFactoryInterface));
    

                                    }
                                
                             else 
                        if(pickedUpLayerInterfaceFactoryInterface->getPickedUpLayerType() == pickedUpLayerTypeFactory->PART)
                        
                                    {
                                    
    CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer = dynamic_cast<CollidableDestroyableDamageableLayer*>(this->ownerLayerInterface);;
    
collidableDestroyableDamageableLayer->addPart(pickedUpLayerInterfaceFactoryInterface);
    

                                    }
                                
                             else 
                        if((dynamic_cast<const void*>(pickedUpLayerType) == dynamic_cast<const void*>(pickedUpLayerTypeFactory->NONE)))
                        
                                    {
                                    
                                    }
                                
                        else {
                            
    PickupProcessorInterface* pickupProcessorInterface = dynamic_cast<PickupProcessorInterface*>(pickedUpLayerInterfaceFactoryInterface);;
    
this->doPickup(pickupProcessorInterface);
    

                        }
                            
pickupLayerInterface->setPickedUp();
    

                //: 
} catch(Exception& e) 
            {

    CommonStrings* commonStrings = CommonStrings::getInstance();;
    
PreLogUtil::putOE(commonStrings->EXCEPTION, this, "doPickup", &e);
    
}

}


    auto PickupBehavior::add(CountedPickedUpLayerInterfaceFactoryInterface* countedPickedUpLayerInterfaceFactoryInterface) -> void{

    int32_t partIndex = countedPickedUpLayerInterfaceFactoryInterface->getId() +this->countedIndex;;
    
this->addAt(countedPickedUpLayerInterfaceFactoryInterface, partIndex);
    
}


    auto PickupBehavior::addAt(CountedPickedUpLayerInterfaceFactoryInterface* countedPickedUpLayerInterfaceFactoryInterface, int32_t partIndex) -> void{

    CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer = dynamic_cast<CollidableDestroyableDamageableLayer*>(this->ownerLayerInterface);;
    

    CountedLayerInterfaceFactoryPart* countedLayerInterfaceFactory = dynamic_cast<CountedLayerInterfaceFactoryPart*>(collidableDestroyableDamageableLayer->getPartInterfaceArray()[partIndex]);;
    
countedLayerInterfaceFactory->setTotal(countedLayerInterfaceFactory->getTotal() +countedPickedUpLayerInterfaceFactoryInterface->getTotal());
    
}


    auto PickupBehavior::getFirstAvailableCountedLayerInterfaceFactory(std::vector<PickedUpLayerType*> pickedUpLayerTypeArray) -> CountedLayerInterfaceFactoryPart*{

    CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer = dynamic_cast<CollidableDestroyableDamageableLayer*>(this->ownerLayerInterface);;
    

    std::vector<PartInterface*> partInterfaceArray = collidableDestroyableDamageableLayer->getPartInterfaceArray();;
    

    int32_t size = partInterfaceArray.size();;
    

    CountedLayerInterfaceFactoryPart* nextCountedLayerInterfaceFactory;;
    

    CountedPickedUpLayerInterfaceFactory* countedPickedUpLayerInterfaceFactory;;
    



        
                        for (
    int32_t index = this->countedIndex;index < size; index++)
        {
nextCountedLayerInterfaceFactory= dynamic_cast<CountedLayerInterfaceFactoryPart*>(collidableDestroyableDamageableLayer->getPartInterfaceArray()[index]);
    
countedPickedUpLayerInterfaceFactory= nextCountedLayerInterfaceFactory->getCountedPickedUpLayerInterfaceFactory();
    



        
                        for (
    int32_t index2 = pickedUpLayerTypeArray.size();--index2 >= 0; )
        {

                        if(countedPickedUpLayerInterfaceFactory->getPickedUpLayerType() == pickedUpLayerTypeArray[index2])
                        
                                    {
                                    
                        if(nextCountedLayerInterfaceFactory->getTotal() > 0)
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return nextCountedLayerInterfaceFactory;

                                    }
                                

                                    }
                                
}

}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return CountedLayerInterfaceFactoryPart::NULL_COUNTED_LAYER_INTERFACE_FACTORY;
}


                //@Throws(Exception.constructor)
            
    auto PickupBehavior::getCountedLayerInterfaceFactoryForSlot(int32_t slotIndex) -> CountedLayerInterfaceFactoryPart*{

    int32_t currentSlot = 0;;
    

    CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer = dynamic_cast<CollidableDestroyableDamageableLayer*>(this->ownerLayerInterface);;
    

    std::vector<PartInterface*> partInterfaceArray = collidableDestroyableDamageableLayer->getPartInterfaceArray();;
    

    int32_t size = partInterfaceArray.size();;
    

    CountedLayerInterfaceFactoryPart* nextCountedLayerInterfaceFactory;;
    



        
                        for (
    int32_t index = this->countedIndex;index < size; index++)
        {
nextCountedLayerInterfaceFactory= dynamic_cast<CountedLayerInterfaceFactoryPart*>(collidableDestroyableDamageableLayer->getPartInterfaceArray()[index]);
    

                        if(nextCountedLayerInterfaceFactory->getTotal() > 0)
                        
                                    {
                                    
                        if(currentSlot == slotIndex)
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return nextCountedLayerInterfaceFactory;

                                    }
                                
                        else {
                            currentSlot++;
    

                        }
                            

                                    }
                                
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return CountedLayerInterfaceFactoryPart::NULL_COUNTED_LAYER_INTERFACE_FACTORY;
}


    auto PickupBehavior::getCountedIndex() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->countedIndex;
}




        #endif //ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPBEHAVIOR_CPP
