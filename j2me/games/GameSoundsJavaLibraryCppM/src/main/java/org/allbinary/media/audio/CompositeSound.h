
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
        



        #ifndef ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_H
        #define ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/media/audio/Sound.h"
#if !__has_include("org/allbinary/media/audio/PlayerComposite.h") && __has_include("PlayerComposite.h")
#include "PlayerComposite.h"
#else
class PlayerComposite;
#endif
#if !__has_include("org/allbinary/media/audio/AllBinaryMediaManager.h") && __has_include("AllBinaryMediaManager.h")
#include "AllBinaryMediaManager.h"
#else
class AllBinaryMediaManager;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class CompositeSound: public Sound {

/*protected*/ public: CompositeSound(std::string resource);

                //@Throws(Exception.constructor)
            
    public: void init();


};

            


        #endif //ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_H_COMPLETE
        #if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerComposite.h")
#include "org/allbinary/media/audio/PlayerComposite.h"
#endif
#if __has_include("org/allbinary/media/audio/AllBinaryMediaManager.h")
#include "org/allbinary/media/audio/AllBinaryMediaManager.h"
#endif

        #endif
    
