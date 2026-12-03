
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
        



        #ifndef ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_CPP
        #define ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/time/RendererInitializedStupidTimerFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/time/StupidTimer.h")
#include "org/allbinary/time/StupidTimer.h"
#elif __has_include("StupidTimer.h")
#include "StupidTimer.h"
#endif


RendererInitializedStupidTimerFactory::RendererInitializedStupidTimerFactory() {
        }
        auto RendererInitializedStupidTimerFactory::instance_owner() -> StupidTimer* { static std::unique_ptr<StupidTimer> value(new StupidTimer()); return value.get(); }
StupidTimer* RendererInitializedStupidTimerFactory::instance = RendererInitializedStupidTimerFactory::instance_owner();

    auto RendererInitializedStupidTimerFactory::getInstance() -> StupidTimer*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return RendererInitializedStupidTimerFactory::instance;
}




        #endif //ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_CPP
