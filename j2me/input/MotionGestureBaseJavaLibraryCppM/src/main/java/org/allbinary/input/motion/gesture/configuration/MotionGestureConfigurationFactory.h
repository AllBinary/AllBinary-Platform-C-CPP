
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
        



        #ifndef ORG_ALLBINARY_INPUT_MOTION_GESTURE_CONFIGURATION_MOTIONGESTURECONFIGURATIONFACTORY_H
        #define ORG_ALLBINARY_INPUT_MOTION_GESTURE_CONFIGURATION_MOTIONGESTURECONFIGURATIONFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/input/motion/gesture/configuration/MotionGestureConfiguration.h") && __has_include("MotionGestureConfiguration.h")
#include "MotionGestureConfiguration.h"
#else
class MotionGestureConfiguration;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class MotionGestureConfigurationFactory
            : public virtual Object
             {

    private: static MotionGestureConfiguration* config_owner();
    private: static MotionGestureConfiguration* config;

    public: static MotionGestureConfiguration* getInstance();

public: MotionGestureConfigurationFactory();

};

            


        #endif //ORG_ALLBINARY_INPUT_MOTION_GESTURE_CONFIGURATION_MOTIONGESTURECONFIGURATIONFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_INPUT_MOTION_GESTURE_CONFIGURATION_MOTIONGESTURECONFIGURATIONFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_INPUT_MOTION_GESTURE_CONFIGURATION_MOTIONGESTURECONFIGURATIONFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/input/motion/gesture/configuration/MotionGestureConfiguration.h")
#include "org/allbinary/input/motion/gesture/configuration/MotionGestureConfiguration.h"
#endif

        #endif
    
