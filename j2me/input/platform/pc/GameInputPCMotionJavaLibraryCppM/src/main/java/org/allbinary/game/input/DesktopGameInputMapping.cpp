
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_DESKTOPGAMEINPUTMAPPING_CPP
        #define ORG_ALLBINARY_GAME_INPUT_DESKTOPGAMEINPUTMAPPING_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/DesktopGameInputMapping.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/input/mapping/InputToGameKeyMapping.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/PCGameInputMapping.h")
#include "org/allbinary/game/input/PCGameInputMapping.h"
#elif __has_include("PCGameInputMapping.h")
#include "PCGameInputMapping.h"
#endif
#if __has_include("org/allbinary/game/input/DesktopDefaultGameInputMapping.h")
#include "org/allbinary/game/input/DesktopDefaultGameInputMapping.h"
#elif __has_include("DesktopDefaultGameInputMapping.h")
#include "DesktopDefaultGameInputMapping.h"
#endif


DesktopGameInputMapping::DesktopGameInputMapping() {
        }
        
    auto DesktopGameInputMapping::getDefault() -> InputToGameKeyMapping*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return (new DesktopDefaultGameInputMapping())->getInputMapping();;
}




        #endif //ORG_ALLBINARY_GAME_INPUT_DESKTOPGAMEINPUTMAPPING_CPP
