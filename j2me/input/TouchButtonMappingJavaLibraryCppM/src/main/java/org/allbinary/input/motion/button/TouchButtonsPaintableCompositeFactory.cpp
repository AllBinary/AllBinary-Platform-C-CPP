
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONSPAINTABLECOMPOSITEFACTORY_CPP
        #define ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONSPAINTABLECOMPOSITEFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/input/motion/button/TouchButtonsPaintableCompositeFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/game/input/mapping/InputMappingInterface.h>

      
#include <org/allbinary/graphics/color/BasicColor.h>

      
#include <org/allbinary/graphics/paint/ProcessPaintable.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/input/motion/button/TouchButtonsPaintableComposite.h")
#include "org/allbinary/input/motion/button/TouchButtonsPaintableComposite.h"
#elif __has_include("TouchButtonsPaintableComposite.h")
#include "TouchButtonsPaintableComposite.h"
#endif


TouchButtonsPaintableCompositeFactory::TouchButtonsPaintableCompositeFactory() {
        }
        
    auto TouchButtonsPaintableCompositeFactory::getInstance(InputMappingInterface* inputMappingInterface, BasicColor* basicColor) -> ProcessPaintable*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new TouchButtonsPaintableComposite(inputMappingInterface, basicColor);
}




        #endif //ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONSPAINTABLECOMPOSITEFACTORY_CPP
