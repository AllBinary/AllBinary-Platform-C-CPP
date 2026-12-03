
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
        



        #ifndef ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_CPP
        #define ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/score/HighScoreCommandsFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <javax/microedition/lcdui/Command.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/score/HighScoreCommandsBaseFactory.h")
#include "org/allbinary/game/score/HighScoreCommandsBaseFactory.h"
#elif __has_include("HighScoreCommandsBaseFactory.h")
#include "HighScoreCommandsBaseFactory.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoreCommands.h")
#include "org/allbinary/game/score/HighScoreCommands.h"
#elif __has_include("HighScoreCommands.h")
#include "HighScoreCommands.h"
#endif
#if __has_include("org/allbinary/game/score/Object.h")
#include "org/allbinary/game/score/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif

auto HighScoreCommandsFactory::instance_owner() -> HighScoreCommandsFactory* { static std::unique_ptr<HighScoreCommandsFactory> value(new HighScoreCommandsFactory()); return value.get(); }
HighScoreCommandsFactory* HighScoreCommandsFactory::instance = HighScoreCommandsFactory::instance_owner();

    auto HighScoreCommandsFactory::getInstance() -> HighScoreCommandsFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return HighScoreCommandsFactory::instance;
}


HighScoreCommandsFactory::HighScoreCommandsFactory() : HighScoreCommandsBaseFactory(std::vector<Command*>
                                                {
                                                    HighScoreCommands::getInstance()->PERSONAL,HighScoreCommands::getInstance()->WORLD
                                                }){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}




        #endif //ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_CPP
