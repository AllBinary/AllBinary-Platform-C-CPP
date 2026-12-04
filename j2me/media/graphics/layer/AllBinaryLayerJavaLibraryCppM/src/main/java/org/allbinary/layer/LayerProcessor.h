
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
        



        #ifndef ORG_ALLBINARY_LAYER_LAYERPROCESSOR_H
        #define ORG_ALLBINARY_LAYER_LAYERPROCESSOR_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
class CommonStrings;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/layer/LayerProcessorInterface.h"
#if !__has_include("org/allbinary/layer/LayerManager.h") && __has_include("LayerManager.h")
#include "LayerManager.h"
#else
class LayerManager;
#endif
#if !__has_include("org/allbinary/layer/AllBinaryLayerManager.h") && __has_include("AllBinaryLayerManager.h")
#include "AllBinaryLayerManager.h"
#else
class AllBinaryLayerManager;
#endif
#if !__has_include("org/allbinary/layer/AllBinaryLayer.h") && __has_include("AllBinaryLayer.h")
#include "AllBinaryLayer.h"
#else
class AllBinaryLayer;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class LayerProcessor
            : public virtual Object
            , public virtual LayerProcessorInterface {

    /*protected*/ public: CommonStrings* commonStrings;

    private: LayerManager* layerManager;

public: LayerProcessor(LayerManager* layerManager);

                //@Throws(Exception.constructor)
            
    public: void processAt(AllBinaryLayerManager* allBinaryLayerManager, AllBinaryLayer* layerInterface, int32_t index);

                //@Throws(Exception.constructor)
            
    public: bool isProcessorLayer(AllBinaryLayer* layerInterface);

    public: LayerManager* getLayerManager();

                //@Throws(Exception.constructor)
            
    public: void process(AllBinaryLayerManager* allBinaryLayerManager);

};

            


        #endif //ORG_ALLBINARY_LAYER_LAYERPROCESSOR_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LAYER_LAYERPROCESSOR_H_COMPLETE)
        #define ORG_ALLBINARY_LAYER_LAYERPROCESSOR_H_COMPLETE
        #if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include("org/allbinary/layer/LayerProcessorInterface.h")
#include "org/allbinary/layer/LayerProcessorInterface.h"
#endif
#if __has_include("org/allbinary/layer/LayerManager.h")
#include "org/allbinary/layer/LayerManager.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayerManager.h")
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

        #endif
    
