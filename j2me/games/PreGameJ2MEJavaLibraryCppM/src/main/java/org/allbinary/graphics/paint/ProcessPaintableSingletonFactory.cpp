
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_PAINT_PROCESSPAINTABLESINGLETONFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_PAINT_PROCESSPAINTABLESINGLETONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/paint/ProcessPaintableSingletonFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/paint/ProcessPaintable.h")
#include "org/allbinary/graphics/paint/ProcessPaintable.h"
#elif __has_include("ProcessPaintable.h")
#include "ProcessPaintable.h"
#endif

auto ProcessPaintableSingletonFactory::SINGLETON_owner() -> ProcessPaintable* { static std::unique_ptr<ProcessPaintable> value(new ProcessPaintable()); return value.get(); }
ProcessPaintable* ProcessPaintableSingletonFactory::SINGLETON = ProcessPaintableSingletonFactory::SINGLETON_owner();

ProcessPaintableSingletonFactory::ProcessPaintableSingletonFactory(){
}


    auto ProcessPaintableSingletonFactory::getInstance() -> ProcessPaintable*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ProcessPaintableSingletonFactory::SINGLETON;
}




        #endif //ORG_ALLBINARY_GRAPHICS_PAINT_PROCESSPAINTABLESINGLETONFACTORY_CPP
