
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
        



        #ifndef ORG_ALLBINARY_DEBUG_DEBUGFACTORY_H
        #define ORG_ALLBINARY_DEBUG_DEBUGFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/debug/NoDebug.h") && __has_include("NoDebug.h")
#include "NoDebug.h"
#else
class NoDebug;
#endif
#if !__has_include("org/allbinary/debug/DebugInterface.h") && __has_include("DebugInterface.h")
#include "DebugInterface.h"
#else
class DebugInterface;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class DebugFactory
            : public virtual Object
             {

    public: static DebugInterface* getInstance();


            
    public: DebugFactory();
        
};

            


        #endif //ORG_ALLBINARY_DEBUG_DEBUGFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_DEBUG_DEBUGFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_DEBUG_DEBUGFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/debug/NoDebug.h")
#include "org/allbinary/debug/NoDebug.h"
#endif
#if __has_include("org/allbinary/debug/DebugInterface.h")
#include "org/allbinary/debug/DebugInterface.h"
#endif

        #endif
    
