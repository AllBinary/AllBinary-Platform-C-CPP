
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
        



        #ifndef ORG_ALLBINARY_LAYER_ALLBINARYLAYERFACTORY_CPP
        #define ORG_ALLBINARY_LAYER_ALLBINARYLAYERFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/layer/AllBinaryLayerFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/graphics/Rectangle.h>

      
#include <org/allbinary/logic/string/StringUtil.h>

      
#include <org/allbinary/view/ViewPosition.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/layer/AllBinaryLayerFactoryInterface.h")
#include "org/allbinary/layer/AllBinaryLayerFactoryInterface.h"
#elif __has_include("AllBinaryLayerFactoryInterface.h")
#include "AllBinaryLayerFactoryInterface.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#elif __has_include("AllBinaryLayer.h")
#include "AllBinaryLayer.h"
#endif


AllBinaryLayerFactory::AllBinaryLayerFactory(Rectangle* rectangle){
this->rectangle= rectangle;
    
}


    auto AllBinaryLayerFactory::getInstance() -> AllBinaryLayer*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new AllBinaryLayer(StringUtil::getInstance()->EMPTY_STRING, this->rectangle, ViewPosition::getInstanceD());
}




        #endif //ORG_ALLBINARY_LAYER_ALLBINARYLAYERFACTORY_CPP
