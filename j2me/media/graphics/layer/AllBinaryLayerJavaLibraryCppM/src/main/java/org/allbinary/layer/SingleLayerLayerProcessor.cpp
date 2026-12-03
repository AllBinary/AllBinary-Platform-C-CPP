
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
        



        #ifndef ORG_ALLBINARY_LAYER_SINGLELAYERLAYERPROCESSOR_CPP
        #define ORG_ALLBINARY_LAYER_SINGLELAYERLAYERPROCESSOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/layer/SingleLayerLayerProcessor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/layer/LayerProcessor.h")
#include "org/allbinary/layer/LayerProcessor.h"
#elif __has_include("LayerProcessor.h")
#include "LayerProcessor.h"
#endif
#if __has_include("org/allbinary/layer/SingleLayerLayerManager.h")
#include "org/allbinary/layer/SingleLayerLayerManager.h"
#elif __has_include("SingleLayerLayerManager.h")
#include "SingleLayerLayerManager.h"
#endif
#if __has_include("org/allbinary/layer/LayerManager.h")
#include "org/allbinary/layer/LayerManager.h"
#elif __has_include("LayerManager.h")
#include "LayerManager.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#elif __has_include("AllBinaryLayer.h")
#include "AllBinaryLayer.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayerManager.h")
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#elif __has_include("AllBinaryLayerManager.h")
#include "AllBinaryLayerManager.h"
#endif


SingleLayerLayerProcessor::SingleLayerLayerProcessor() : LayerProcessor(new SingleLayerLayerManager()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


                //@Throws(Exception.constructor)
            
    auto SingleLayerLayerProcessor::process(AllBinaryLayerManager* allBinaryLayerManager) -> void{

    LayerManager* layerManager = this->getLayerManager();;
    
this->processAt(allBinaryLayerManager, dynamic_cast<AllBinaryLayer*>(layerManager->getLayerAt(int32_t(0))), int32_t(0));
    
}




        #endif //ORG_ALLBINARY_LAYER_SINGLELAYERLAYERPROCESSOR_CPP
