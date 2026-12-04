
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
        



        #ifndef ORG_ALLBINARY_GAME_PART_PARTFACTORYINTERFACE_H
        #define ORG_ALLBINARY_GAME_PART_PARTFACTORYINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class RelativeRelationship;
class AllBinaryLayer;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/part/PartInterface.h") && __has_include("PartInterface.h")
#include "PartInterface.h"
#else
class PartInterface;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class PartFactoryInterface
            : public virtual Object
             {

                //@Throws(Exception.constructor)
            
    public: virtual PartInterface* getInstance(AllBinaryLayer* sourceLayerInterface, RelativeRelationship* relativeRelationship) = 0;

};

            


        #endif //ORG_ALLBINARY_GAME_PART_PARTFACTORYINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_PART_PARTFACTORYINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_PART_PARTFACTORYINTERFACE_H_COMPLETE
        #if __has_include(<org/allbinary/graphics/RelativeRelationship.h>)
#include <org/allbinary/graphics/RelativeRelationship.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayer.h>)
#include <org/allbinary/layer/AllBinaryLayer.h>
#endif
#if __has_include("org/allbinary/game/part/PartInterface.h")
#include "org/allbinary/game/part/PartInterface.h"
#endif

        #endif
    
