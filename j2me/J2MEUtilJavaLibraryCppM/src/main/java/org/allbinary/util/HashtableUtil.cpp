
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
        



        #ifndef ORG_ALLBINARY_UTIL_HASHTABLEUTIL_CPP
        #define ORG_ALLBINARY_UTIL_HASHTABLEUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/util/HashtableUtil.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <java/util/Enumeration.h>

      
#include <jsinterop/annotations/JsType.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/util/EnumerationUtil.h")
#include "org/allbinary/util/EnumerationUtil.h"
#elif __has_include("EnumerationUtil.h")
#include "EnumerationUtil.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#elif __has_include("ABHashtable.h")
#include "ABHashtable.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListS.h")
#include "org/allbinary/util/BasicArrayListS.h"
#elif __has_include("BasicArrayListS.h")
#include "BasicArrayListS.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#elif __has_include("BasicArrayList.h")
#include "BasicArrayList.h"
#endif


HashtableUtil::HashtableUtil() : enumerationUtil(EnumerationUtil::getInstance()) {
        }
        auto HashtableUtil::instance_owner() -> HashtableUtil* { static std::unique_ptr<HashtableUtil> value(new HashtableUtil()); return value.get(); }
HashtableUtil* HashtableUtil::instance = HashtableUtil::instance_owner();

    auto HashtableUtil::getInstance() -> HashtableUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return HashtableUtil::instance;
}


    auto HashtableUtil::putAll(ABHashtable<Object*, Object*>* fromHashtable, ABHashtable<Object*, Object*>* hashtable) -> void{

    Enumeration<Object*>* enumeration = fromHashtable->keys();;
    

    Object* keyCanBeNull;;
    

    Object* valueCanBeNull;;
    

        while(this->enumerationUtil->hasMoreElements(enumeration))
        {
keyCanBeNull= JavaBoxes::toObject(this->enumerationUtil->nextElement(enumeration));
    
valueCanBeNull= JavaBoxes::toObject(hashtable->get(keyCanBeNull));
    

                        if(valueCanBeNull == 
                                    nullptr
                                )
                        
                                    {
                                    
                                    }
                                
                        else {
                            hashtable->put(keyCanBeNull, valueCanBeNull);
    

                        }
                            
}

}


    auto HashtableUtil::getKeysAsArray(ABHashtable<Object*, Object*>* hashtable) -> std::vector<Object*>{

    std::vector<Object*> objectArray = std::vector<Object*>(hashtable->size());;
    

    int32_t index = 0;;
    

    Enumeration<Object*>* enumeration = hashtable->keys();;
    

        while(this->enumerationUtil->hasMoreElements(enumeration))
        {
objectArray[index++]= JavaBoxes::toObject(this->enumerationUtil->nextElement(enumeration));
    
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return objectArray;
}


    auto HashtableUtil::getKeysAsList(ABHashtable<Object*, Object*>* hashtable) -> BasicArrayList*{

    BasicArrayList* list = new BasicArrayListS(hashtable->size());;
    

    Enumeration<Object*>* enumeration = hashtable->keys();;
    

        while(this->enumerationUtil->hasMoreElements(enumeration))
        {
list->add(this->enumerationUtil->nextElement(enumeration));
    
}




                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return list;
}




        #endif //ORG_ALLBINARY_UTIL_HASHTABLEUTIL_CPP
