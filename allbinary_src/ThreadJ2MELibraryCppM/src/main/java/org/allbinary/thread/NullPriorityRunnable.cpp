
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2025 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_THREAD_NULLPRIORITYRUNNABLE_CPP
        #define ORG_ALLBINARY_THREAD_NULLPRIORITYRUNNABLE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/thread/NullPriorityRunnable.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/thread/PriorityRunnable.h")
#include "org/allbinary/thread/PriorityRunnable.h"
#elif __has_include("PriorityRunnable.h")
#include "PriorityRunnable.h"
#endif


NullPriorityRunnable::NullPriorityRunnable() {
        }
        
    auto NullPriorityRunnable::getPriority() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return 0;
}


    auto NullPriorityRunnable::isDone() -> bool{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return true;
}


    auto NullPriorityRunnable::reset() -> void{
}


    auto NullPriorityRunnable::run() -> void{
}




        #endif //ORG_ALLBINARY_THREAD_NULLPRIORITYRUNNABLE_CPP
