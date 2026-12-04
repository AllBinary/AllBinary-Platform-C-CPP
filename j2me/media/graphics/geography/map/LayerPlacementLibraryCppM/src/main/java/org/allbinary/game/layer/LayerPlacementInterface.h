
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_LAYERPLACEMENTINTERFACE_H
        #define ORG_ALLBINARY_GAME_LAYER_LAYERPLACEMENTINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
template<typename T1, typename T2> class ABHashtable;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/layer/LayerPlacementType.h") && __has_include("LayerPlacementType.h")
#include "LayerPlacementType.h"
#else
class LayerPlacementType;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class LayerPlacementInterface
            : public virtual Object
             {

    public: virtual int32_t getWidth() = 0;

    public: virtual int32_t getHeight() = 0;

    public: virtual LayerPlacementType* getLayerType() = 0;

                //@Throws(Exception.constructor)
            
    public: virtual ABHashtable<Object*, Object*>* getInstance() = 0;

};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_LAYERPLACEMENTINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_LAYERPLACEMENTINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_LAYERPLACEMENTINTERFACE_H_COMPLETE
        #if __has_include(<org/allbinary/util/ABHashtable.h>)
#include <org/allbinary/util/ABHashtable.h>
#endif
#if __has_include("org/allbinary/game/layer/LayerPlacementType.h")
#include "org/allbinary/game/layer/LayerPlacementType.h"
#endif

        #endif
    
