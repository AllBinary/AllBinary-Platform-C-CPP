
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
        



        #ifndef ORG_ALLBINARY_GAME_TRACKING_TRACKINGEVENTFACTORY_CPP
        #define ORG_ALLBINARY_GAME_TRACKING_TRACKINGEVENTFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/tracking/TrackingEventFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>

      
#include <org/allbinary/logic/util/event/AllBinaryEventObjectFactoryInterface.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#elif __has_include("TrackingEvent.h")
#include "TrackingEvent.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#elif __has_include("TrackingEventHandler.h")
#include "TrackingEventHandler.h"
#endif


TrackingEventFactory::TrackingEventFactory(){
}


    auto TrackingEventFactory::getInstance() -> AllBinaryEventObject*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new TrackingEvent(TrackingEventHandler::getInstance());
}




        #endif //ORG_ALLBINARY_GAME_TRACKING_TRACKINGEVENTFACTORY_CPP
