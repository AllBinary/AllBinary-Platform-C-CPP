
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
        



        #ifndef ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_CPP
        #define ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/collision/layer/CollidableInterfaceLayerProcessor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/collision/CollidableInterfaceCompositeInterface.h>

      
#include <org/allbinary/game/layer/CollidableCompositeLayer.h>

      
#include <org/allbinary/layer/AllBinaryLayer.h>

      
#include <org/allbinary/layer/AllBinaryLayerManager.h>

      
#include <org/allbinary/layer/LayerProcessor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/collision/layer/CollidableInterfaceLayerManager.h")
#include "org/allbinary/game/collision/layer/CollidableInterfaceLayerManager.h"
#elif __has_include("CollidableInterfaceLayerManager.h")
#include "CollidableInterfaceLayerManager.h"
#endif
#if __has_include("org/allbinary/game/collision/layer/AllBinaryCollisionManager.h")
#include "org/allbinary/game/collision/layer/AllBinaryCollisionManager.h"
#elif __has_include("AllBinaryCollisionManager.h")
#include "AllBinaryCollisionManager.h"
#endif


CollidableInterfaceLayerProcessor::CollidableInterfaceLayerProcessor() : LayerProcessor(new CollidableInterfaceLayerManager()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


                //@Throws(Exception.constructor)
            
    auto CollidableInterfaceLayerProcessor::processAt(AllBinaryLayerManager* allBinaryLayerManager, AllBinaryLayer* layerInterface, int32_t index) -> void{

    CollidableInterfaceCompositeInterface* collidableInterfaceCompositeInterface = dynamic_cast<CollidableInterfaceCompositeInterface*>(layerInterface);;
    

                        if(collidableInterfaceCompositeInterface->getCollidableInferface()->isCollidable(dynamic_cast<CollidableCompositeLayer*>(collidableInterfaceCompositeInterface)))
                        
                                    {
                                    AllBinaryCollisionManager::getInstance()->process(this->getLayerManager(), collidableInterfaceCompositeInterface, index);
    

                                    }
                                
}


    auto CollidableInterfaceLayerProcessor::isProcessorLayer(AllBinaryLayer* layerInterface) -> bool{

                        if(layerInterface->implmentsCollidableInterface())
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return true;

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return false;

                        }
                            
}




        #endif //ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_CPP
