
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEANIMATIONLISTENERFACTORY_CPP
        #define ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEANIMATIONLISTENERFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/transition/shake/ShakeAnimationListenerFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/transition/shake/NoShakeAnimationListener.h")
#include "org/allbinary/animation/transition/shake/NoShakeAnimationListener.h"
#elif __has_include("NoShakeAnimationListener.h")
#include "NoShakeAnimationListener.h"
#endif
#if __has_include("org/allbinary/animation/transition/shake/ShakeAnimationListener.h")
#include "org/allbinary/animation/transition/shake/ShakeAnimationListener.h"
#elif __has_include("ShakeAnimationListener.h")
#include "ShakeAnimationListener.h"
#endif


ShakeAnimationListenerFactory::ShakeAnimationListenerFactory() {
        }
        
    auto ShakeAnimationListenerFactory::getInstance() -> ShakeAnimationListener*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new NoShakeAnimationListener();
}




        #endif //ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEANIMATIONLISTENERFACTORY_CPP
