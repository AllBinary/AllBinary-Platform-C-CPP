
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_CPP
        #define ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/color/ColorTemperatureUtil.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#elif __has_include("BasicColorFactory.h")
#include "BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#elif __has_include("BasicColor.h")
#include "BasicColor.h"
#endif


ColorTemperatureUtil::ColorTemperatureUtil() : basicColorFactory(BasicColorFactory::getInstance()) {
        }
        auto ColorTemperatureUtil::instance_owner() -> ColorTemperatureUtil* { static std::unique_ptr<ColorTemperatureUtil> value(new ColorTemperatureUtil()); return value.get(); }
ColorTemperatureUtil* ColorTemperatureUtil::instance = ColorTemperatureUtil::instance_owner();

    auto ColorTemperatureUtil::getInstance() -> ColorTemperatureUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ColorTemperatureUtil::instance;
}


    auto ColorTemperatureUtil::getBasicColor(int32_t thirdTemp) -> BasicColor*{

    BasicColor* basicColor = this->basicColorFactory->RED;;
    

                        if(thirdTemp > 3700)
                        
                                    {
                                    basicColor= this->basicColorFactory->PURPLE;
    

                                    }
                                
                             else 
                        if(thirdTemp > 3200)
                        
                                    {
                                    basicColor= this->basicColorFactory->BLUE;
    

                                    }
                                
                             else 
                        if(thirdTemp > 2700)
                        
                                    {
                                    basicColor= this->basicColorFactory->PUCE;
    

                                    }
                                
                             else 
                        if(thirdTemp > 2200)
                        
                                    {
                                    basicColor= this->basicColorFactory->WHITE;
    

                                    }
                                
                             else 
                        if(thirdTemp > 1700)
                        
                                    {
                                    basicColor= this->basicColorFactory->GREEN;
    

                                    }
                                
                             else 
                        if(thirdTemp > 1200)
                        
                                    {
                                    basicColor= this->basicColorFactory->YELLOW;
    

                                    }
                                
                             else 
                        if(thirdTemp > 700)
                        
                                    {
                                    basicColor= this->basicColorFactory->ORANGE;
    

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return basicColor;
}




        #endif //ORG_ALLBINARY_GRAPHICS_COLOR_COLORTEMPERATUREUTIL_CPP
