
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_H
        #define ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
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

        
class ColorTemperatureUtil
            : public virtual Object
             {

    private: static ColorTemperatureUtil* instance_owner();
    private: static ColorTemperatureUtil* instance;

    public: static ColorTemperatureUtil* getInstance();


            
    public: ColorTemperatureUtil();
        
    private: BasicColorFactory* basicColorFactory;

    public: BasicColor* getBasicColor(int32_t thirdTemp);

};

            


        #endif //ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_H_COMPLETE
        #if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

        #endif
    
