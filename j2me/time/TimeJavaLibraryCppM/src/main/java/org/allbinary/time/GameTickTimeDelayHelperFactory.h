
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
        



        #ifndef ORG_ALLBINARY_TIME_GAMETICKTIMEDELAYHELPERFACTORY_H
        #define ORG_ALLBINARY_TIME_GAMETICKTIMEDELAYHELPERFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/time/GameTickTimeDelayHelper.h") && __has_include("GameTickTimeDelayHelper.h")
#include "GameTickTimeDelayHelper.h"
#else
class GameTickTimeDelayHelper;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class GameTickTimeDelayHelperFactory
            : public virtual Object
             {

    private: static GameTickTimeDelayHelper* instance_owner();
    private: static GameTickTimeDelayHelper* instance;

    public: static GameTickTimeDelayHelper* getInstance();

private: GameTickTimeDelayHelperFactory();

};

            


        #endif //ORG_ALLBINARY_TIME_GAMETICKTIMEDELAYHELPERFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_TIME_GAMETICKTIMEDELAYHELPERFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_TIME_GAMETICKTIMEDELAYHELPERFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/time/GameTickTimeDelayHelper.h")
#include "org/allbinary/time/GameTickTimeDelayHelper.h"
#endif

        #endif
    
