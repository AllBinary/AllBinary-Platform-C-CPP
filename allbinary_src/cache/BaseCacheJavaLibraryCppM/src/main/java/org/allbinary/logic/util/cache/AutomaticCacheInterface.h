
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
        



        #ifndef ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACE_H
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/logic/util/cache/CacheInterface.h"
#if !__has_include("org/allbinary/logic/util/cache/CacheableInterface.h") && __has_include("CacheableInterface.h")
#include "CacheableInterface.h"
#else
class CacheableInterface;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class AutomaticCacheInterface: public virtual CacheInterface {

                //@Throws(Exception.constructor)
            
    public: virtual CacheableInterface* get(Object* key) = 0;
    public: CacheableInterface* get(const std::string& key) { return get(JavaString::box(key)); }
    public: template<typename BoxValue, typename std::enable_if<std::is_arithmetic<BoxValue>::value, int>::type = 0> CacheableInterface* get(BoxValue key) { return get(JavaBoxes::toObject(key)); }
    public: template<typename BoxElement> CacheableInterface* get(const std::vector<BoxElement>& key) { return get(JavaBoxes::toObject(key)); }

};

            


        #endif //ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_AUTOMATICCACHEINTERFACE_H_COMPLETE
        #if __has_include("org/allbinary/logic/util/cache/CacheInterface.h")
#include "org/allbinary/logic/util/cache/CacheInterface.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CacheableInterface.h")
#include "org/allbinary/logic/util/cache/CacheableInterface.h"
#endif

        #endif
    
