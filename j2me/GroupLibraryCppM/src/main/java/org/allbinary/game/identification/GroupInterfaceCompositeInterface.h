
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
        



        #ifndef ORG_ALLBINARY_GAME_IDENTIFICATION_GROUPINTERFACECOMPOSITEINTERFACE_H
        #define ORG_ALLBINARY_GAME_IDENTIFICATION_GROUPINTERFACECOMPOSITEINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/identification/Group.h") && __has_include("Group.h")
#include "Group.h"
#else
class Group;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class GroupInterfaceCompositeInterface
            : public virtual Object
             {

    public: virtual std::vector<Group*> getGroupInterface() = 0;

};

            


        #endif //ORG_ALLBINARY_GAME_IDENTIFICATION_GROUPINTERFACECOMPOSITEINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_IDENTIFICATION_GROUPINTERFACECOMPOSITEINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_IDENTIFICATION_GROUPINTERFACECOMPOSITEINTERFACE_H_COMPLETE
        #if __has_include("org/allbinary/game/identification/Group.h")
#include "org/allbinary/game/identification/Group.h"
#endif

        #endif
    
