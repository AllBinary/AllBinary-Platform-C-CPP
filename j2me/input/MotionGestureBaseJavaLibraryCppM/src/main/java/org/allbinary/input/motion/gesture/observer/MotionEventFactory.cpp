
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONEVENTFACTORY_CPP
        #define ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONEVENTFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/input/motion/gesture/observer/MotionEventFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/game/input/Input.h>

      
#include <org/allbinary/game/input/InputFactory.h>

      
#include <org/allbinary/input/motion/gesture/MotionGestureInput.h>

      
#include <org/allbinary/input/motion/gesture/TouchMotionGestureFactory.h>

      
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>

      
#include <org/allbinary/logic/util/event/AllBinaryEventObjectFactoryInterface.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/input/motion/gesture/observer/MotionGestureEvent.h")
#include "org/allbinary/input/motion/gesture/observer/MotionGestureEvent.h"
#elif __has_include("MotionGestureEvent.h")
#include "MotionGestureEvent.h"
#endif


MotionEventFactory::MotionEventFactory(Object* source, int32_t id){
this->source= JavaBoxes::toObject(source);
    
this->id= id;
    
MotionEventFactory::index= TouchMotionGestureFactory::getInstance()->LAST_MOTION->getId();
    
}


    auto MotionEventFactory::getInstance() -> AllBinaryEventObject*{

    InputFactory* inputFactory = InputFactory::getInstance();;
    

    Input* input = inputFactory->getInstanceById(MotionEventFactory::index++);;
    

                        if((dynamic_cast<const void*>(input) == dynamic_cast<const void*>(inputFactory->NO_INPUT)))
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new MotionGestureEvent(this->source, this->id, dynamic_cast<MotionGestureInput*>(TouchMotionGestureFactory::getInstance()->NO_MOTION));

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new MotionGestureEvent(this->source, this->id, dynamic_cast<MotionGestureInput*>(input));

                        }
                            
}




        #endif //ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONEVENTFACTORY_CPP
