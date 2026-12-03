
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2002 AllBinary 
                *   
                *  By agreeing to this license you and any business entity you represent are 
                *  legally bound to the AllBinary Open License Version 1 legal agreement. 
                *   
                *  You may obtain the AllBinary Open License Version 1 legal agreement from 
                *  AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
                *    Created By: Travis Berthelot  
        */
        
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_MEDIA_AUDIO_UPGRADESOUND_CPP
        #define ORG_ALLBINARY_MEDIA_AUDIO_UPGRADESOUND_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/audio/UpgradeSound.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/media/audio/CompositeSound.h>

      
#include <org/allbinary/media/audio/Sound.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
decltype(UpgradeSound::soundInterface) UpgradeSound::soundInterface = new UpgradeSound();

UpgradeSound::UpgradeSound() : CompositeSound("resource:/wav/upgrade.wav"){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


    auto UpgradeSound::getInstance() -> Sound*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return UpgradeSound::soundInterface;
}




        #endif //ORG_ALLBINARY_MEDIA_AUDIO_UPGRADESOUND_CPP
