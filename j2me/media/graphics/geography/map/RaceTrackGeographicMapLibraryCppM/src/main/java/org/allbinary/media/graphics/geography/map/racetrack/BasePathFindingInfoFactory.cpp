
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
        



        #ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDINGINFOFACTORY_CPP
        #define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDINGINFOFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/media/graphics/geography/map/racetrack/BasePathFindingInfoFactory.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
            #include "java/lang/RuntimeException.h"
        
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/game/layer/AllBinaryTiledLayer.h>

      
#include <org/allbinary/logic/NullUtil.h>

      
#include <org/allbinary/logic/string/StringMaker.h>

      
#include <org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>

      
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h>

      
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h>

      
#include <org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h>

      
#include <org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h>

      
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInitVisitorInterface.h>

      
#include <org/allbinary/string/CommonSeps.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h"
#elif __has_include("RaceTrackRoadsGeographicMapCellHistoryFactory.h")
#include "RaceTrackRoadsGeographicMapCellHistoryFactory.h"
#endif


BasePathFindingInfoFactory::BasePathFindingInfoFactory() : logUtil(LogUtil::getInstance()) {
        }
        
                //@Throws(Exception.constructor)
            
    auto BasePathFindingInfoFactory::init(BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, std::vector<std::vector<int32_t>> mapArray) -> void{

//inner=true member= isStatic=
class RaceTrackGeographicMapCellPositionFactoryInitVisitor
            : public virtual Object
        , public virtual GeographicMapCellPositionFactoryInitVisitorInterface {

    private: int32_t startLineId;

    private: int32_t finishLineId;

    private: BasePathFindingInfoFactory* pathFindingInfoFactory;

    private: BasicGeographicMap* geographicMapInterface;

    private: PathFindingInfo* pathFindingInfo;

    private: std::vector<std::vector<int32_t>> mapArray;

public: RaceTrackGeographicMapCellPositionFactoryInitVisitor(BasePathFindingInfoFactory* pathFindingInfoFactory, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, std::vector<std::vector<int32_t>> mapArray){
this->pathFindingInfoFactory= pathFindingInfoFactory;
    
this->geographicMapInterface= geographicMapInterface;
    
this->pathFindingInfo= pathFindingInfo;
    
this->mapArray= mapArray;
    

    GeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = geographicMapInterface->getGeographicMapCellTypeFactory();;
    
this->startLineId= raceTrackGeographicMapCellTypeFactory->getStartType();
    
this->finishLineId= raceTrackGeographicMapCellTypeFactory->getEndType();
    
}


                //@Throws(Exception.constructor)
            
    public: void visit(AllBinaryTiledLayer* tiledLayer, GeographicMapCellPosition* cellPosition){

    int32_t row = cellPosition->getRow();;
    

    int32_t column = cellPosition->getColumn();;
    

        try {
            
    int32_t cellTypeId = this->mapArray[row][column];;
    

    int32_t geographicCellType = this->geographicMapInterface->getCellTypeFromMapCellTypeInt(cellTypeId);;
    

                        if(geographicCellType == this->startLineId)
                        
                                    {
                                    this->pathFindingInfoFactory->addStartPathFindingNode(this->pathFindingInfo, cellPosition);
    

                                    }
                                

                        if(geographicCellType == this->finishLineId)
                        
                                    {
                                    
                        if(geographicCellType == this->startLineId)
                        
                                    {
                                    this->pathFindingInfoFactory->addEndPathFindingNode(this->pathFindingInfo, this->geographicMapInterface->getGeographicMapCellPositionFactoryInterface()->getInstance(this->geographicMapInterface, cellPosition->getColumn(), cellPosition->getRow(), tiledLayer->getColumns(), tiledLayer->getRows(), tiledLayer->getCellWidth(), tiledLayer->getCellHeight()));
    

                                    }
                                
                        else {
                            this->pathFindingInfoFactory->addEndPathFindingNode(this->pathFindingInfo, cellPosition);
    

                        }
                            

                                    }
                                

    GeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = this->geographicMapInterface->getGeographicMapCellTypeFactory();;
    

    GeographicMapCellTypeFactory* geographicMapCellTypeFactory = GeographicMapCellTypeFactory::getInstance();;
    

                        if(raceTrackGeographicMapCellTypeFactory->isPath(geographicMapCellTypeFactory->get(geographicCellType)))
                        
                                    {
                                    RaceTrackRoadsGeographicMapCellHistoryFactory::getInstance()->track(cellPosition);
    

                                    }
                                
                        else {
                            
                        }
                            

                //: 
} catch(Exception& e) 
            {

    CommonSeps* commonSeps = CommonSeps::getInstance();;
    
this->pathFindingInfoFactory->logUtil->put(JavaString::valueOf((new StringMaker())->append(commonSeps->BRACKET_OPEN)->appendint(row)->append(commonSeps->BRACKET_CLOSE)->append(commonSeps->BRACKET_OPEN)->appendint(column)->append("] in [")->appendint(this->mapArray.size())->append(commonSeps->BRACKET_CLOSE)->append(commonSeps->BRACKET_OPEN)->appendint(this->mapArray[0].size())->append(commonSeps->BRACKET_CLOSE)), this, "visit", &e);
    



                            throw e;
                    
}

}


};

            
geographicMapInterface->getGeographicMapCellPositionFactory()->visit(new RaceTrackGeographicMapCellPositionFactoryInitVisitor(this, geographicMapInterface, pathFindingInfo, mapArray));
    
}


                //@Throws(Exception.constructor)
            
    auto BasePathFindingInfoFactory::addStartPathFindingNode(PathFindingInfo* pathFindingInfo, GeographicMapCellPosition* startGeographicMapCellPosition) -> void{
pathFindingInfo->addStartPathFindingNode(new PathFindingNode(NullUtil::getInstance()->NULL_OBJECT, startGeographicMapCellPosition));
    
}


                //@Throws(Exception.constructor)
            
    auto BasePathFindingInfoFactory::addEndPathFindingNode(PathFindingInfo* pathFindingInfo, GeographicMapCellPosition* endGeographicMapCellPosition) -> void{
pathFindingInfo->addEndPathFindingNode(new PathFindingNode(NullUtil::getInstance()->NULL_OBJECT, endGeographicMapCellPosition));
    
}


                //@Throws(Exception.constructor)
            
    auto BasePathFindingInfoFactory::getInstancePathFindingInfo(BasicGeographicMap* geographicMapInterface, std::vector<std::vector<int32_t>> graphArray) -> PathFindingInfo*{



                            throw RuntimeException();
                    
}




        #endif //ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDINGINFOFACTORY_CPP
