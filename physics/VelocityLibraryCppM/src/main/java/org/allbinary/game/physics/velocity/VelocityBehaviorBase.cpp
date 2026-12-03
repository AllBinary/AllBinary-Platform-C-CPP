
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2022 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYBEHAVIORBASE_CPP
        #define ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYBEHAVIORBASE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/physics/velocity/VelocityBehaviorBase.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/physics/velocity/BasicVelocityProperties.h")
#include "org/allbinary/game/physics/velocity/BasicVelocityProperties.h"
#elif __has_include("BasicVelocityProperties.h")
#include "BasicVelocityProperties.h"
#endif


VelocityBehaviorBase::VelocityBehaviorBase() {
        }
        
    auto VelocityBehaviorBase::reduce(BasicVelocityProperties* velocityProperties, int32_t nominator, int32_t denominator) -> void{
}


    auto VelocityBehaviorBase::reduceX(BasicVelocityProperties* velocityProperties, int32_t nominator, int32_t denominator) -> void{
}


    auto VelocityBehaviorBase::reduceY(BasicVelocityProperties* velocityProperties, int32_t nominator, int32_t denominator) -> void{
}




        #endif //ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYBEHAVIORBASE_CPP
