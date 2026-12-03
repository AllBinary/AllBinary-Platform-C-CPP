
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
        



        #ifndef ORG_ALLBINARY_GAME_CONFIGURATION_EVENT_CHANGEDGAMEFEATURELISTENER_CPP
        #define ORG_ALLBINARY_GAME_CONFIGURATION_EVENT_CHANGEDGAMEFEATURELISTENER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/configuration/event/ChangedGameFeatureListener.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/configuration/GameConfiguration.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/configuration/event/BaseChangedGameFeatureListener.h")
#include "org/allbinary/game/configuration/event/BaseChangedGameFeatureListener.h"
#elif __has_include("BaseChangedGameFeatureListener.h")
#include "BaseChangedGameFeatureListener.h"
#endif


ChangedGameFeatureListener::ChangedGameFeatureListener() {
        }
        auto ChangedGameFeatureListener::gameFeatureListener_owner() -> ChangedGameFeatureListener* { static std::unique_ptr<ChangedGameFeatureListener> value(new ChangedGameFeatureListener()); return value.get(); }
ChangedGameFeatureListener* ChangedGameFeatureListener::gameFeatureListener = ChangedGameFeatureListener::gameFeatureListener_owner();

    auto ChangedGameFeatureListener::getInstance() -> ChangedGameFeatureListener*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ChangedGameFeatureListener::gameFeatureListener;
}


    auto ChangedGameFeatureListener::isChangedGameConfiguration(GameConfiguration* gameConfiguration) -> bool{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->list->contains(gameConfiguration);;
}




        #endif //ORG_ALLBINARY_GAME_CONFIGURATION_EVENT_CHANGEDGAMEFEATURELISTENER_CPP
