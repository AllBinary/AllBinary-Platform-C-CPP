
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
        



        #ifndef ORG_ALLBINARY_LAYER_LAYERINTERFACEFACTORY_H
        #define ORG_ALLBINARY_LAYER_LAYERINTERFACEFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
            #include "java/lang/Integer.h"
        
class LogUtil;
class StringMaker;
class StringUtil;
class CommonStrings;
template<typename T1, typename T2> class ABHashtable;
class BasicArrayList;
class BasicArrayListD;
class BasicArrayListUtil;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/layer/Layer.h") && __has_include("Layer.h")
#include "Layer.h"
#else
class Layer;
#endif
#if !__has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h") && __has_include("LayerInterfaceFactoryInterface.h")
#include "LayerInterfaceFactoryInterface.h"
#else
class LayerInterfaceFactoryInterface;
#endif
#if !__has_include("org/allbinary/layer/AllBinaryLayer.h") && __has_include("AllBinaryLayer.h")
#include "AllBinaryLayer.h"
#else
class AllBinaryLayer;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class LayerInterfaceFactory
            : public virtual Object
             {

    private: static LayerInterfaceFactory* SINGLETON_owner();
    private: static LayerInterfaceFactory* SINGLETON;

    public: static LayerInterfaceFactory* getInstance();


            
    public: LayerInterfaceFactory();
        
    /*protected*/ public: LogUtil* logUtil;

    private: BasicArrayList* list;

    public: void init();

    private: const std::string HASHTABLE_LABEL = "Hashtable: ";

                //@Throws(Exception.constructor)
            
    public: AllBinaryLayer* getNexInstance(ABHashtable<Object*, Object*>* hashtable, int32_t x, int32_t y, int32_t z);

    public: void add(LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

};

            


        #endif //ORG_ALLBINARY_LAYER_LAYERINTERFACEFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_LAYER_LAYERINTERFACEFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_LAYER_LAYERINTERFACEFACTORY_H_COMPLETE
        #if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/logic/string/StringMaker.h>)
#include <org/allbinary/logic/string/StringMaker.h>
#endif
#if __has_include(<org/allbinary/logic/string/StringUtil.h>)
#include <org/allbinary/logic/string/StringUtil.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include(<org/allbinary/util/ABHashtable.h>)
#include <org/allbinary/util/ABHashtable.h>
#endif
#if __has_include(<org/allbinary/util/BasicArrayList.h>)
#include <org/allbinary/util/BasicArrayList.h>
#endif
#if __has_include(<org/allbinary/util/BasicArrayListD.h>)
#include <org/allbinary/util/BasicArrayListD.h>
#endif
#if __has_include(<org/allbinary/util/BasicArrayListUtil.h>)
#include <org/allbinary/util/BasicArrayListUtil.h>
#endif
#if __has_include("org/allbinary/layer/Layer.h")
#include "org/allbinary/layer/Layer.h"
#endif
#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/layer/AllBinaryLayer.h")
#include "org/allbinary/layer/AllBinaryLayer.h"
#endif

        #endif
    
