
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
        



        #ifndef ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_H
        #define ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class HighScoresCanvas;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/score/HighScoresCanvasInputProcessorFactoryInterface.h"
#if !__has_include("org/allbinary/game/score/HighScoresCanvasLevelChangeInputProcessor.h") && __has_include("HighScoresCanvasLevelChangeInputProcessor.h")
#include "HighScoresCanvasLevelChangeInputProcessor.h"
#else
class HighScoresCanvasLevelChangeInputProcessor;
#endif
#if !__has_include("org/allbinary/game/score/HighScoresCanvasInputProcessor.h") && __has_include("HighScoresCanvasInputProcessor.h")
#include "HighScoresCanvasInputProcessor.h"
#else
class HighScoresCanvasInputProcessor;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class HighScoresCanvasChangeLevelInputProcessorFactory
            : public virtual Object
            , public virtual HighScoresCanvasInputProcessorFactoryInterface {


            
    public: HighScoresCanvasChangeLevelInputProcessorFactory();
        
    public: HighScoresCanvasInputProcessor* getInstance(HighScoresCanvas* highScoresCanvas);

};

            


        #endif //ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_SCORE_HIGHSCORESCANVASCHANGELEVELINPUTPROCESSORFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/game/score/displayable/HighScoresCanvas.h>)
#include <org/allbinary/game/score/displayable/HighScoresCanvas.h>
#endif
#if __has_include("org/allbinary/game/score/HighScoresCanvasInputProcessorFactoryInterface.h")
#include "org/allbinary/game/score/HighScoresCanvasInputProcessorFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresCanvasLevelChangeInputProcessor.h")
#include "org/allbinary/game/score/HighScoresCanvasLevelChangeInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/score/HighScoresCanvasInputProcessor.h")
#include "org/allbinary/game/score/HighScoresCanvasInputProcessor.h"
#endif

        #endif
    
