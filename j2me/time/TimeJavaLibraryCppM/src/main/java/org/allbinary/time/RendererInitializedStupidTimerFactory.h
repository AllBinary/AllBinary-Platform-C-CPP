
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
        



        #ifndef ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_H
        #define ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/time/StupidTimer.h") && __has_include("StupidTimer.h")
#include "StupidTimer.h"
#else
class StupidTimer;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class RendererInitializedStupidTimerFactory
            : public virtual Object
             {

    private: static StupidTimer* instance_owner();
    private: static StupidTimer* instance;

    public: static StupidTimer* getInstance();


            
    public: RendererInitializedStupidTimerFactory();
        
};

            


        #endif //ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_TIME_RENDERERINITIALIZEDSTUPIDTIMERFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/time/StupidTimer.h")
#include "org/allbinary/time/StupidTimer.h"
#endif

        #endif
    
