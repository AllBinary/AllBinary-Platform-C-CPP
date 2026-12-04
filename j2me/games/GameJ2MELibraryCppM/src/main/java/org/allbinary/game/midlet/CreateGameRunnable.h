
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
        



        #ifndef ORG_ALLBINARY_GAME_MIDLET_CREATEGAMERUNNABLE_H
        #define ORG_ALLBINARY_GAME_MIDLET_CREATEGAMERUNNABLE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
            #include "java/lang/Runnable.h"
        
class ProgressCanvas;
class ProgressCanvasFactory;
class MyCommandsFactory;
class LogUtil;
class CommonStrings;
template<typename T1, typename T2> class ABHashtable;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/midlet/DemoGameMidlet.h") && __has_include("DemoGameMidlet.h")
#include "DemoGameMidlet.h"
#else
class DemoGameMidlet;
#endif
#if !__has_include("org/allbinary/game/midlet/DemoGameMidletEvent.h") && __has_include("DemoGameMidletEvent.h")
#include "DemoGameMidletEvent.h"
#else
class DemoGameMidletEvent;
#endif
#if !__has_include("org/allbinary/game/midlet/DemoGameMidletStateFactory.h") && __has_include("DemoGameMidletStateFactory.h")
#include "DemoGameMidletStateFactory.h"
#else
class DemoGameMidletStateFactory;
#endif
#if !__has_include("org/allbinary/game/midlet/DemoGameMidletEventHandler.h") && __has_include("DemoGameMidletEventHandler.h")
#include "DemoGameMidletEventHandler.h"
#else
class DemoGameMidletEventHandler;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class CreateGameRunnable
            : public virtual Object
            , public virtual Runnable {

    /*protected*/ public: LogUtil* logUtil;

    /*protected*/ public: CommonStrings* commonStrings;

    private: DemoGameMidlet* demoGameMidlet;

    private: ABHashtable<Object*, Object*>* hashtable;

    private: DemoGameMidletEvent* startGameMidletEvent;

public: CreateGameRunnable(DemoGameMidlet* demoGameMidlet, ABHashtable<Object*, Object*>* hashtable);

    public: void run();

};

            


        #endif //ORG_ALLBINARY_GAME_MIDLET_CREATEGAMERUNNABLE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_MIDLET_CREATEGAMERUNNABLE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_MIDLET_CREATEGAMERUNNABLE_H_COMPLETE
        #if __has_include(<org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h>)
#include <org/allbinary/graphics/canvas/transition/progress/ProgressCanvas.h>
#endif
#if __has_include(<org/allbinary/graphics/canvas/transition/progress/ProgressCanvasFactory.h>)
#include <org/allbinary/graphics/canvas/transition/progress/ProgressCanvasFactory.h>
#endif
#if __has_include(<org/allbinary/graphics/displayable/command/MyCommandsFactory.h>)
#include <org/allbinary/graphics/displayable/command/MyCommandsFactory.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/allbinary/util/ABHashtable.h>)
#include <org/allbinary/util/ABHashtable.h>
#endif
#if __has_include("org/allbinary/game/midlet/DemoGameMidlet.h")
#include "org/allbinary/game/midlet/DemoGameMidlet.h"
#endif
#if __has_include("org/allbinary/game/midlet/DemoGameMidletEvent.h")
#include "org/allbinary/game/midlet/DemoGameMidletEvent.h"
#endif
#if __has_include("org/allbinary/game/midlet/DemoGameMidletStateFactory.h")
#include "org/allbinary/game/midlet/DemoGameMidletStateFactory.h"
#endif
#if __has_include("org/allbinary/game/midlet/DemoGameMidletEventHandler.h")
#include "org/allbinary/game/midlet/DemoGameMidletEventHandler.h"
#endif

        #endif
    
