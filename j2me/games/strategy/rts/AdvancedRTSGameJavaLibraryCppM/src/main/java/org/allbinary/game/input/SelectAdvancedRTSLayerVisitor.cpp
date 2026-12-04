
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2006 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_CPP
        #define ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/SelectAdvancedRTSLayerVisitor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/game/input/form/AssignWaypointsUtil.h>

      
#include <org/allbinary/game/layer/AdvancedRTSGameLayer.h>

      
#include <org/allbinary/game/layer/RTSLayer.h>

      
#include <org/allbinary/game/layer/building/BuildingLayer.h>

      
#include <org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h>

      
#include <org/allbinary/game/layer/unit/UnitLayer.h>

      
#include <org/allbinary/logic/NullUtil.h>

      
#include <org/allbinary/util/BasicArrayList.h>

      
#include <org/allbinary/logic/util/visitor/Visitor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#elif __has_include("SelectedRTSLayersPlayerGameInput.h")
#include "SelectedRTSLayersPlayerGameInput.h"
#endif


SelectAdvancedRTSLayerVisitor::SelectAdvancedRTSLayerVisitor(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput){
this->selectedRTSLayersPlayerGameInput= selectedRTSLayersPlayerGameInput;
    
}


    auto SelectAdvancedRTSLayerVisitor::visit(Object* anyType) -> Object*{

    CollidableDestroyableDamageableLayer* selectedLayer = dynamic_cast<CollidableDestroyableDamageableLayer*>(anyType);;
    

                        if((dynamic_cast<const void*>(selectedLayer) != dynamic_cast<const void*>(CollidableDestroyableDamageableLayer::getNullInstance())) && selectedLayer->getType() == BuildingLayer::getStaticType())
                        
                                    {
                                    
    AdvancedRTSGameLayer* rtsGameLayer = dynamic_cast<AdvancedRTSGameLayer*>(selectedLayer);;
    

    AssignWaypointsUtil* assignWaypointsUtil = AssignWaypointsUtil::getInstance();;
    

    BasicArrayList* list = this->selectedRTSLayersPlayerGameInput->getSelectedBasicArrayList();;
    

    RTSLayer* currentRTSLayer;;
    

    UnitLayer* unitLayer;;
    



        
                        for (
    int32_t index = list->size() -1;index >= 0; index--)
        {
currentRTSLayer= dynamic_cast<RTSLayer*>(list->get(index));
    

                        if(currentRTSLayer->getType() == UnitLayer::getStaticType())
                        
                                    {
                                    unitLayer= dynamic_cast<UnitLayer*>(currentRTSLayer);
    
unitLayer->setParentLayer(rtsGameLayer);
    
assignWaypointsUtil->set(unitLayer, rtsGameLayer);
    

                                    }
                                
}


                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaBoxes::toObject(NullUtil::getInstance()->NULL_OBJECT);
}




        #endif //ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_CPP
