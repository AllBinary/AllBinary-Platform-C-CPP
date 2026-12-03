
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
        



        #ifndef ORG_ALLBINARY_LOGIC_UTIL_CACHE_KEYLESSBASICARRAYLISTCACHE_CPP
        #define ORG_ALLBINARY_LOGIC_UTIL_CACHE_KEYLESSBASICARRAYLISTCACHE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/logic/util/cache/KeylessBasicArrayListCache.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/logic/string/StringMaker.h>

      
#include <org/allbinary/util/BasicArrayList.h>

      
#include <org/allbinary/util/BasicArrayListUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/logic/util/cache/IndexedBasicArrayListCache.h")
#include "org/allbinary/logic/util/cache/IndexedBasicArrayListCache.h"
#elif __has_include("IndexedBasicArrayListCache.h")
#include "IndexedBasicArrayListCache.h"
#endif


KeylessBasicArrayListCache::KeylessBasicArrayListCache() : logUtil(LogUtil::getInstance()), basicArrayListUtil(BasicArrayListUtil::getInstance()){
}


    auto KeylessBasicArrayListCache::get() -> BasicArrayList*{

        try {
            
                        if(this->index >= this->list->size())
                        
                                    {
                                    this->addDefault();
    

                                    }
                                

    BasicArrayList* list = dynamic_cast<BasicArrayList*>(this->getAt(this->index++));;
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return list;

                //: 
} catch(Exception& e) 
            {
this->logUtil->put(this->commonStrings->EXCEPTION, this, this->commonStrings->GET, &e);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->basicArrayListUtil->getImmutableInstance();;
}

}


    auto KeylessBasicArrayListCache::clear() -> void{
IndexedBasicArrayListCache::clear();
    

    BasicArrayList* basicArrayList;;
    



        
                        for (
    int32_t index = this->list->size() -1;index >= 0; index--)
        {
basicArrayList= (dynamic_cast<BasicArrayList*>(this->list->objectArray[index]));
    
basicArrayList->clear();
    
}

}


    auto KeylessBasicArrayListCache::log() -> std::string{

    StringMaker* stringBuffer = new StringMaker();;
    
stringBuffer->append("S: ");
    
stringBuffer->appendint(this->list->size());
    

    std::string S_LABEL = " s: ";;
    

    BasicArrayList* basicArrayList;;
    



        
                        for (
    int32_t index = this->list->size() -1;index >= 0; index--)
        {
stringBuffer->append(S_LABEL);
    
basicArrayList= (dynamic_cast<BasicArrayList*>(this->list->objectArray[index]));
    
stringBuffer->appendint(basicArrayList->size());
    
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaString::valueOf(stringBuffer);;
}




        #endif //ORG_ALLBINARY_LOGIC_UTIL_CACHE_KEYLESSBASICARRAYLISTCACHE_CPP
