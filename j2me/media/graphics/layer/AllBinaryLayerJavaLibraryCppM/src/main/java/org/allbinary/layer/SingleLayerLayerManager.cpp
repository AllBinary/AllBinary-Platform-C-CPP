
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
        



        #ifndef ORG_ALLBINARY_LAYER_SINGLELAYERLAYERMANAGER_CPP
        #define ORG_ALLBINARY_LAYER_SINGLELAYERLAYERMANAGER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/layer/SingleLayerLayerManager.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/layer/LayerManager.h")
#include "org/allbinary/layer/LayerManager.h"
#elif __has_include("LayerManager.h")
#include "LayerManager.h"
#endif
#if __has_include("org/allbinary/layer/LayerManagerNoDebug.h")
#include "org/allbinary/layer/LayerManagerNoDebug.h"
#elif __has_include("LayerManagerNoDebug.h")
#include "LayerManagerNoDebug.h"
#endif


SingleLayerLayerManager::SingleLayerLayerManager() : LayerManager(LayerManagerNoDebug::getInstance()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}




        #endif //ORG_ALLBINARY_LAYER_SINGLELAYERLAYERMANAGER_CPP
