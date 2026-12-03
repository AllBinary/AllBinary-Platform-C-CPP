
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEANIMATIONLISTENER_CPP
        #define ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEANIMATIONLISTENER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/animation/transition/shake/ShakeAnimationListener.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/animation/transition/shake/ShakeEvent.h")
#include "org/allbinary/animation/transition/shake/ShakeEvent.h"
#elif __has_include("ShakeEvent.h")
#include "ShakeEvent.h"
#endif


ShakeAnimationListener::ShakeAnimationListener() {
        }
        
    auto ShakeAnimationListener::onSmallShakeEvent() -> void{
}


    auto ShakeAnimationListener::onMediumShakeEvent() -> void{
}


    auto ShakeAnimationListener::onLargeShakeEvent() -> void{
}


    auto ShakeAnimationListener::onShakeEvent(ShakeEvent* shakeEvent) -> void{
}


    auto ShakeAnimationListener::getType() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return 0;
}




        #endif //ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEANIMATIONLISTENER_CPP
