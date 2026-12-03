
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
        



        #ifndef ORG_ALLBINARY_MEDIA_ALLBINARYVIBRATION_H
        #define ORG_ALLBINARY_MEDIA_ALLBINARYVIBRATION_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
class Context;
class Vibrator;
class ResourceUtil;
class GameConfigurationCentral;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/media/AllBinaryVibrationME.h"
#if !__has_include("org/allbinary/media/AllBinaryNoVibration.h") && __has_include("AllBinaryNoVibration.h")
#include "AllBinaryNoVibration.h"
#else
class AllBinaryNoVibration;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class AllBinaryVibration: public AllBinaryVibrationME {

    private: static AllBinaryVibrationME* VIBRATION;

    public: static AllBinaryVibrationME* getInstance();

    public: static void init();

    private: Vibrator* vibrator;

/*protected*/ public: AllBinaryVibration();

    public: void vibrate(int32_t duration, int32_t type, int32_t volume);


};

            


        #endif //ORG_ALLBINARY_MEDIA_ALLBINARYVIBRATION_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_ALLBINARYVIBRATION_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_ALLBINARYVIBRATION_H_COMPLETE
        #if __has_include(<android/content/Context.h>)
#include <android/content/Context.h>
#endif
#if __has_include(<android/os/Vibrator.h>)
#include <android/os/Vibrator.h>
#endif
#if __has_include(<org/allbinary/data/resource/ResourceUtil.h>)
#include <org/allbinary/data/resource/ResourceUtil.h>
#endif
#if __has_include(<org/allbinary/game/configuration/GameConfigurationCentral.h>)
#include <org/allbinary/game/configuration/GameConfigurationCentral.h>
#endif
#if __has_include("org/allbinary/media/AllBinaryVibrationME.h")
#include "org/allbinary/media/AllBinaryVibrationME.h"
#endif
#if __has_include("org/allbinary/media/AllBinaryNoVibration.h")
#include "org/allbinary/media/AllBinaryNoVibration.h"
#endif

        #endif
    
