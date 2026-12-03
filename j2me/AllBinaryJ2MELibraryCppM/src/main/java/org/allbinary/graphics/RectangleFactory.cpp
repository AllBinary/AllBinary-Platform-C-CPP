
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_RECTANGLEFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_RECTANGLEFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/RectangleFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/Rectangle.h")
#include "org/allbinary/graphics/Rectangle.h"
#elif __has_include("Rectangle.h")
#include "Rectangle.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#elif __has_include("PointFactory.h")
#include "PointFactory.h"
#endif


RectangleFactory::RectangleFactory() {
        }
        auto RectangleFactory::SINGLETON_owner() -> Rectangle* { static std::unique_ptr<Rectangle> value(new Rectangle(PointFactory::getInstance()->ZERO_ZERO, int32_t(0), int32_t(0))); return value.get(); }
Rectangle* RectangleFactory::SINGLETON = RectangleFactory::SINGLETON_owner();
decltype(RectangleFactory::ARRAY_OF_ARRAYS) RectangleFactory::ARRAY_OF_ARRAYS = std::vector<std::vector<Rectangle*>>(0, std::vector<Rectangle*>(0));



        #endif //ORG_ALLBINARY_GRAPHICS_RECTANGLEFACTORY_CPP
