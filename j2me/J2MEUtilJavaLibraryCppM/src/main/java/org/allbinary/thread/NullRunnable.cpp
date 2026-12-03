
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
        



        #ifndef ORG_ALLBINARY_THREAD_NULLRUNNABLE_CPP
        #define ORG_ALLBINARY_THREAD_NULLRUNNABLE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/thread/NullRunnable.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <jsinterop/annotations/JsType.h>

      
#include <jsinterop/annotations/JsMethod.h>

      
#include <jsinterop/annotations/JsConstructor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/thread/ARunnable.h")
#include "org/allbinary/thread/ARunnable.h"
#elif __has_include("ARunnable.h")
#include "ARunnable.h"
#endif

auto NullRunnable::instance_owner() -> NullRunnable* { static std::unique_ptr<NullRunnable> value(new NullRunnable()); return value.get(); }
NullRunnable* NullRunnable::instance = NullRunnable::instance_owner();

    auto NullRunnable::getInstance() -> NullRunnable*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NullRunnable::instance;
}


NullRunnable::NullRunnable(){
}




        #endif //ORG_ALLBINARY_THREAD_NULLRUNNABLE_CPP
