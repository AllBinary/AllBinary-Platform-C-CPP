
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2025 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_MIDLET_LICENSECHECKRUNNABLEFACTORY_H
        #define ORG_ALLBINARY_GAME_MIDLET_LICENSECHECKRUNNABLEFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class ABRunnable;
class NullABRunnable;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/midlet/SpecialDemoGameMidlet.h") && __has_include("SpecialDemoGameMidlet.h")
#include "SpecialDemoGameMidlet.h"
#else
class SpecialDemoGameMidlet;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class LicenseCheckRunnableFactory
            : public virtual Object
             {


            
    public: LicenseCheckRunnableFactory();
        
    public: ABRunnable* getInstance(SpecialDemoGameMidlet* specialDemoGameMidlet);

};

            


        #endif //ORG_ALLBINARY_GAME_MIDLET_LICENSECHECKRUNNABLEFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_MIDLET_LICENSECHECKRUNNABLEFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_MIDLET_LICENSECHECKRUNNABLEFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/thread/ABRunnable.h>)
#include <org/allbinary/thread/ABRunnable.h>
#endif
#if __has_include(<org/allbinary/thread/NullABRunnable.h>)
#include <org/allbinary/thread/NullABRunnable.h>
#endif
#if __has_include("org/allbinary/game/midlet/SpecialDemoGameMidlet.h")
#include "org/allbinary/game/midlet/SpecialDemoGameMidlet.h"
#endif

        #endif
    
