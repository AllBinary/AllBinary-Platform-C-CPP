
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
        



        #ifndef ORG_ALLBINARY_PHYSICS_MOVEMENT_OSCILLATEVELOCITYMOVEMENT_CPP
        #define ORG_ALLBINARY_PHYSICS_MOVEMENT_OSCILLATEVELOCITYMOVEMENT_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/physics/movement/OscillateVelocityMovement.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/layer/AllBinaryGameLayer.h>

      
#include <org/allbinary/game/physics/velocity/VelocityProperties.h>

      
#include <org/allbinary/logic/math/BasicDecimal.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/physics/movement/BasicConstantVelocityMovement.h")
#include "org/allbinary/physics/movement/BasicConstantVelocityMovement.h"
#elif __has_include("BasicConstantVelocityMovement.h")
#include "BasicConstantVelocityMovement.h"
#endif


OscillateVelocityMovement::OscillateVelocityMovement(BasicDecimal* speedBasicDecimal, int32_t oscillateMin, int32_t oscillateMax) : BasicConstantVelocityMovement(speedBasicDecimal, new VelocityProperties(static_cast<int32_t>(speedBasicDecimal->getUnscaled()), static_cast<int32_t>(speedBasicDecimal->getUnscaled()))){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->oscillateMin= oscillateMin;
    
this->oscillateMax= oscillateMax;
    
}


                //@Throws(Exception.constructor)
            
    auto OscillateVelocityMovement::process(AllBinaryGameLayer* layer) -> void{
BasicConstantVelocityMovement::process(layer);
    

                        if(this->oscillate < this->oscillateMin)
                        
                                    {
                                    this->oscillatePositive= true;
    

                                    }
                                
                             else 
                        if(this->oscillate > this->oscillateMax)
                        
                                    {
                                    this->oscillatePositive= false;
    

                                    }
                                

                        if(this->oscillatePositive)
                        
                                    {
                                    this->oscillate++;
    
this->getVelocityProperties()->getVelocityXBasicDecimalP()->addint(2000);
    

                                    }
                                
                        else {
                            this->oscillate--;
    
this->getVelocityProperties()->getVelocityXBasicDecimalP()->subtractint(2000);
    

                        }
                            
}




        #endif //ORG_ALLBINARY_PHYSICS_MOVEMENT_OSCILLATEVELOCITYMOVEMENT_CPP
