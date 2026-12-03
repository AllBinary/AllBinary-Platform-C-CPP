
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_FORM_FORMPAINTABLE_CPP
        #define ORG_ALLBINARY_GRAPHICS_FORM_FORMPAINTABLE_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/form/FormPaintable.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <javax/microedition/lcdui/Graphics.h>

      
#include <org/allbinary/graphics/paint/Paintable.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/form/PaintableForm.h")
#include "org/allbinary/graphics/form/PaintableForm.h"
#elif __has_include("PaintableForm.h")
#include "PaintableForm.h"
#endif


FormPaintable::FormPaintable(PaintableForm* form){
this->form= form;
    
}


    auto FormPaintable::paint(Graphics* graphics) -> void{
this->form->paint(graphics);
    
}


    auto FormPaintable::getForm() -> PaintableForm*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->form;
}




        #endif //ORG_ALLBINARY_GRAPHICS_FORM_FORMPAINTABLE_CPP
