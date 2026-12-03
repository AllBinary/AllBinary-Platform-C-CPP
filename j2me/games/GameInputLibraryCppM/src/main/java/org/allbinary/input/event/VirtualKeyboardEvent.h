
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
        



        #ifndef ORG_ALLBINARY_INPUT_EVENT_VIRTUALKEYBOARDEVENT_H
        #define ORG_ALLBINARY_INPUT_EVENT_VIRTUALKEYBOARDEVENT_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class VirtualKeyboardEvent: public AllBinaryEventObject {

public: VirtualKeyboardEvent(Object* anyType);
public: VirtualKeyboardEvent(const std::string& anyType) : VirtualKeyboardEvent(JavaString::box(anyType)) { }
public: template<typename BoxValue, typename std::enable_if<std::is_arithmetic<BoxValue>::value, int>::type = 0> VirtualKeyboardEvent(BoxValue anyType) : VirtualKeyboardEvent(JavaBoxes::toObject(anyType)) { }
public: template<typename BoxElement> VirtualKeyboardEvent(const std::vector<BoxElement>& anyType) : VirtualKeyboardEvent(JavaBoxes::toObject(anyType)) { }


};

            


        #endif //ORG_ALLBINARY_INPUT_EVENT_VIRTUALKEYBOARDEVENT_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_INPUT_EVENT_VIRTUALKEYBOARDEVENT_H_COMPLETE)
        #define ORG_ALLBINARY_INPUT_EVENT_VIRTUALKEYBOARDEVENT_H_COMPLETE
        #if __has_include(<org/allbinary/logic/util/event/AllBinaryEventObject.h>)
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>
#endif

        #endif
    
