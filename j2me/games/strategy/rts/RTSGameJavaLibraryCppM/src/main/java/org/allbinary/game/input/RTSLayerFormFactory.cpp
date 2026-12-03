
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2003 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_CPP
        #define ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/RTSLayerFormFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/RuntimeException.h"
        
#include <org/allbinary/game/layer/RTSLayer.h>

      
#include <org/allbinary/graphics/form/ScrollSelectionForm.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/RTSLayerFormFactoryInterface.h")
#include "org/allbinary/game/input/RTSLayerFormFactoryInterface.h"
#elif __has_include("RTSLayerFormFactoryInterface.h")
#include "RTSLayerFormFactoryInterface.h"
#endif


RTSLayerFormFactory::RTSLayerFormFactory() {
        }
        
    auto RTSLayerFormFactory::getInstance(RTSLayer* rtsLayer) -> ScrollSelectionForm*{



                            throw RuntimeException();
                    
}




        #endif //ORG_ALLBINARY_GAME_INPUT_RTSLAYERFORMFACTORY_CPP
