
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
        



        #ifndef ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H
        #define ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/midlet/GameMidlet.h") && __has_include("GameMidlet.h")
#include "GameMidlet.h"
#else
class GameMidlet;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class DemoSetup
            : public virtual Object
             {


            
    public: DemoSetup();
        
    public: void init(GameMidlet* gameMidlet);

};

            


        #endif //ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_MIDLET_DEMOSETUP_H_COMPLETE
        #if __has_include("org/allbinary/game/midlet/GameMidlet.h")
#include "org/allbinary/game/midlet/GameMidlet.h"
#endif

        #endif
    
