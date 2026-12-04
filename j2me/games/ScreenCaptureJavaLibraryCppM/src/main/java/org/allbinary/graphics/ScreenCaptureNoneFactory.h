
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_SCREENCAPTURENONEFACTORY_H
        #define ORG_ALLBINARY_GRAPHICS_SCREENCAPTURENONEFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/graphics/ScreenCapture.h") && __has_include("ScreenCapture.h")
#include "ScreenCapture.h"
#else
class ScreenCapture;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ScreenCaptureNoneFactory
            : public virtual Object
             {

    private: static ScreenCapture* instance_owner();
    private: static ScreenCapture* instance;

    public: static ScreenCapture* getInstance();


            
    public: ScreenCaptureNoneFactory();
        
};

            


        #endif //ORG_ALLBINARY_GRAPHICS_SCREENCAPTURENONEFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_SCREENCAPTURENONEFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_SCREENCAPTURENONEFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/graphics/ScreenCapture.h")
#include "org/allbinary/graphics/ScreenCapture.h"
#endif

        #endif
    
