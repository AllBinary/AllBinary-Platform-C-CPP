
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
        



        #ifndef ORG_ALLBINARY_DEBUG_DEBUGFACTORY_CPP
        #define ORG_ALLBINARY_DEBUG_DEBUGFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/debug/DebugFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/debug/NoDebug.h")
#include "org/allbinary/debug/NoDebug.h"
#elif __has_include("NoDebug.h")
#include "NoDebug.h"
#endif
#if __has_include("org/allbinary/debug/DebugInterface.h")
#include "org/allbinary/debug/DebugInterface.h"
#elif __has_include("DebugInterface.h")
#include "DebugInterface.h"
#endif


DebugFactory::DebugFactory() {
        }
        
    auto DebugFactory::getInstance() -> DebugInterface*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NoDebug::getInstance();;
}




        #endif //ORG_ALLBINARY_DEBUG_DEBUGFACTORY_CPP
