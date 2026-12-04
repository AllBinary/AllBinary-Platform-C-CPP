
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
        



        #ifndef ORG_ALLBINARY_LOGIC_IO_FILE_FILEWRAPPERUTIL_H
        #define ORG_ALLBINARY_LOGIC_IO_FILE_FILEWRAPPERUTIL_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <java/io/File.h>
class PreLogUtil;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/logic/io/file/AbFile.h") && __has_include("AbFile.h")
#include "AbFile.h"
#else
class AbFile;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class FileWrapperUtil
            : public virtual Object
             {

    public: static std::vector<AbFile*> wrapFiles(std::vector<Object*> files);

    public: static AbFile* wrapFile(File* file);


            
    public: FileWrapperUtil();
        
};

            


        #endif //ORG_ALLBINARY_LOGIC_IO_FILE_FILEWRAPPERUTIL_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LOGIC_IO_FILE_FILEWRAPPERUTIL_H_COMPLETE)
        #define ORG_ALLBINARY_LOGIC_IO_FILE_FILEWRAPPERUTIL_H_COMPLETE
        #if __has_include(<java/io/File.h>)
#include <java/io/File.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/PreLogUtil.h>)
#include <org/allbinary/logic/communication/log/PreLogUtil.h>
#endif
#if __has_include("org/allbinary/logic/io/file/AbFile.h")
#include "org/allbinary/logic/io/file/AbFile.h"
#endif

        #endif
    
