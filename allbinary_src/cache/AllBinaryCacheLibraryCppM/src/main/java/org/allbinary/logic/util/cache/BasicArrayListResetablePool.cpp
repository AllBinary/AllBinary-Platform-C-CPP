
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
        



        #ifndef ORG_ALLBINARY_LOGIC_UTIL_CACHE_BASICARRAYLISTRESETABLEPOOL_CPP
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_BASICARRAYLISTRESETABLEPOOL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/logic/util/cache/BasicArrayListResetablePool.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/logic/util/cache/AbstractArrayListPool.h")
#include "org/allbinary/logic/util/cache/AbstractArrayListPool.h"
#elif __has_include("AbstractArrayListPool.h")
#include "AbstractArrayListPool.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CacheableInterfaceFactoryInterface.h")
#include "org/allbinary/logic/util/cache/CacheableInterfaceFactoryInterface.h"
#elif __has_include("CacheableInterfaceFactoryInterface.h")
#include "CacheableInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/util/cache/CacheableInterface.h")
#include "org/allbinary/logic/util/cache/CacheableInterface.h"
#elif __has_include("CacheableInterface.h")
#include "CacheableInterface.h"
#endif


BasicArrayListResetablePool::BasicArrayListResetablePool(CacheableInterfaceFactoryInterface* cacheableInterfaceFactoryInterface) : AbstractArrayListPool(cacheableInterfaceFactoryInterface){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


    auto BasicArrayListResetablePool::clear() -> void{
}


                //@Throws(Exception.constructor)
            
    auto BasicArrayListResetablePool::remove(Object* key) -> CacheableInterface*{

    int32_t size = this->buffers->size();;
    

                        if(size > 0)
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return dynamic_cast<CacheableInterface*>(this->buffers->removeAt(size -1));

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->cacheableInterfaceFactoryInterface->getInstance(key);;

                        }
                            
}




        #endif //ORG_ALLBINARY_LOGIC_UTIL_CACHE_BASICARRAYLISTRESETABLEPOOL_CPP
