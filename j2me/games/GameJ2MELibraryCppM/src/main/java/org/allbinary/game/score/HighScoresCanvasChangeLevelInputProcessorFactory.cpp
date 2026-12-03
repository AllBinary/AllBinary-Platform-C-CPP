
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
        



        #ifndef ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_CPP
        #define ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/score/HighScoresCanvasChangeLevelInputProcessorFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/game/score/displayable/HighScoresCanvas.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/score/HighScoresCanvasInputProcessorFactoryInterface.h")
#include "org/allbinary/game/score/HighScoresCanvasInputProcessorFactoryInterface.h"
#elif __has_include("HighScoresCanvasInputProcessorFactoryInterface.h")
#include "HighScoresCanvasInputProcessorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresCanvasLevelChangeInputProcessor.h")
#include "org/allbinary/game/score/HighScoresCanvasLevelChangeInputProcessor.h"
#elif __has_include("HighScoresCanvasLevelChangeInputProcessor.h")
#include "HighScoresCanvasLevelChangeInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresCanvasInputProcessor.h")
#include "org/allbinary/game/score/HighScoresCanvasInputProcessor.h"
#elif __has_include("HighScoresCanvasInputProcessor.h")
#include "HighScoresCanvasInputProcessor.h"
#endif


HighScoresCanvasChangeLevelInputProcessorFactory::HighScoresCanvasChangeLevelInputProcessorFactory() {
        }
        
    auto HighScoresCanvasChangeLevelInputProcessorFactory::getInstance(HighScoresCanvas* highScoresCanvas) -> HighScoresCanvasInputProcessor*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new HighScoresCanvasLevelChangeInputProcessor(highScoresCanvas);
}




        #endif //ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_CPP
