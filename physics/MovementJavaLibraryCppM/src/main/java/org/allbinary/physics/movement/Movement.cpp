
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
        



        #ifndef ORG_ALLBINARY_PHYSICS_MOVEMENT_MOVEMENT_CPP
        #define ORG_ALLBINARY_PHYSICS_MOVEMENT_MOVEMENT_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/physics/movement/Movement.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/layer/AllBinaryGameLayer.h>

      
#include <org/allbinary/logic/math/BasicDecimal.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/physics/movement/MovementInterface.h")
#include "org/allbinary/physics/movement/MovementInterface.h"
#elif __has_include("MovementInterface.h")
#include "MovementInterface.h"
#endif


Movement::Movement(){
}


    auto Movement::init(BasicDecimal* speedBasicDecimal, int32_t angle, int32_t otherAngle) -> void{
}


                //@Throws(Exception.constructor)
            
    auto Movement::process(AllBinaryGameLayer* layer) -> void{
}


    auto Movement::stop() -> void{
}




        #endif //ORG_ALLBINARY_PHYSICS_MOVEMENT_MOVEMENT_CPP
