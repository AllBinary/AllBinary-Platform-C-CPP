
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_GAMEINPUTPROCESSORUTIL_H
        #define ORG_ALLBINARY_GAME_INPUT_GAMEINPUTPROCESSORUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/input/GameInputProcessor.h") && __has_include("GameInputProcessor.h")
#include "GameInputProcessor.h"
#else
class GameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/input/InputFactory.h") && __has_include("InputFactory.h")
#include "InputFactory.h"
#else
class InputFactory;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class GameInputProcessorUtil
            : public virtual Object
             {

    public: static void init(std::vector<GameInputProcessor*> inputProcessorArray);


            
    public: GameInputProcessorUtil();
        
};

            


        #endif //ORG_ALLBINARY_GAME_INPUT_GAMEINPUTPROCESSORUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_INPUT_GAMEINPUTPROCESSORUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_INPUT_GAMEINPUTPROCESSORUTIL_H_COMPLETE
        #if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif

        #endif
    
