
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
        



        #ifndef ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORYINTERFACE_H
        #define ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORYINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/view/ViewPositionBase.h") && __has_include("ViewPositionBase.h")
#include "ViewPositionBase.h"
#else
class ViewPositionBase;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ViewPositionFactoryInterface
            : public virtual Object
             {

                //@Throws(Exception.constructor)
            
    public: virtual ViewPositionBase* getInstance() = 0;

};

            


        #endif //ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORYINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORYINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_VIEW_VIEWPOSITIONFACTORYINTERFACE_H_COMPLETE
        #if __has_include("org/allbinary/view/ViewPositionBase.h")
#include "org/allbinary/view/ViewPositionBase.h"
#endif

        #endif
    
