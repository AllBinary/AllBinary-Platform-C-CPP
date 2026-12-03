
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_BASESCALABLE_CPP
        #define ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_BASESCALABLE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/displayable/BaseScalable.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/displayable/ScalableListener.h")
#include "org/allbinary/graphics/displayable/ScalableListener.h"
#elif __has_include("ScalableListener.h")
#include "ScalableListener.h"
#endif


BaseScalable::BaseScalable() {
        }
        
    auto BaseScalable::getRatio(float ratio) -> float{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return static_cast<float>(1);
}


    auto BaseScalable::getLeft(int32_t xOffset) -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return  -1;
}


    auto BaseScalable::getTop(int32_t yOffset) -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return  -1;
}


    auto BaseScalable::scale(float ratio) -> void{
}




        #endif //ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_BASESCALABLE_CPP
