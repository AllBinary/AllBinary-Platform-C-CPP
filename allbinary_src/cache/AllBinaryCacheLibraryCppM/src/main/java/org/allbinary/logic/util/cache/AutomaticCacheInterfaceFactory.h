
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
        



        #ifndef ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACEFACTORY_H
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACEFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/logic/util/cache/AutomaticCacheInterface.h") && __has_include("AutomaticCacheInterface.h")
#include "AutomaticCacheInterface.h"
#else
class AutomaticCacheInterface;
#endif
#if !__has_include("org/allbinary/logic/util/cache/CacheableInterfaceFactoryInterface.h") && __has_include("CacheableInterfaceFactoryInterface.h")
#include "CacheableInterfaceFactoryInterface.h"
#else
class CacheableInterfaceFactoryInterface;
#endif
#if !__has_include("org/allbinary/logic/util/cache/CacheType.h") && __has_include("CacheType.h")
#include "CacheType.h"
#else
class CacheType;
#endif
#if !__has_include("org/allbinary/logic/util/cache/CachePolicy.h") && __has_include("CachePolicy.h")
#include "CachePolicy.h"
#else
class CachePolicy;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class AutomaticCacheInterfaceFactory
            : public virtual Object
             {

                //@Throws(Exception.constructor)
            
    public: static AutomaticCacheInterface* getInstance(CacheableInterfaceFactoryInterface* cacheableInterfaceFactoryInterface, CacheType* cacheType, CachePolicy* cachePolicy);

private: AutomaticCacheInterfaceFactory();

};

            


        #endif //ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACEFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACEFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACEFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/logic/util/cache/AutomaticCacheInterface.h")
#include "org/allbinary/logic/util/cache/AutomaticCacheInterface.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CacheableInterfaceFactoryInterface.h")
#include "org/allbinary/logic/util/cache/CacheableInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CacheType.h")
#include "org/allbinary/logic/util/cache/CacheType.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CachePolicy.h")
#include "org/allbinary/logic/util/cache/CachePolicy.h"
#endif

        #endif
    
