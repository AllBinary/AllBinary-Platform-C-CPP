
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2022 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_MULTIGEOGRAPHICMAPBEHAVIOR_H
        #define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_MULTIGEOGRAPHICMAPBEHAVIOR_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h") && __has_include("GeographicMapCellType.h")
#include "GeographicMapCellType.h"
#else
class GeographicMapCellType;
#endif
#if !__has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h") && __has_include("BasicGeographicMap.h")
#include "BasicGeographicMap.h"
#else
class BasicGeographicMap;
#endif
#if !__has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h") && __has_include("GeographicMapCellPosition.h")
#include "GeographicMapCellPosition.h"
#else
class GeographicMapCellPosition;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class MultiGeographicMapBehavior
            : public virtual Object
             {


            
    public: MultiGeographicMapBehavior();
        
                //@Throws(Exception.constructor)
            
    public: std::vector<GeographicMapCellType*> getCellTypeAt(std::vector<BasicGeographicMap*> geographicMapInterfaceArray, std::vector<GeographicMapCellType*> geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition);

};

            


        #endif //ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_MULTIGEOGRAPHICMAPBEHAVIOR_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_MULTIGEOGRAPHICMAPBEHAVIOR_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_MULTIGEOGRAPHICMAPBEHAVIOR_H_COMPLETE
        #if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

        #endif
    
