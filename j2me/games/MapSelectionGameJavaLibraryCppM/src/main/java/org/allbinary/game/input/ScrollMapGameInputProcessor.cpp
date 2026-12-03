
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_CPP
        #define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/ScrollMapGameInputProcessor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#elif __has_include("GameInputProcessor.h")
#include "GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#elif __has_include("ScrollMapPlayerGameInput.h")
#include "ScrollMapPlayerGameInput.h"
#endif


ScrollMapGameInputProcessor::ScrollMapGameInputProcessor(ScrollMapPlayerGameInput* scrollMapPlayerGameInput){
this->scrollMapPlayerGameInput= scrollMapPlayerGameInput;
    
}




        #endif //ORG_ALLBINARY_GAME_INPUT_SCROLLMAPGAMEINPUTPROCESSOR_CPP
