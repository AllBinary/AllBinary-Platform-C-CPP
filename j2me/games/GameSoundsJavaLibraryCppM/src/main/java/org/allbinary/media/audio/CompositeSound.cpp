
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
        



        #ifndef ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_CPP
        #define ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/audio/CompositeSound.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#elif __has_include("Sound.h")
#include "Sound.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerComposite.h")
#include "org/allbinary/media/audio/PlayerComposite.h"
#elif __has_include("PlayerComposite.h")
#include "PlayerComposite.h"
#endif
#if __has_include("org/allbinary/media/audio/AllBinaryMediaManager.h")
#include "org/allbinary/media/audio/AllBinaryMediaManager.h"
#elif __has_include("AllBinaryMediaManager.h")
#include "AllBinaryMediaManager.h"
#endif


CompositeSound::CompositeSound(std::string resource) : Sound(resource){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


                //@Throws(Exception.constructor)
            
    auto CompositeSound::init() -> void{
this->setPlayerP(new PlayerComposite(AllBinaryMediaManager::createPlayer(this->getResource()), 570));
    
}




        #endif //ORG_ALLBINARY_MEDIA_AUDIO_COMPOSITESOUND_CPP
