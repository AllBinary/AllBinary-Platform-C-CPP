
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
        



        #ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H
        #define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
            #include "java/lang/Integer.h"
        
class CommonStrings;
class LogUtil;
class AllBinaryTiledLayer;
class StringMaker;
#include <org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>
class GeographicMapCellPositionBaseFactory;
class GeographicMapCellPositionFactoryInterface;
class GeographicMapCellTypeFactory;
class BasicColor;
class GeographicMapCellPosition;
class GeographicMapCellType;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#if !__has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h") && __has_include("RaceTrackInfo.h")
#include "RaceTrackInfo.h"
#else
class RaceTrackInfo;
#endif
#if !__has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h") && __has_include("RaceTrackData.h")
#include "RaceTrackData.h"
#else
class RaceTrackData;
#endif
#if !__has_include("org/allbinary/media/graphics/geography/map/racetrack/Layer.h") && __has_include("Layer.h")
#include "Layer.h"
#else
class Layer;
#endif
#if !__has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h") && __has_include("BasicGeographicMapCellPositionFactory.h")
#include "BasicGeographicMapCellPositionFactory.h"
#else
class BasicGeographicMapCellPositionFactory;
#endif
#if !__has_include("org/allbinary/media/graphics/geography/map/racetrack/Object.h") && __has_include("Object.h")
#include "Object.h"
#else
class Object;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class BaseRaceTrackGeographicMap: public BasicGeographicMap, public virtual RaceTrackGeographicMapInterface {

    /*protected*/ public: LogUtil* logUtil;

    private: RaceTrackInfo* raceTrackInfo;

    private: RaceTrackData* raceTrackData;

    private: BasicGeographicMap* miniGeographicMap;

public: BaseRaceTrackGeographicMap(RaceTrackInfo* raceTrackInfo, RaceTrackData* raceTrackData, AllBinaryTiledLayer* tiledLayer, BasicGeographicMap* miniGeographicMap, GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface, GeographicMapCellPositionBaseFactory* geographicMapCellPositionBaseFactory, GeographicMapCellTypeFactory* geographicMapCellTypeFactory);

    public: RaceTrackInfo* getRaceTrackInfo();

    public: void setRaceTrackInfo(RaceTrackInfo* aRaceTrackInfo);

    public: void setMiniBasicGeographicMap(BasicGeographicMap* miniBasicGeographicMap);

    public: BasicGeographicMap* getMiniBasicGeographicMap();

    public: RaceTrackData* getRaceTrackData();

    public: void setRaceTrackData(RaceTrackData* raceTrackData);

    public: int32_t getId();

    public: std::string getName();

    public: void reset();

    public: AllBinaryTiledLayer* getAllBinaryTiledLayer();

    public: int32_t getCellTypeFromMapCellTypeInt(int32_t cellTypeId);

                //@Throws(Exception.constructor)
            
    public: GeographicMapCellType* getCellTypeAt(GeographicMapCellPosition* cellPosition);

    public: BasicColor* getForegroundBasicColor();

    public: BasicColor* getBackgroundBasicColor();

    public: using BasicGeographicMap::getCellPositionsAt;
    public: bool getCellPositionsAt(Layer* layer, std::vector<std::vector<GeographicMapCellPosition*>> currentCellPositionArray, std::vector<std::vector<GeographicMapCellPosition*>> cellPositionArray) override { return BasicGeographicMap::getCellPositionsAt(layer, currentCellPositionArray, cellPositionArray); } //inherited interface method
    public: using BasicGeographicMap::getCellPositionAtXY;
    public: GeographicMapCellPosition* getCellPositionAtXY(int32_t x, int32_t y) override { return BasicGeographicMap::getCellPositionAtXY(x, y); } //inherited interface method
    public: using BasicGeographicMap::getCellPositionAtXYNoThrow;
    public: GeographicMapCellPosition* getCellPositionAtXYNoThrow(int32_t x, int32_t y) override { return BasicGeographicMap::getCellPositionAtXYNoThrow(x, y); } //inherited interface method
    public: using BasicGeographicMap::getCellTypeAtXY;
    public: GeographicMapCellType* getCellTypeAtXY(int32_t x, int32_t y) override { return BasicGeographicMap::getCellTypeAtXY(x, y); } //inherited interface method
    public: using BasicGeographicMap::getGeographicMapCellPositionFactory;
    public: BasicGeographicMapCellPositionFactory* getGeographicMapCellPositionFactory() override { return BasicGeographicMap::getGeographicMapCellPositionFactory(); } //inherited interface method
    public: using BasicGeographicMap::getGeographicMapCellPositionFactoryInterface;
    public: GeographicMapCellPositionFactoryInterface* getGeographicMapCellPositionFactoryInterface() override { return BasicGeographicMap::getGeographicMapCellPositionFactoryInterface(); } //inherited interface method

};

            


        #endif //ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H_COMPLETE)
        #define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASERACETRACKGEOGRAPHICMAP_H_COMPLETE
        #if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/game/layer/AllBinaryTiledLayer.h>)
#include <org/allbinary/game/layer/AllBinaryTiledLayer.h>
#endif
#if __has_include(<org/allbinary/logic/string/StringMaker.h>)
#include <org/allbinary/logic/string/StringMaker.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>)
#include <org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellPositionBaseFactory.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h>
#endif
#if __has_include(<org/allbinary/graphics/color/BasicColor.h>)
#include <org/allbinary/graphics/color/BasicColor.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellType.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellType.h>
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackData.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/Layer.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/Layer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/BasicGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/Object.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/Object.h"
#endif

        #endif
    
