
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
        



        #ifndef ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NEXTUNREMOVEABLEPROCESSOR_H
        #define ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NEXTUNREMOVEABLEPROCESSOR_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/canvas/Processor.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/ag/layer/hud/basic/PlayerGameNotificationHud.h") && __has_include("PlayerGameNotificationHud.h")
#include "PlayerGameNotificationHud.h"
#else
class PlayerGameNotificationHud;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class NextUnremoveableProcessor: public Processor {

    private: PlayerGameNotificationHud* updateMeasurementProcessor;

public: NextUnremoveableProcessor(PlayerGameNotificationHud* updateMeasurementProcessor);

                //@Throws(Exception.constructor)
            
    public: void process();


};

            


        #endif //ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NEXTUNREMOVEABLEPROCESSOR_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NEXTUNREMOVEABLEPROCESSOR_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NEXTUNREMOVEABLEPROCESSOR_H_COMPLETE
        #if __has_include(<org/allbinary/canvas/Processor.h>)
#include <org/allbinary/canvas/Processor.h>
#endif
#if __has_include("org/allbinary/game/ag/layer/hud/basic/PlayerGameNotificationHud.h")
#include "org/allbinary/game/ag/layer/hud/basic/PlayerGameNotificationHud.h"
#endif

        #endif
    
