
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYERFACTORY_H
        #define ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYERFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
class AllBinaryLayer;
#include <org/allbinary/layer/AllBinaryLayerFactoryInterface.h>
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h") && __has_include("RaceTrackPickupLayer.h")
#include "RaceTrackPickupLayer.h"
#else
class RaceTrackPickupLayer;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class RaceTrackPickupLayerFactory
            : public virtual Object
            , public virtual AllBinaryLayerFactoryInterface {


            
    public: RaceTrackPickupLayerFactory();
        
                //@Throws(Exception.constructor)
            
    public: AllBinaryLayer* getInstance();

};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYERFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYERFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_PICKUP_RACETRACKPICKUPLAYERFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/layer/AllBinaryLayer.h>)
#include <org/allbinary/layer/AllBinaryLayer.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayerFactoryInterface.h>)
#include <org/allbinary/layer/AllBinaryLayerFactoryInterface.h>
#endif
#if __has_include("org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h")
#include "org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h"
#endif

        #endif
    
