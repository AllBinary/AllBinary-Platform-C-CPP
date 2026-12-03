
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_SCREENCAPTUREFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_SCREENCAPTUREFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/ScreenCaptureFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/ScreenCaptureNoneFactory.h")
#include "org/allbinary/graphics/ScreenCaptureNoneFactory.h"
#elif __has_include("ScreenCaptureNoneFactory.h")
#include "ScreenCaptureNoneFactory.h"
#endif
#if __has_include("org/allbinary/graphics/ScreenCapture.h")
#include "org/allbinary/graphics/ScreenCapture.h"
#elif __has_include("ScreenCapture.h")
#include "ScreenCapture.h"
#endif


ScreenCaptureFactory::ScreenCaptureFactory() {
        }
        decltype(ScreenCaptureFactory::instance) ScreenCaptureFactory::instance = ScreenCaptureNoneFactory::getInstance();

    auto ScreenCaptureFactory::getInstance() -> ScreenCapture*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ScreenCaptureFactory::instance;
}




        #endif //ORG_ALLBINARY_GRAPHICS_SCREENCAPTUREFACTORY_CPP
