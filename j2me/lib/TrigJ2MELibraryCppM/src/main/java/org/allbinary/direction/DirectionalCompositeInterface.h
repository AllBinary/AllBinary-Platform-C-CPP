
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
        



        #ifndef ORG_ALLBINARY_DIRECTION_DIRECTIONALCOMPOSITEINTERFACE_H
        #define ORG_ALLBINARY_DIRECTION_DIRECTIONALCOMPOSITEINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/direction/DirectionalInterface.h") && __has_include("DirectionalInterface.h")
#include "DirectionalInterface.h"
#else
class DirectionalInterface;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class DirectionalCompositeInterface
            : public virtual Object
             {

    public: virtual DirectionalInterface* getDirectionalInterface() = 0;

};

            


        #endif //ORG_ALLBINARY_DIRECTION_DIRECTIONALCOMPOSITEINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_DIRECTION_DIRECTIONALCOMPOSITEINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_DIRECTION_DIRECTIONALCOMPOSITEINTERFACE_H_COMPLETE
        #if __has_include("org/allbinary/direction/DirectionalInterface.h")
#include "org/allbinary/direction/DirectionalInterface.h"
#endif

        #endif
    
