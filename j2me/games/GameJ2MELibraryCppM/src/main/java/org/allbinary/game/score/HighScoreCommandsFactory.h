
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
        



        #ifndef ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_H
        #define ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class Command;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/score/HighScoreCommandsBaseFactory.h"
#if !__has_include("org/allbinary/game/score/HighScoreCommands.h") && __has_include("HighScoreCommands.h")
#include "HighScoreCommands.h"
#else
class HighScoreCommands;
#endif
#if !__has_include("org/allbinary/game/score/Object.h") && __has_include("Object.h")
#include "Object.h"
#else
class Object;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class HighScoreCommandsFactory: public HighScoreCommandsBaseFactory {

    private: static HighScoreCommandsFactory* instance_owner();
    private: static HighScoreCommandsFactory* instance;

    public: static HighScoreCommandsFactory* getInstance();

private: HighScoreCommandsFactory();


};

            


        #endif //ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_SCORE_HIGHSCORECOMMANDSFACTORY_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Command.h>)
#include <javax/microedition/lcdui/Command.h>
#endif
#if __has_include("org/allbinary/game/score/HighScoreCommandsBaseFactory.h")
#include "org/allbinary/game/score/HighScoreCommandsBaseFactory.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoreCommands.h")
#include "org/allbinary/game/score/HighScoreCommands.h"
#endif
#if __has_include("org/allbinary/game/score/Object.h")
#include "org/allbinary/game/score/Object.h"
#endif

        #endif
    
