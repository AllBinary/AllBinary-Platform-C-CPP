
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_PAINT_INITUPDATEPAINTABLE_H
        #define ORG_ALLBINARY_GRAPHICS_PAINT_INITUPDATEPAINTABLE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/graphics/paint/Paintable.h"
#include "org/allbinary/graphics/paint/InitUpdatePaintableInterface.h"
#if !__has_include("org/allbinary/graphics/paint/Graphics.h") && __has_include("Graphics.h")
#include "Graphics.h"
#else
class Graphics;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class InitUpdatePaintable: public Paintable, public virtual InitUpdatePaintableInterface {

/*protected*/ public: InitUpdatePaintable();

                //@Throws(Exception.constructor)
            
    public: void init();

    public: void update();

    public: using Paintable::paint;
    public: void paint(Graphics* graphics) override { return Paintable::paint(graphics); } //inherited interface method
    public: using Paintable::paintThreed;
    public: void paintThreed(Graphics* graphics) override { return Paintable::paintThreed(graphics); } //inherited interface method

};

            


        #endif //ORG_ALLBINARY_GRAPHICS_PAINT_INITUPDATEPAINTABLE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_PAINT_INITUPDATEPAINTABLE_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_PAINT_INITUPDATEPAINTABLE_H_COMPLETE
        #if __has_include("org/allbinary/graphics/paint/Paintable.h")
#include "org/allbinary/graphics/paint/Paintable.h"
#endif
#if __has_include("org/allbinary/graphics/paint/InitUpdatePaintableInterface.h")
#include "org/allbinary/graphics/paint/InitUpdatePaintableInterface.h"
#endif
#if __has_include("org/allbinary/graphics/paint/Graphics.h")
#include "org/allbinary/graphics/paint/Graphics.h"
#endif

        #endif
    
