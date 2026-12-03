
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_NOPLAYERGAMEINPUT_CPP
        #define ORG_ALLBINARY_GAME_INPUT_NOPLAYERGAMEINPUT_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/NoPlayerGameInput.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/input/event/GameKeyEvent.h>

      
#include <org/allbinary/util/BasicArrayListD.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#elif __has_include("PlayerGameInput.h")
#include "PlayerGameInput.h"
#endif

auto NoPlayerGameInput::SINGLETON_owner() -> NoPlayerGameInput* { static std::unique_ptr<NoPlayerGameInput> value(new NoPlayerGameInput()); return value.get(); }
NoPlayerGameInput* NoPlayerGameInput::SINGLETON = NoPlayerGameInput::SINGLETON_owner();

    auto NoPlayerGameInput::getInstance() -> NoPlayerGameInput*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NoPlayerGameInput::SINGLETON;
}


NoPlayerGameInput::NoPlayerGameInput() : PlayerGameInput(new BasicArrayListD(), new BasicArrayListD(),  -1){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}

//@Synchronized //TWB - This is not allowed for CPP native. Instead use Coroutine logic instead.

    auto NoPlayerGameInput::onDownGameKeyEvent(GameKeyEvent* gameKeyEvent) -> void{
}

//@Synchronized //TWB - This is not allowed for CPP native. Instead use Coroutine logic instead.

    auto NoPlayerGameInput::onUpGameKeyEvent(GameKeyEvent* gameKeyEvent) -> void{
}




        #endif //ORG_ALLBINARY_GAME_INPUT_NOPLAYERGAMEINPUT_CPP
