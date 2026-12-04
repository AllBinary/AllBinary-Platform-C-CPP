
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
        



        #ifndef ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEHELPERFACTORY_H
        #define ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEHELPERFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class Features;
class GameFeatureFactory;
class AllBinaryLayer;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/collision/SourceCollisionHelper.h") && __has_include("SourceCollisionHelper.h")
#include "SourceCollisionHelper.h"
#else
class SourceCollisionHelper;
#endif
#if !__has_include("org/allbinary/game/collision/CollisionHelper.h") && __has_include("CollisionHelper.h")
#include "CollisionHelper.h"
#else
class CollisionHelper;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class CollidableHelperFactory
            : public virtual Object
             {

    public: static CollisionHelper* getInstance();


            
    public: CollidableHelperFactory();
        
};

            


        #endif //ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEHELPERFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEHELPERFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_COLLISION_COLLIDABLEHELPERFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/game/configuration/feature/Features.h>)
#include <org/allbinary/game/configuration/feature/Features.h>
#endif
#if __has_include(<org/allbinary/game/configuration/feature/GameFeatureFactory.h>)
#include <org/allbinary/game/configuration/feature/GameFeatureFactory.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayer.h>)
#include <org/allbinary/layer/AllBinaryLayer.h>
#endif
#if __has_include("org/allbinary/game/collision/SourceCollisionHelper.h")
#include "org/allbinary/game/collision/SourceCollisionHelper.h"
#endif
#if __has_include("org/allbinary/game/collision/CollisionHelper.h")
#include "org/allbinary/game/collision/CollisionHelper.h"
#endif

        #endif
    
