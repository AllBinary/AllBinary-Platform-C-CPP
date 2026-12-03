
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_GPOINTCIRCULARPOOL_CPP
        #define ORG_ALLBINARY_GRAPHICS_GPOINTCIRCULARPOOL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/GPointCircularPool.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/logic/util/cache/BaseCircularPool.h>

      
#include <org/allbinary/util/CircularIndexUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/CustomGPoint.h")
#include "org/allbinary/graphics/CustomGPoint.h"
#elif __has_include("CustomGPoint.h")
#include "CustomGPoint.h"
#endif
#if __has_include("org/allbinary/graphics/Object.h")
#include "org/allbinary/graphics/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


GPointCircularPool::GPointCircularPool(int32_t size){
this->circularIndexUtil= CircularIndexUtil::createInstance(size);
    
this->OBJECT_ARRAY= std::vector<Object*>(size);
    



        
                        for (
    int32_t index = size -1;index >= 0; index--)
        {
this->OBJECT_ARRAY[index]= CustomGPoint::getInstance3(int32_t(0), int32_t(0));
    
}

}




        #endif //ORG_ALLBINARY_GRAPHICS_GPOINTCIRCULARPOOL_CPP
