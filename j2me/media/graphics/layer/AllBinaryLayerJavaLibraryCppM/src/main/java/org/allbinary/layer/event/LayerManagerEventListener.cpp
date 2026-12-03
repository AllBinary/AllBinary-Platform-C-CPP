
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
        



        #ifndef ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENER_CPP
        #define ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/layer/event/LayerManagerEventListener.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/layer/event/LayerManagerEventListenerInterface.h")
#include "org/allbinary/layer/event/LayerManagerEventListenerInterface.h"
#elif __has_include("LayerManagerEventListenerInterface.h")
#include "LayerManagerEventListenerInterface.h"
#endif
#if __has_include("org/allbinary/layer/event/LayerManagerEvent.h")
#include "org/allbinary/layer/event/LayerManagerEvent.h"
#elif __has_include("LayerManagerEvent.h")
#include "LayerManagerEvent.h"
#endif


LayerManagerEventListener::LayerManagerEventListener() {
        }
        
    auto LayerManagerEventListener::onEvent(AllBinaryEventObject* eventObject) -> void{
}


                //@Throws(Exception.constructor)
            
    auto LayerManagerEventListener::onCreateLayerManagerEvent(LayerManagerEvent* layerManagerEvent) -> void{
}


                //@Throws(Exception.constructor)
            
    auto LayerManagerEventListener::onDeleteLayerManagerEvent(LayerManagerEvent* layerManagerEvent) -> void{
}




        #endif //ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENER_CPP
