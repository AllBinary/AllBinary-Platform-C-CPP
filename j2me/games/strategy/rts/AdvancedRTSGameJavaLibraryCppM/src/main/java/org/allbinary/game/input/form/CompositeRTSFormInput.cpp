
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_CPP
        #define ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/form/CompositeRTSFormInput.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/layer/RTSPlayerLayerInterface.h>

      
#include <org/allbinary/graphics/form/item/ABCustomItem.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
#include <org/allbinary/game/identification/Group.h>

      
#include <org/allbinary/game/layer/AllBinaryGameLayerManager.h>

      
#include <org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h>

      
#include <org/allbinary/graphics/GPoint.h>

      
#include <org/allbinary/graphics/form/ScrollSelectionForm.h>

      
#include <org/allbinary/layer/AllBinaryLayerManager.h>

      
#include <org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>

      
#include <org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h>

      
#include <org/allbinary/string/CommonLabels.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#elif __has_include("RTSFormInput.h")
#include "RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointRTSFormInput.h")
#include "org/allbinary/game/input/form/WaypointRTSFormInput.h"
#elif __has_include("WaypointRTSFormInput.h")
#include "WaypointRTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/UnitRTSFormInput.h")
#include "org/allbinary/game/input/form/UnitRTSFormInput.h"
#elif __has_include("UnitRTSFormInput.h")
#include "UnitRTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/Object.h")
#include "org/allbinary/game/input/form/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


CompositeRTSFormInput::CompositeRTSFormInput(std::vector<Group*> groupInterface, bool isPrimaryWaypointCreator, std::vector<int32_t> itemIndex) : RTSFormInput(groupInterface){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->itemIndex= itemIndex;
    
this->isPrimaryWaypointCreator= isPrimaryWaypointCreator;
    
this->rtsFormInputArray= std::vector<RTSFormInput*>(2);
    
this->rtsFormInputArray[0]= new WaypointRTSFormInput(this->groupInterfaceArray, isPrimaryWaypointCreator);
    
this->rtsFormInputArray[1]= new UnitRTSFormInput(this->groupInterfaceArray);
    
}


                //@Throws(Exception.constructor)
            
    auto CompositeRTSFormInput::setAllBinaryGameLayerManager(AllBinaryGameLayerManager* allBinaryGameLayerManager) -> void{
RTSFormInput::setAllBinaryGameLayerManager(allBinaryGameLayerManager);
    

    GeographicMapCompositeInterface* geographicMapCompositeInterface = dynamic_cast<GeographicMapCompositeInterface*>(allBinaryGameLayerManager);;
    

    BasicGeographicMap* geographicMapInterface = geographicMapCompositeInterface->getGeographicMapInterface()[0];;
    

    int32_t size = this->rtsFormInputArray.size();;
    



        
                        for (
    int32_t index = 0;index < size; index++)
        {
this->rtsFormInputArray[index]->setAllBinaryGameLayerManager(allBinaryGameLayerManager);
    
}

}


                //@Throws(Exception.constructor)
            
    auto CompositeRTSFormInput::processAtPoint(CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) -> void{

    ScrollSelectionForm* scrollSelectionForm = rtsPlayerLayerInterface->getCurrentScrollSelectionForm();;
    

    int32_t index = scrollSelectionForm->getSelectedIndexForPoint(point);;
    

                        if(this->isStickyItemSelected() && (dynamic_cast<const void*>(associatedRtsLayer) == dynamic_cast<const void*>(CollidableDestroyableDamageableLayer::getNullInstance())))
                        
                                    {
                                    
                        if(this->getSelectedStickyItemIndex() <= this->itemIndex[0])
                        
                                    {
                                    this->rtsFormInputArray[0]->processAtPoint(associatedRtsLayer, rtsPlayerLayerInterface, layerManager, point);
    

                                    }
                                

                                    }
                                
                             else 
                        if(index > this->itemIndex[0])
                        
                                    {
                                    this->rtsFormInputArray[1]->processAtPoint(associatedRtsLayer, rtsPlayerLayerInterface, layerManager, point);
    

                                    }
                                
}


                //@Throws(Exception.constructor)
            
    auto CompositeRTSFormInput::processGameSpecific(CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) -> void{

    CommonStrings* commonStrings = CommonStrings::getInstance();;
    
this->logUtil->putF(JavaString::valueOf(JavaString::valueOf(CommonLabels::getInstance()->INDEX_LABEL +index) +JavaString::valueOf(" > ")) +JavaString::valueOf(this->itemIndex[0]), this, commonStrings->PROCESS);
    

                        if(this->isStickyItemSelected() && (dynamic_cast<const void*>(associatedRtsLayer) == dynamic_cast<const void*>(CollidableDestroyableDamageableLayer::getNullInstance())))
                        
                                    {
                                    
                        if(this->getSelectedStickyItemIndex() <= this->itemIndex[0])
                        
                                    {
                                    this->rtsFormInputArray[0]->processGameSpecific(associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
    

                                    }
                                

                                    }
                                
                             else 
                        if(index > this->itemIndex[0])
                        
                                    {
                                    this->rtsFormInputArray[1]->processGameSpecific(associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
    

                                    }
                                
}


                //@Throws(Exception.constructor)
            
    auto CompositeRTSFormInput::processSticky(CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point) -> bool{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->rtsFormInputArray[0]->processSticky(associatedRtsLayer, rtsPlayerLayerInterface, layerManager, point);;
}


                //@Throws(Exception.constructor)
            
    auto CompositeRTSFormInput::processStickyGameSpecific(CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index) -> void{
this->rtsFormInputArray[0]->processStickyGameSpecific(associatedRtsLayer, rtsPlayerLayerInterface, layerManager, item, index);
    
}


    auto CompositeRTSFormInput::getSelectedStickyItemIndex() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->rtsFormInputArray[0]->getSelectedStickyItemIndex();;
}


    auto CompositeRTSFormInput::isStickyItemSelected() -> bool{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->rtsFormInputArray[0]->isStickyItemSelected();;
}


    auto CompositeRTSFormInput::setStickyItemSelected(bool stickyItemSelected) -> void{
this->rtsFormInputArray[0]->setStickyItemSelected(stickyItemSelected);
    
}


    auto CompositeRTSFormInput::getSelectedStickyItem() -> ABCustomItem*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->rtsFormInputArray[0]->getSelectedStickyItem();;
}


    auto CompositeRTSFormInput::setSelectedStickyItem(ABCustomItem* selectedStickyItem) -> void{
this->rtsFormInputArray[0]->setSelectedStickyItem(selectedStickyItem);
    
}




        #endif //ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_CPP
