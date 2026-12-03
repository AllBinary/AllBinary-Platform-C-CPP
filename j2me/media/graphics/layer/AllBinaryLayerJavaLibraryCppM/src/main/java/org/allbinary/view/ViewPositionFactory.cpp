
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
        



        #ifndef ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORY_CPP
        #define ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/view/ViewPositionFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/view/ViewPositionFactoryInterface.h")
#include "org/allbinary/view/ViewPositionFactoryInterface.h"
#elif __has_include("ViewPositionFactoryInterface.h")
#include "ViewPositionFactoryInterface.h"
#endif
#if __has_include("org/allbinary/view/ViewPosition.h")
#include "org/allbinary/view/ViewPosition.h"
#elif __has_include("ViewPosition.h")
#include "ViewPosition.h"
#endif
#if __has_include("org/allbinary/view/ViewPositionBase.h")
#include "org/allbinary/view/ViewPositionBase.h"
#elif __has_include("ViewPositionBase.h")
#include "ViewPositionBase.h"
#endif


ViewPositionFactory::ViewPositionFactory() {
        }
        
    auto ViewPositionFactory::getInstance() -> ViewPositionBase*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ViewPosition::getInstanceD();;
}




        #endif //ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORY_CPP
