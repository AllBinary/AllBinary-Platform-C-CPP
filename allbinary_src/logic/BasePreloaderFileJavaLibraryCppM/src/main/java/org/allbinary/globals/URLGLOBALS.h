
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
        



        #ifndef ORG_ALLBINARY_GLOBALS_URLGLOBALS_H
        #define ORG_ALLBINARY_GLOBALS_URLGLOBALS_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/globals/AppUrlGlobals.h") && __has_include("AppUrlGlobals.h")
#include "AppUrlGlobals.h"
#else
class AppUrlGlobals;
#endif
#if !__has_include("org/allbinary/globals/UrlGlobalsInterface.h") && __has_include("UrlGlobalsInterface.h")
#include "UrlGlobalsInterface.h"
#else
class UrlGlobalsInterface;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class URLGLOBALS
            : public virtual Object
             {

    private: static UrlGlobalsInterface* urlGlobalsInterface;

    public: static void init(UrlGlobalsInterface* urlGlobalsInterface);

    public: static bool isTestingMode();

    public: static std::string getWebappPath();

    public: static std::string getTestHtmlPath();

                //@Throws(Exception.constructor)
            
    public: static std::string getMainPath();


            
    public: URLGLOBALS();
        
};

            


        #endif //ORG_ALLBINARY_GLOBALS_URLGLOBALS_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GLOBALS_URLGLOBALS_H_COMPLETE)
        #define ORG_ALLBINARY_GLOBALS_URLGLOBALS_H_COMPLETE
        #if __has_include("org/allbinary/globals/AppUrlGlobals.h")
#include "org/allbinary/globals/AppUrlGlobals.h"
#endif
#if __has_include("org/allbinary/globals/UrlGlobalsInterface.h")
#include "org/allbinary/globals/UrlGlobalsInterface.h"
#endif

        #endif
    
