
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2007 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_LOGIC_UTIL_CACHE_CACHEINTERFACEFACTORY_CPP
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_CACHEINTERFACEFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/logic/util/cache/CacheInterfaceFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/logic/util/cache/CacheInterface.h")
#include "org/allbinary/logic/util/cache/CacheInterface.h"
#elif __has_include("CacheInterface.h")
#include "CacheInterface.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CacheType.h")
#include "org/allbinary/logic/util/cache/CacheType.h"
#elif __has_include("CacheType.h")
#include "CacheType.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CachePolicy.h")
#include "org/allbinary/logic/util/cache/CachePolicy.h"
#elif __has_include("CachePolicy.h")
#include "CachePolicy.h"
#endif


CacheInterfaceFactory::CacheInterfaceFactory(){
}


                //@Throws(Exception.constructor)
            
    auto CacheInterfaceFactory::getInstance(CacheType* cacheType, CachePolicy* cachePolicy) -> CacheInterface*{



                            throw Exception(JavaString::valueOf("No such ") +JavaString::valueOf(JavaString::valueOf(cacheType)));
                    
}




        #endif //ORG_ALLBINARY_LOGIC_UTIL_CACHE_CACHEINTERFACEFACTORY_CPP
