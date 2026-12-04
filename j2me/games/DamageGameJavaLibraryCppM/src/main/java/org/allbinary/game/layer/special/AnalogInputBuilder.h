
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_SPECIAL_ANALOGINPUTBUILDER_H
        #define ORG_ALLBINARY_GAME_LAYER_SPECIAL_ANALOGINPUTBUILDER_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class Canvas;
class GameInputProcessor;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/layer/special/SpecialUpGameInputProcessor.h") && __has_include("SpecialUpGameInputProcessor.h")
#include "SpecialUpGameInputProcessor.h"
#else
class SpecialUpGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialDownGameInputProcessor.h") && __has_include("SpecialDownGameInputProcessor.h")
#include "SpecialDownGameInputProcessor.h"
#else
class SpecialDownGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialRightGameInputProcessor.h") && __has_include("SpecialRightGameInputProcessor.h")
#include "SpecialRightGameInputProcessor.h"
#else
class SpecialRightGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialLeftGameInputProcessor.h") && __has_include("SpecialLeftGameInputProcessor.h")
#include "SpecialLeftGameInputProcessor.h"
#else
class SpecialLeftGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/Special1GameInputProcessor.h") && __has_include("Special1GameInputProcessor.h")
#include "Special1GameInputProcessor.h"
#else
class Special1GameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/Special3GameInputProcessor.h") && __has_include("Special3GameInputProcessor.h")
#include "Special3GameInputProcessor.h"
#else
class Special3GameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h") && __has_include("CollidableDestroyableDamageableLayer.h")
#include "CollidableDestroyableDamageableLayer.h"
#else
class CollidableDestroyableDamageableLayer;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialAnalogUpGameInputProcessor.h") && __has_include("SpecialAnalogUpGameInputProcessor.h")
#include "SpecialAnalogUpGameInputProcessor.h"
#else
class SpecialAnalogUpGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialAnalogDownGameInputProcessor.h") && __has_include("SpecialAnalogDownGameInputProcessor.h")
#include "SpecialAnalogDownGameInputProcessor.h"
#else
class SpecialAnalogDownGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialAnalogRightGameInputProcessor.h") && __has_include("SpecialAnalogRightGameInputProcessor.h")
#include "SpecialAnalogRightGameInputProcessor.h"
#else
class SpecialAnalogRightGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialAnalogLeftGameInputProcessor.h") && __has_include("SpecialAnalogLeftGameInputProcessor.h")
#include "SpecialAnalogLeftGameInputProcessor.h"
#else
class SpecialAnalogLeftGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialAnalogLeftTriggerGameInputProcessor.h") && __has_include("SpecialAnalogLeftTriggerGameInputProcessor.h")
#include "SpecialAnalogLeftTriggerGameInputProcessor.h"
#else
class SpecialAnalogLeftTriggerGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/layer/special/SpecialAnalogRightTriggerGameInputProcessor.h") && __has_include("SpecialAnalogRightTriggerGameInputProcessor.h")
#include "SpecialAnalogRightTriggerGameInputProcessor.h"
#else
class SpecialAnalogRightTriggerGameInputProcessor;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class AnalogInputBuilder
            : public virtual Object
             {

    private: static AnalogInputBuilder* instance_owner();
    private: static AnalogInputBuilder* instance;

    public: static AnalogInputBuilder* getInstance();


            
    public: AnalogInputBuilder();
        
    public: void disable(std::vector<GameInputProcessor*> inputProcessorArray, CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer);

    public: void enable(std::vector<GameInputProcessor*> inputProcessorArray, CollidableDestroyableDamageableLayer* collidableDestroyableDamageableLayer);

};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_SPECIAL_ANALOGINPUTBUILDER_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_SPECIAL_ANALOGINPUTBUILDER_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_SPECIAL_ANALOGINPUTBUILDER_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Canvas.h>)
#include <javax/microedition/lcdui/Canvas.h>
#endif
#if __has_include(<org/allbinary/game/input/GameInputProcessor.h>)
#include <org/allbinary/game/input/GameInputProcessor.h>
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialUpGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialUpGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialDownGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialDownGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialRightGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialRightGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialLeftGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialLeftGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/Special1GameInputProcessor.h")
#include "org/allbinary/game/layer/special/Special1GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/Special3GameInputProcessor.h")
#include "org/allbinary/game/layer/special/Special3GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialAnalogUpGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialAnalogUpGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialAnalogDownGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialAnalogDownGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialAnalogRightGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialAnalogRightGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialAnalogLeftGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialAnalogLeftGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialAnalogLeftTriggerGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialAnalogLeftTriggerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/special/SpecialAnalogRightTriggerGameInputProcessor.h")
#include "org/allbinary/game/layer/special/SpecialAnalogRightTriggerGameInputProcessor.h"
#endif

        #endif
    
