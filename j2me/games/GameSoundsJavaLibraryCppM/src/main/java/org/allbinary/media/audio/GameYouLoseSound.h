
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
        



        #ifndef ORG_ALLBINARY_MEDIA_AUDIO_GAMEYOULOSESOUND_H
        #define ORG_ALLBINARY_MEDIA_AUDIO_GAMEYOULOSESOUND_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/media/audio/CompositeSound.h"
#if !__has_include("org/allbinary/media/audio/Sound.h") && __has_include("Sound.h")
#include "Sound.h"
#else
class Sound;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        //Use 8hz16bitmono for most J2ME
class GameYouLoseSound: public CompositeSound {

    private: static Sound* soundInterface;

    public: static Sound* getInstance();

private: GameYouLoseSound();


};

            


        #endif //ORG_ALLBINARY_MEDIA_AUDIO_GAMEYOULOSESOUND_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_AUDIO_GAMEYOULOSESOUND_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_AUDIO_GAMEYOULOSESOUND_H_COMPLETE
        #if __has_include("org/allbinary/media/audio/CompositeSound.h")
#include "org/allbinary/media/audio/CompositeSound.h"
#endif
#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif

        #endif
    
