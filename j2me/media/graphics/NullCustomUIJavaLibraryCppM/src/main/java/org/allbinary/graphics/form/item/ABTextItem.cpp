
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_GRAPHICS_FORM_ITEM_ABTEXTITEM_CPP
        #define ORG_ALLBINARY_GRAPHICS_FORM_ITEM_ABTEXTITEM_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/form/item/ABTextItem.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <javax/microedition/lcdui/Graphics.h>

      
#include <org/allbinary/graphics/color/BasicColor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/form/item/CustomCustomItem.h")
#include "org/allbinary/graphics/form/item/CustomCustomItem.h"
#elif __has_include("CustomCustomItem.h")
#include "CustomCustomItem.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABCustomItemInterface.h")
#include "org/allbinary/graphics/form/item/ABCustomItemInterface.h"
#elif __has_include("ABCustomItemInterface.h")
#include "ABCustomItemInterface.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABStringComponent.h")
#include "org/allbinary/graphics/form/item/ABStringComponent.h"
#elif __has_include("ABStringComponent.h")
#include "ABStringComponent.h"
#endif


ABTextItem::ABTextItem(std::string label, int32_t layout, std::string altText, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor) : CustomCustomItem(label, backgroundBasicColor, foregroundBasicColor){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


    auto ABTextItem::keyPressed(int32_t keyCode) -> void{
}


    auto ABTextItem::paintUnselected(Graphics* graphics, int32_t x, int32_t y) -> void{
}


    auto ABTextItem::getLabelStringComponent() -> ABStringComponent*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ABStringComponent::NULL_STRING_COMPONENT;
}


    auto ABTextItem::getMinimumWidth() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return CustomCustomItem::getMinimumWidth();;
}


    auto ABTextItem::getMinimumHeight() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return CustomCustomItem::getMinimumHeight();;
}


    auto ABTextItem::getLabel() -> std::string{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return CustomCustomItem::getLabel();;
}


    auto ABTextItem::paintXY(Graphics* graphics, int32_t x, int32_t y) -> void{
CustomCustomItem::paintXY(graphics, x, y);
    
}




        #endif //ORG_ALLBINARY_GRAPHICS_FORM_ITEM_ABTEXTITEM_CPP
