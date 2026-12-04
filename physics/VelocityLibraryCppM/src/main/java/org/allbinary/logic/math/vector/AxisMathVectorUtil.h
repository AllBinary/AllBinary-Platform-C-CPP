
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
        



        #ifndef ORG_ALLBINARY_LOGIC_MATH_VECTOR_AXISMATHVECTORUTIL_H
        #define ORG_ALLBINARY_LOGIC_MATH_VECTOR_AXISMATHVECTORUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class NoDecimalTrigTable;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class AxisMathVectorUtil
            : public virtual Object
             {

    private: static AxisMathVectorUtil* instance_owner();
    private: static AxisMathVectorUtil* instance;

    public: static AxisMathVectorUtil* getInstance();


            
    public: AxisMathVectorUtil();
        
    private: NoDecimalTrigTable* noDecimalTrigTable;

    public: int64_t calculateX(int64_t magnitude, int32_t angle);

    public: int64_t calculateY(int64_t magnitude, int32_t angle);

    public: int64_t calculateZ(int64_t magnitude, int32_t otherAngle);

};

            


        #endif //ORG_ALLBINARY_LOGIC_MATH_VECTOR_AXISMATHVECTORUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LOGIC_MATH_VECTOR_AXISMATHVECTORUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_LOGIC_MATH_VECTOR_AXISMATHVECTORUTIL_H_COMPLETE
        #if __has_include(<org/allbinary/math/NoDecimalTrigTable.h>)
#include <org/allbinary/math/NoDecimalTrigTable.h>
#endif

        #endif
    
