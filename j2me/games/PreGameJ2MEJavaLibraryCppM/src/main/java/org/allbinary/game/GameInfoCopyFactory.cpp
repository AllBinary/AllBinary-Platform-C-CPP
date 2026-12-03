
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
        



        #ifndef ORG_ALLBINARY_GAME_GAMEINFOCOPYFACTORY_CPP
        #define ORG_ALLBINARY_GAME_GAMEINFOCOPYFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/GameInfoCopyFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/GameInfo.h")
#include "org/allbinary/game/GameInfo.h"
#elif __has_include("GameInfo.h")
#include "GameInfo.h"
#endif


GameInfoCopyFactory::GameInfoCopyFactory() {
        }
        
    auto GameInfoCopyFactory::getInstanceMaxLevel(GameInfo* gameInfo, int32_t maxLevel) -> GameInfo*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new GameInfo(gameInfo->getGameType(), gameInfo->getGameMode(), gameInfo->getPlayerType(), maxLevel, gameInfo->getCurrentLevel());
}


    auto GameInfoCopyFactory::getInstance(GameInfo* gameInfo) -> GameInfo*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new GameInfo(gameInfo->getGameType(), gameInfo->getGameMode(), gameInfo->getPlayerType(), gameInfo->getHighestLevel(), gameInfo->getCurrentLevel());
}




        #endif //ORG_ALLBINARY_GAME_GAMEINFOCOPYFACTORY_CPP
