
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2025 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHSCREENTYPESFACTORY_CPP
        #define ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHSCREENTYPESFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/input/motion/button/TouchScreenTypesFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/input/motion/button/TouchScreenType.h")
#include "org/allbinary/input/motion/button/TouchScreenType.h"
#elif __has_include("TouchScreenType.h")
#include "TouchScreenType.h"
#endif


TouchScreenTypesFactory::TouchScreenTypesFactory() : FINGER(new TouchScreenType("Finger")), NOTOUCH(new TouchScreenType("No Touch")), STYLUS(new TouchScreenType("Stylus")), UNDEFINED(new TouchScreenType("Undefined")) {
        }
        auto TouchScreenTypesFactory::instance_owner() -> TouchScreenTypesFactory* { static std::unique_ptr<TouchScreenTypesFactory> value(new TouchScreenTypesFactory()); return value.get(); }
TouchScreenTypesFactory* TouchScreenTypesFactory::instance = TouchScreenTypesFactory::instance_owner();

    auto TouchScreenTypesFactory::getInstance() -> TouchScreenTypesFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return TouchScreenTypesFactory::instance;
}




        #endif //ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHSCREENTYPESFACTORY_CPP
