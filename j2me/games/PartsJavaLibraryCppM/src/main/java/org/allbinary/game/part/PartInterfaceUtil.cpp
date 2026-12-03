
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
        



        #ifndef ORG_ALLBINARY_GAME_PART_PARTINTERFACEUTIL_CPP
        #define ORG_ALLBINARY_GAME_PART_PARTINTERFACEUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/part/PartInterfaceUtil.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/part/PartInterface.h")
#include "org/allbinary/game/part/PartInterface.h"
#elif __has_include("PartInterface.h")
#include "PartInterface.h"
#endif


PartInterfaceUtil::PartInterfaceUtil() {
        }
        decltype(PartInterfaceUtil::SINGLETON) PartInterfaceUtil::SINGLETON = {};

    auto PartInterfaceUtil::getZeroArray() -> std::vector<PartInterface*>{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return PartInterfaceUtil::SINGLETON;
}




        #endif //ORG_ALLBINARY_GAME_PART_PARTINTERFACEUTIL_CPP
