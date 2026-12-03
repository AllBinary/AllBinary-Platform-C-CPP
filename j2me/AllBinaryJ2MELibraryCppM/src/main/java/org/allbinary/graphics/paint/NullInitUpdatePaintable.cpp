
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_PAINT_NULLINITUPDATEPAINTABLE_CPP
        #define ORG_ALLBINARY_GRAPHICS_PAINT_NULLINITUPDATEPAINTABLE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/paint/NullInitUpdatePaintable.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/paint/InitUpdatePaintable.h")
#include "org/allbinary/graphics/paint/InitUpdatePaintable.h"
#elif __has_include("InitUpdatePaintable.h")
#include "InitUpdatePaintable.h"
#endif

auto NullInitUpdatePaintable::SINGLETON_owner() -> NullInitUpdatePaintable* { static std::unique_ptr<NullInitUpdatePaintable> value(new NullInitUpdatePaintable()); return value.get(); }
NullInitUpdatePaintable* NullInitUpdatePaintable::SINGLETON = NullInitUpdatePaintable::SINGLETON_owner();

NullInitUpdatePaintable::NullInitUpdatePaintable(){
}


    auto NullInitUpdatePaintable::getInstance() -> InitUpdatePaintable*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NullInitUpdatePaintable::SINGLETON;
}




        #endif //ORG_ALLBINARY_GRAPHICS_PAINT_NULLINITUPDATEPAINTABLE_CPP
