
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
        



        #ifndef ORG_ALLBINARY_GAME_SCORE_NOHIGHSCORESFACTORY_CPP
        #define ORG_ALLBINARY_GAME_SCORE_NOHIGHSCORESFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/score/NoHighScoresFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/GameInfo.h>

      
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/score/HighScoresBase.h")
#include "org/allbinary/game/score/HighScoresBase.h"
#elif __has_include("HighScoresBase.h")
#include "HighScoresBase.h"
#endif
#if __has_include("org/allbinary/game/score/HighScores.h")
#include "org/allbinary/game/score/HighScores.h"
#elif __has_include("HighScores.h")
#include "HighScores.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresResultsListener.h")
#include "org/allbinary/game/score/HighScoresResultsListener.h"
#elif __has_include("HighScoresResultsListener.h")
#include "HighScoresResultsListener.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresHelperBase.h")
#include "org/allbinary/game/score/HighScoresHelperBase.h"
#elif __has_include("HighScoresHelperBase.h")
#include "HighScoresHelperBase.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresHelperBaseInterface.h")
#include "org/allbinary/game/score/HighScoresHelperBaseInterface.h"
#elif __has_include("HighScoresHelperBaseInterface.h")
#include "HighScoresHelperBaseInterface.h"
#endif

auto NoHighScoresFactory::instance_owner() -> NoHighScoresFactory* { static std::unique_ptr<NoHighScoresFactory> value(new NoHighScoresFactory()); return value.get(); }
NoHighScoresFactory* NoHighScoresFactory::instance = NoHighScoresFactory::instance_owner();

    auto NoHighScoresFactory::getInstance() -> NoHighScoresFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NoHighScoresFactory::instance;
}


NoHighScoresFactory::NoHighScoresFactory() : logUtil(LogUtil::getInstance()), NO_HIGH_SCORES({}){
}


    auto NoHighScoresFactory::fetchHighScores(GameInfo* gameInfo, HighScoresResultsListener* highScoresResultsListener) -> void{
this->logUtil->putF("Getting No HighScores", this, "fetchHighScores");
    
highScoresResultsListener->setHighScoresArray(this->NO_HIGH_SCORES);
    
}


    auto NoHighScoresFactory::createHighScoresHelper() -> HighScoresHelperBaseInterface*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new HighScoresHelperBase();
}




        #endif //ORG_ALLBINARY_GAME_SCORE_NOHIGHSCORESFACTORY_CPP
