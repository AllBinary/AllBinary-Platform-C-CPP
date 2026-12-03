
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
        



        #ifndef ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEALWAYSPICKUPNEVERCOLLIDEBEHAVIORFACTORY_H
        #define ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEALWAYSPICKUPNEVERCOLLIDEBEHAVIORFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/collision/CollidableBaseBehaviorFactory.h"
#if !__has_include("org/allbinary/game/collision/CollidableAlwaysPickupNeverCollideBehavior.h") && __has_include("CollidableAlwaysPickupNeverCollideBehavior.h")
#include "CollidableAlwaysPickupNeverCollideBehavior.h"
#else
class CollidableAlwaysPickupNeverCollideBehavior;
#endif
#if !__has_include("org/allbinary/game/collision/CollidableBaseBehavior.h") && __has_include("CollidableBaseBehavior.h")
#include "CollidableBaseBehavior.h"
#else
class CollidableBaseBehavior;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class CollidableAlwaysPickupNeverCollideBehaviorFactory: public CollidableBaseBehaviorFactory {

    private: static CollidableAlwaysPickupNeverCollideBehaviorFactory* instanceC_owner();
    private: static CollidableAlwaysPickupNeverCollideBehaviorFactory* instanceC;

    public: static CollidableAlwaysPickupNeverCollideBehaviorFactory* getInstance();


            
    public: CollidableAlwaysPickupNeverCollideBehaviorFactory();
        
    private: CollidableAlwaysPickupNeverCollideBehavior* instance;

    public: CollidableBaseBehavior* createBehavior();


};

            


        #endif //ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEALWAYSPICKUPNEVERCOLLIDEBEHAVIORFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEALWAYSPICKUPNEVERCOLLIDEBEHAVIORFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEALWAYSPICKUPNEVERCOLLIDEBEHAVIORFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/game/collision/CollidableBaseBehaviorFactory.h")
#include "org/allbinary/game/collision/CollidableBaseBehaviorFactory.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableAlwaysPickupNeverCollideBehavior.h")
#include "org/allbinary/game/collision/CollidableAlwaysPickupNeverCollideBehavior.h"
#endif
#if __has_include("org/allbinary/game/collision/CollidableBaseBehavior.h")
#include "org/allbinary/game/collision/CollidableBaseBehavior.h"
#endif

        #endif
    
