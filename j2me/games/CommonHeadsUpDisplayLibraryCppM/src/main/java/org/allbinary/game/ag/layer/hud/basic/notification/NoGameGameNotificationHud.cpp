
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
        



        #ifndef ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NOTIFICATION_NOGAMEGAMENOTIFICATIONHUD_CPP
        #define ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NOTIFICATION_NOGAMEGAMENOTIFICATIONHUD_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/ag/layer/hud/basic/notification/NoGameGameNotificationHud.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/graphics/hud/BasicHudFactory.h>

      
#include <org/allbinary/graphics/color/BasicColorFactory.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h")
#include "org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h"
#elif __has_include("GameNotificationHud.h")
#include "GameNotificationHud.h"
#endif


NoGameGameNotificationHud::NoGameGameNotificationHud() : GameNotificationHud(BasicHudFactory::getInstance()->TOPCENTER, BasicHudFactory::getInstance()->HORIZONTAL, 2, BasicColorFactory::getInstance()->RED){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->updateMaxWidth= 40;
    
this->updateMaxHeight= 14;
    
}




        #endif //ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_NOTIFICATION_NOGAMEGAMENOTIFICATIONHUD_CPP
