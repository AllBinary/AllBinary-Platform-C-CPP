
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_H
        #define ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class MotionGestureConfiguration;
class MotionGestureConfigurationFactory;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/input/motion/gesture/observer/ResolveCompleteMotionGestureListener.h") && __has_include("ResolveCompleteMotionGestureListener.h")
#include "ResolveCompleteMotionGestureListener.h"
#else
class ResolveCompleteMotionGestureListener;
#endif
#if !__has_include("org/allbinary/input/motion/gesture/observer/NullCompleteMotionGestureReceiver.h") && __has_include("NullCompleteMotionGestureReceiver.h")
#include "NullCompleteMotionGestureReceiver.h"
#else
class NullCompleteMotionGestureReceiver;
#endif
#if !__has_include("org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h") && __has_include("CompleteMotionGestureListenerInterface.h")
#include "CompleteMotionGestureListenerInterface.h"
#else
class CompleteMotionGestureListenerInterface;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class MotionGestureReceiveInterfaceFactory
            : public virtual Object
             {

    public: static CompleteMotionGestureListenerInterface* getInstance();


            
    public: MotionGestureReceiveInterfaceFactory();
        
};

            


        #endif //ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_MOTIONGESTURERECEIVEINTERFACEFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/input/motion/gesture/configuration/MotionGestureConfiguration.h>)
#include <org/allbinary/input/motion/gesture/configuration/MotionGestureConfiguration.h>
#endif
#if __has_include(<org/allbinary/input/motion/gesture/configuration/MotionGestureConfigurationFactory.h>)
#include <org/allbinary/input/motion/gesture/configuration/MotionGestureConfigurationFactory.h>
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/ResolveCompleteMotionGestureListener.h")
#include "org/allbinary/input/motion/gesture/observer/ResolveCompleteMotionGestureListener.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/NullCompleteMotionGestureReceiver.h")
#include "org/allbinary/input/motion/gesture/observer/NullCompleteMotionGestureReceiver.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h")
#include "org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h"
#endif

        #endif
    
