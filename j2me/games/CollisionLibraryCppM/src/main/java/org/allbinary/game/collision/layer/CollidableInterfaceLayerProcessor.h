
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
        



        #ifndef ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_H
        #define ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class CollidableInterfaceCompositeInterface;
class CollidableCompositeLayer;
class AllBinaryLayer;
class AllBinaryLayerManager;
#include <org/allbinary/layer/LayerProcessor.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/collision/layer/CollidableInterfaceLayerManager.h") && __has_include("CollidableInterfaceLayerManager.h")
#include "CollidableInterfaceLayerManager.h"
#else
class CollidableInterfaceLayerManager;
#endif
#if !__has_include("org/allbinary/game/collision/layer/AllBinaryCollisionManager.h") && __has_include("AllBinaryCollisionManager.h")
#include "AllBinaryCollisionManager.h"
#else
class AllBinaryCollisionManager;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class CollidableInterfaceLayerProcessor: public LayerProcessor {

public: CollidableInterfaceLayerProcessor();

                //@Throws(Exception.constructor)
            
    public: void processAt(AllBinaryLayerManager* allBinaryLayerManager, AllBinaryLayer* layerInterface, int32_t index);

    public: bool isProcessorLayer(AllBinaryLayer* layerInterface);


};

            


        #endif //ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_COLLISION_LAYER_COLLIDABLEINTERFACELAYERPROCESSOR_H_COMPLETE
        #if __has_include(<org/allbinary/game/collision/CollidableInterfaceCompositeInterface.h>)
#include <org/allbinary/game/collision/CollidableInterfaceCompositeInterface.h>
#endif
#if __has_include(<org/allbinary/game/layer/CollidableCompositeLayer.h>)
#include <org/allbinary/game/layer/CollidableCompositeLayer.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayer.h>)
#include <org/allbinary/layer/AllBinaryLayer.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayerManager.h>)
#include <org/allbinary/layer/AllBinaryLayerManager.h>
#endif
#if __has_include(<org/allbinary/layer/LayerProcessor.h>)
#include <org/allbinary/layer/LayerProcessor.h>
#endif
#if __has_include("org/allbinary/game/collision/layer/CollidableInterfaceLayerManager.h")
#include "org/allbinary/game/collision/layer/CollidableInterfaceLayerManager.h"
#endif
#if __has_include("org/allbinary/game/collision/layer/AllBinaryCollisionManager.h")
#include "org/allbinary/game/collision/layer/AllBinaryCollisionManager.h"
#endif

        #endif
    
