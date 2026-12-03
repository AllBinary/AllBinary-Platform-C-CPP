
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_FORM_COMMANDCURRENTSELECTIONFORMFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_FORM_COMMANDCURRENTSELECTIONFORMFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/form/CommandCurrentSelectionFormFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/game/configuration/feature/TouchFeatureFactory.h>

      
#include <org/allbinary/graphics/Rectangle.h>

      
#include <org/allbinary/graphics/color/BasicColor.h>

      
#include <org/allbinary/graphics/form/item/ABCustomItem.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/form/ScrollSelectionFormNoneFactory.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormNoneFactory.h"
#elif __has_include("ScrollSelectionFormNoneFactory.h")
#include "ScrollSelectionFormNoneFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/CommandCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/CommandCurrentSelectionForm.h"
#elif __has_include("CommandCurrentSelectionForm.h")
#include "CommandCurrentSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#elif __has_include("ScrollSelectionForm.h")
#include "ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/FormType.h")
#include "org/allbinary/graphics/form/FormType.h"
#elif __has_include("FormType.h")
#include "FormType.h"
#endif


CommandCurrentSelectionFormFactory::CommandCurrentSelectionFormFactory() {
        }
        
                //@Throws(Exception.constructor)
            
    auto CommandCurrentSelectionFormFactory::getInstance(std::string title, std::vector<ABCustomItem*> items, Rectangle* rectangle, FormType* formType, int32_t border, bool moveForSmallScreen, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor) -> ScrollSelectionForm*{

                        if(Features::getInstance()->isFeature(TouchFeatureFactory::getInstance()->TOUCH_ENABLED))
                        
                                    {
                                    
    ScrollSelectionForm* scrollSelectionForm = new CommandCurrentSelectionForm(title, items, border, moveForSmallScreen, backgroundBasicColor, foregroundBasicColor);;
    
scrollSelectionForm->init(rectangle, formType);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return scrollSelectionForm;

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ScrollSelectionFormNoneFactory::getInstance();;

                        }
                            
}




        #endif //ORG_ALLBINARY_GRAPHICS_FORM_COMMANDCURRENTSELECTIONFORMFACTORY_CPP
