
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_FORM_SCROLLCURRENTSELECTIONFORM_H
        #define ORG_ALLBINARY_GRAPHICS_FORM_SCROLLCURRENTSELECTIONFORM_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class Graphics;
class Processor;
class Rectangle;
class BasicColor;
class MyFontProcessor;
#include <org/allbinary/graphics/font/UpdateMyFontInterface.h>
class UpdateMyFontProcessor;
class ABCustomItem;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#if !__has_include("org/allbinary/graphics/form/ItemIndexDx.h") && __has_include("ItemIndexDx.h")
#include "ItemIndexDx.h"
#else
class ItemIndexDx;
#endif
#if !__has_include("org/allbinary/graphics/form/ItemPaintableFactory.h") && __has_include("ItemPaintableFactory.h")
#include "ItemPaintableFactory.h"
#else
class ItemPaintableFactory;
#endif
#if !__has_include("org/allbinary/graphics/form/FormTypeFactory.h") && __has_include("FormTypeFactory.h")
#include "FormTypeFactory.h"
#else
class FormTypeFactory;
#endif
#if !__has_include("org/allbinary/graphics/form/VerticalFormProcessor.h") && __has_include("VerticalFormProcessor.h")
#include "VerticalFormProcessor.h"
#else
class VerticalFormProcessor;
#endif
#if !__has_include("org/allbinary/graphics/form/VerticalItemIndexDx.h") && __has_include("VerticalItemIndexDx.h")
#include "VerticalItemIndexDx.h"
#else
class VerticalItemIndexDx;
#endif
#if !__has_include("org/allbinary/graphics/form/HorizontalFormProcessor.h") && __has_include("HorizontalFormProcessor.h")
#include "HorizontalFormProcessor.h"
#else
class HorizontalFormProcessor;
#endif
#if !__has_include("org/allbinary/graphics/form/HorizontalItemIndexDx.h") && __has_include("HorizontalItemIndexDx.h")
#include "HorizontalItemIndexDx.h"
#else
class HorizontalItemIndexDx;
#endif
#if !__has_include("org/allbinary/graphics/form/TempHorizontalFormProcessor.h") && __has_include("TempHorizontalFormProcessor.h")
#include "TempHorizontalFormProcessor.h"
#else
class TempHorizontalFormProcessor;
#endif
#if !__has_include("org/allbinary/graphics/form/TempHorizontalItemIndexDx.h") && __has_include("TempHorizontalItemIndexDx.h")
#include "TempHorizontalItemIndexDx.h"
#else
class TempHorizontalItemIndexDx;
#endif
#if !__has_include("org/allbinary/graphics/form/FormType.h") && __has_include("FormType.h")
#include "FormType.h"
#else
class FormType;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ScrollCurrentSelectionForm: public ScrollSelectionForm, public virtual UpdateMyFontInterface {

    private: bool moveForSmallScreen;

    /*protected*/ public: MyFontProcessor* updateMyFontProcessor;

    /*protected*/ public: MyFontProcessor* myFontProcessor;

    public: Processor* processor;

    private: ItemIndexDx* preItemIndexDx;

    private: int32_t dx= 0;

    private: int32_t dy= 0;

    private: int32_t maxWidth = 0;

public: ScrollCurrentSelectionForm(std::string title, std::vector<ABCustomItem*> items, ItemPaintableFactory* formPaintableFactory, int32_t border, int32_t adjustedExtraBorder, bool moveForSmallScreen, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

                //@Throws(Exception.constructor)
            
    public: void init(Rectangle* rectangle, FormType* formType);

    public: void updateMeasurement(Graphics* graphics);

    public: void processTempHorizontalForm();

    public: void processHorizontalForm();

    public: void processVerticalForm();

    public: int32_t getXTempHorizontalForm(int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);

    public: int32_t getXHorizontalForm(int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);

    public: int32_t getXVerticalForm(int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);

    /*protected*/ public: int32_t getDiffX(ABCustomItem* item);

    public: int32_t getDx();

    public: int32_t getDy();

    public: void paint(Graphics* graphics);


};

            


        #endif //ORG_ALLBINARY_GRAPHICS_FORM_SCROLLCURRENTSELECTIONFORM_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_FORM_SCROLLCURRENTSELECTIONFORM_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_FORM_SCROLLCURRENTSELECTIONFORM_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Graphics.h>)
#include <javax/microedition/lcdui/Graphics.h>
#endif
#if __has_include(<org/allbinary/canvas/Processor.h>)
#include <org/allbinary/canvas/Processor.h>
#endif
#if __has_include(<org/allbinary/graphics/Rectangle.h>)
#include <org/allbinary/graphics/Rectangle.h>
#endif
#if __has_include(<org/allbinary/graphics/color/BasicColor.h>)
#include <org/allbinary/graphics/color/BasicColor.h>
#endif
#if __has_include(<org/allbinary/graphics/font/MyFontProcessor.h>)
#include <org/allbinary/graphics/font/MyFontProcessor.h>
#endif
#if __has_include(<org/allbinary/graphics/font/UpdateMyFontInterface.h>)
#include <org/allbinary/graphics/font/UpdateMyFontInterface.h>
#endif
#if __has_include(<org/allbinary/graphics/font/UpdateMyFontProcessor.h>)
#include <org/allbinary/graphics/font/UpdateMyFontProcessor.h>
#endif
#if __has_include(<org/allbinary/graphics/form/item/ABCustomItem.h>)
#include <org/allbinary/graphics/form/item/ABCustomItem.h>
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ItemIndexDx.h")
#include "org/allbinary/graphics/form/ItemIndexDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/ItemPaintableFactory.h")
#include "org/allbinary/graphics/form/ItemPaintableFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/FormTypeFactory.h")
#include "org/allbinary/graphics/form/FormTypeFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/VerticalFormProcessor.h")
#include "org/allbinary/graphics/form/VerticalFormProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/form/VerticalItemIndexDx.h")
#include "org/allbinary/graphics/form/VerticalItemIndexDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/HorizontalFormProcessor.h")
#include "org/allbinary/graphics/form/HorizontalFormProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/form/HorizontalItemIndexDx.h")
#include "org/allbinary/graphics/form/HorizontalItemIndexDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/TempHorizontalFormProcessor.h")
#include "org/allbinary/graphics/form/TempHorizontalFormProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/form/TempHorizontalItemIndexDx.h")
#include "org/allbinary/graphics/form/TempHorizontalItemIndexDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/FormType.h")
#include "org/allbinary/graphics/form/FormType.h"
#endif

        #endif
    
