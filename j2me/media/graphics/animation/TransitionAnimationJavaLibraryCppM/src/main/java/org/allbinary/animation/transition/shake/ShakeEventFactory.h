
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
        



        #ifndef ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEEVENTFACTORY_H
        #define ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEEVENTFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/animation/transition/shake/ShakeEvent.h") && __has_include("ShakeEvent.h")
#include "ShakeEvent.h"
#else
class ShakeEvent;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ShakeEventFactory
            : public virtual Object
             {

    private: static ShakeEventFactory* instance_owner();
    private: static ShakeEventFactory* instance;

    public: static ShakeEventFactory* getInstance();


            
    public: ShakeEventFactory();
        
    public: ShakeEvent* MICRO;

    public: ShakeEvent* SMALL;

    public: ShakeEvent* MEDIUM;

    public: ShakeEvent* LARGE;

    public: void init();

};

            


        #endif //ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEEVENTFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEEVENTFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_ANIMATION_TRANSITION_SHAKE_SHAKEEVENTFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/animation/transition/shake/ShakeEvent.h")
#include "org/allbinary/animation/transition/shake/ShakeEvent.h"
#endif

        #endif
    
