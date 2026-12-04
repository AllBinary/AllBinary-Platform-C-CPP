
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
        



        #ifndef ORG_ALLBINARY_GAME_CONFIGURATION_FEATURE_INPUTFEATUREFACTORY_H
        #define ORG_ALLBINARY_GAME_CONFIGURATION_FEATURE_INPUTFEATUREFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/configuration/feature/InputFeature.h") && __has_include("InputFeature.h")
#include "InputFeature.h"
#else
class InputFeature;
#endif
#if !__has_include("org/allbinary/game/configuration/feature/Features.h") && __has_include("Features.h")
#include "Features.h"
#else
class Features;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class InputFeatureFactory
            : public virtual Object
             {

    private: static InputFeatureFactory* instance_owner();
    private: static InputFeatureFactory* instance;

    public: static InputFeatureFactory* getInstance();

private: InputFeatureFactory();

    public: InputFeature* REMOVE_DUPLICATE_KEY_PRESSES;

    public: InputFeature* INPUT_MAPPING;

    public: InputFeature* MULTI_KEY_PRESS;

    public: InputFeature* SINGLE_KEY_REPEAT_PRESS;

    public: InputFeature* SINGLE_KEY_PRESS;

    public: bool isSingleKeyProcessing();

};

            


        #endif //ORG_ALLBINARY_GAME_CONFIGURATION_FEATURE_INPUTFEATUREFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_CONFIGURATION_FEATURE_INPUTFEATUREFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_CONFIGURATION_FEATURE_INPUTFEATUREFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/game/configuration/feature/InputFeature.h")
#include "org/allbinary/game/configuration/feature/InputFeature.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif

        #endif
    
