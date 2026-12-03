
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_COLOR_COLORCHANGEEVENT_H
        #define ORG_ALLBINARY_GRAPHICS_COLOR_COLORCHANGEEVENT_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/graphics/color/BasicColorFactory.h") && __has_include("BasicColorFactory.h")
#include "BasicColorFactory.h"
#else
class BasicColorFactory;
#endif
#if !__has_include("org/allbinary/graphics/color/BasicColor.h") && __has_include("BasicColor.h")
#include "BasicColor.h"
#else
class BasicColor;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ColorChangeEvent: public AllBinaryEventObject {

    private: BasicColor* basicColor;

public: ColorChangeEvent(Object* anyType);
public: ColorChangeEvent(const std::string& anyType) : ColorChangeEvent(JavaString::box(anyType)) { }
public: template<typename BoxValue, typename std::enable_if<std::is_arithmetic<BoxValue>::value, int>::type = 0> ColorChangeEvent(BoxValue anyType) : ColorChangeEvent(JavaBoxes::toObject(anyType)) { }
public: template<typename BoxElement> ColorChangeEvent(const std::vector<BoxElement>& anyType) : ColorChangeEvent(JavaBoxes::toObject(anyType)) { }

    public: void setBasicColorP(BasicColor* basicColor);

    public: BasicColor* getBasicColorP();


};

            


        #endif //ORG_ALLBINARY_GRAPHICS_COLOR_COLORCHANGEEVENT_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_COLOR_COLORCHANGEEVENT_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_COLOR_COLORCHANGEEVENT_H_COMPLETE
        #if __has_include(<org/allbinary/logic/util/event/AllBinaryEventObject.h>)
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

        #endif
    
