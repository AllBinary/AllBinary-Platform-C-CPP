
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_CPP
        #define ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/input/motion/gesture/observer/MotionGestureReceiveInterfaceFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/input/motion/gesture/configuration/MotionGestureConfiguration.h>

      
#include <org/allbinary/input/motion/gesture/configuration/MotionGestureConfigurationFactory.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/input/motion/gesture/observer/ResolveCompleteMotionGestureListener.h")
#include "org/allbinary/input/motion/gesture/observer/ResolveCompleteMotionGestureListener.h"
#elif __has_include("ResolveCompleteMotionGestureListener.h")
#include "ResolveCompleteMotionGestureListener.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/NullCompleteMotionGestureReceiver.h")
#include "org/allbinary/input/motion/gesture/observer/NullCompleteMotionGestureReceiver.h"
#elif __has_include("NullCompleteMotionGestureReceiver.h")
#include "NullCompleteMotionGestureReceiver.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h")
#include "org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h"
#elif __has_include("CompleteMotionGestureListenerInterface.h")
#include "CompleteMotionGestureListenerInterface.h"
#endif


MotionGestureReceiveInterfaceFactory::MotionGestureReceiveInterfaceFactory() {
        }
        
    auto MotionGestureReceiveInterfaceFactory::getInstance() -> CompleteMotionGestureListenerInterface*{

    MotionGestureConfiguration* configuration = MotionGestureConfigurationFactory::getInstance();;
    

                        if(!configuration->isExecutingActionsAllowed())
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new NullCompleteMotionGestureReceiver();

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new ResolveCompleteMotionGestureListener();

                        }
                            
}




        #endif //ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_CPP
