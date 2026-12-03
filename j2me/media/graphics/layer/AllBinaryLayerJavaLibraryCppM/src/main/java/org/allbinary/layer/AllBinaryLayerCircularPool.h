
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
        



        #ifndef ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_H
        #define ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/logic/util/cache/BaseCircularPool.h>
class CircularIndexUtil;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/layer/AllBinaryLayerFactoryInterface.h") && __has_include("AllBinaryLayerFactoryInterface.h")
#include "AllBinaryLayerFactoryInterface.h"
#else
class AllBinaryLayerFactoryInterface;
#endif
#if !__has_include("org/allbinary/layer/Object.h") && __has_include("Object.h")
#include "Object.h"
#else
class Object;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class AllBinaryLayerCircularPool: public BaseCircularPool {

/*protected*/ public: AllBinaryLayerCircularPool();

                //@Throws(Exception.constructor)
            
    public: void initAllBinaryLayerCircularPool(AllBinaryLayerFactoryInterface* allbinaryLayerFactoryInterface, int32_t total);


};

            


        #endif //ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_H_COMPLETE)
        #define ORG_ALLBINARY_LAYER_ALLBINARYLAYERCIRCULARPOOL_H_COMPLETE
        #if __has_include(<org/allbinary/logic/util/cache/BaseCircularPool.h>)
#include <org/allbinary/logic/util/cache/BaseCircularPool.h>
#endif
#if __has_include(<org/allbinary/util/CircularIndexUtil.h>)
#include <org/allbinary/util/CircularIndexUtil.h>
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayerFactoryInterface.h")
#include "org/allbinary/layer/AllBinaryLayerFactoryInterface.h"
#endif
#if __has_include("org/allbinary/layer/Object.h")
#include "org/allbinary/layer/Object.h"
#endif

        #endif
    
