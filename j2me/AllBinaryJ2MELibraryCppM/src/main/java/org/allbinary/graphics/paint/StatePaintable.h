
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_PAINT_STATEPAINTABLE_H
        #define ORG_ALLBINARY_GRAPHICS_PAINT_STATEPAINTABLE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/graphics/displayable/StateControlledInterface.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/graphics/paint/Paintable.h"

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class StatePaintable: public Paintable, public virtual StateControlledInterface {

public: StatePaintable();

    public: void setState(int32_t state);


};

            


        #endif //ORG_ALLBINARY_GRAPHICS_PAINT_STATEPAINTABLE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_PAINT_STATEPAINTABLE_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_PAINT_STATEPAINTABLE_H_COMPLETE
        #if __has_include(<org/allbinary/graphics/displayable/StateControlledInterface.h>)
#include <org/allbinary/graphics/displayable/StateControlledInterface.h>
#endif
#if __has_include("org/allbinary/graphics/paint/Paintable.h")
#include "org/allbinary/graphics/paint/Paintable.h"
#endif

        #endif
    
