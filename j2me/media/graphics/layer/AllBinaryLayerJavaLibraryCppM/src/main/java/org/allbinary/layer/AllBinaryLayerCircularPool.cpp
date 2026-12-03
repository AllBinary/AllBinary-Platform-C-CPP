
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
        



        #ifndef ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_CPP
        #define ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/layer/AllBinaryLayerCircularPool.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/logic/util/cache/BaseCircularPool.h>

      
#include <org/allbinary/util/CircularIndexUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/layer/AllBinaryLayerFactoryInterface.h")
#include "org/allbinary/layer/AllBinaryLayerFactoryInterface.h"
#elif __has_include("AllBinaryLayerFactoryInterface.h")
#include "AllBinaryLayerFactoryInterface.h"
#endif
#if __has_include("org/allbinary/layer/Object.h")
#include "org/allbinary/layer/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


AllBinaryLayerCircularPool::AllBinaryLayerCircularPool(){
}


                //@Throws(Exception.constructor)
            
    auto AllBinaryLayerCircularPool::initAllBinaryLayerCircularPool(AllBinaryLayerFactoryInterface* allbinaryLayerFactoryInterface, int32_t total) -> void{
this->circularIndexUtil= CircularIndexUtil::createInstance(total);
    
this->OBJECT_ARRAY= std::vector<Object*>(total);
    



        
                        for (
    int32_t localIndex = 0;localIndex < total; localIndex++)
        {
this->OBJECT_ARRAY[localIndex]= allbinaryLayerFactoryInterface->getInstance();
    
}

}




        #endif //ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_CPP
