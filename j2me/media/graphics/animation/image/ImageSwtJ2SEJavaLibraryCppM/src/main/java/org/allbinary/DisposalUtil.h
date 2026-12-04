
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2022 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_DISPOSALUTIL_H
        #define ORG_ALLBINARY_DISPOSALUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/System.h"
        
class Image;
class CommonStrings;
class EclipseResource;
class SwtMutableImage;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class DisposalUtil
            : public virtual Object
             {

    private: static DisposalUtil* instance_owner();
    private: static DisposalUtil* instance;

    public: static DisposalUtil* getInstance();


            
    public: DisposalUtil();
        
    private: CommonStrings* commonStrings;

    public: void disposeImage(Image* image);

    public: void disposeResource(EclipseResource* resource);

};

            


        #endif //ORG_ALLBINARY_DISPOSALUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_DISPOSALUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_DISPOSALUTIL_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Image.h>)
#include <javax/microedition/lcdui/Image.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/eclipse/swt/graphics/EclipseResource.h>)
#include <org/eclipse/swt/graphics/EclipseResource.h>
#endif
#if __has_include(<org/microemu/device/swt/SwtMutableImage.h>)
#include <org/microemu/device/swt/SwtMutableImage.h>
#endif

        #endif
    
