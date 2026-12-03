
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
        



        #ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_GAMECANVASRUNNABLE_H
        #define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_GAMECANVASRUNNABLE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class GameTickDisplayInfoSingleton;
class LogUtil;
class CommonStrings;
class GameTickTimeDelayHelper;
class GameTickTimeDelayHelperFactory;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/displayable/canvas/GameRunnable.h"
#if !__has_include("org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h") && __has_include("AllBinaryGameCanvas.h")
#include "AllBinaryGameCanvas.h"
#else
class AllBinaryGameCanvas;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class GameCanvasRunnable: public GameRunnable {

    /*protected*/ public: LogUtil* logUtil;

    private: GameTickDisplayInfoSingleton* gameTickDisplayInfoSingleton;

    private: AllBinaryGameCanvas* allBinaryGameCanvas;

public: GameCanvasRunnable(AllBinaryGameCanvas* allBinaryGameCanvas);

    private: GameTickTimeDelayHelper* gameTickTimeDelayHelper;

    public: void run();

                //@Throws(Exception.constructor)
            
    public: void processLoopSleep();


};

            


        #endif //ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_GAMECANVASRUNNABLE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_GAMECANVASRUNNABLE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_GAMECANVASRUNNABLE_H_COMPLETE
        #if __has_include(<org/allbinary/graphics/displayable/GameTickDisplayInfoSingleton.h>)
#include <org/allbinary/graphics/displayable/GameTickDisplayInfoSingleton.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/allbinary/time/GameTickTimeDelayHelper.h>)
#include <org/allbinary/time/GameTickTimeDelayHelper.h>
#endif
#if __has_include(<org/allbinary/time/GameTickTimeDelayHelperFactory.h>)
#include <org/allbinary/time/GameTickTimeDelayHelperFactory.h>
#endif
#if __has_include("org/allbinary/game/displayable/canvas/GameRunnable.h")
#include "org/allbinary/game/displayable/canvas/GameRunnable.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h")
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#endif

        #endif
    
