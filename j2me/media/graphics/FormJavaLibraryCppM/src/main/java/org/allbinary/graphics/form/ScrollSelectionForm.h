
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORM_H
        #define ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORM_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
class Canvas;
class Graphics;
class GPoint;
class Rectangle;
class BasicColor;
class BasicColorFactory;
class ABCustomItem;
class NullUtil;
class LogUtil;
class StringMaker;
class StringUtil;
class RectangleCollisionUtil;
class CommonLabels;
class CommonSeps;
class CommonStrings;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/graphics/form/PaintableForm.h"
#if !__has_include("org/allbinary/graphics/form/ItemPaintableFactory.h") && __has_include("ItemPaintableFactory.h")
#include "ItemPaintableFactory.h"
#else
class ItemPaintableFactory;
#endif
#if !__has_include("org/allbinary/graphics/form/ItemIndexPaintable.h") && __has_include("ItemIndexPaintable.h")
#include "ItemIndexPaintable.h"
#else
class ItemIndexPaintable;
#endif
#if !__has_include("org/allbinary/graphics/form/ItemIndexDx.h") && __has_include("ItemIndexDx.h")
#include "ItemIndexDx.h"
#else
class ItemIndexDx;
#endif
#if !__has_include("org/allbinary/graphics/form/ItemPaintable.h") && __has_include("ItemPaintable.h")
#include "ItemPaintable.h"
#else
class ItemPaintable;
#endif
#if !__has_include("org/allbinary/graphics/form/FormTypeFactory.h") && __has_include("FormTypeFactory.h")
#include "FormTypeFactory.h"
#else
class FormTypeFactory;
#endif
#if !__has_include("org/allbinary/graphics/form/ScrollSelectionFormTempHorizontalPaintable.h") && __has_include("ScrollSelectionFormTempHorizontalPaintable.h")
#include "ScrollSelectionFormTempHorizontalPaintable.h"
#else
class ScrollSelectionFormTempHorizontalPaintable;
#endif
#if !__has_include("org/allbinary/graphics/form/ScrollSelectionFormTempHorizontalDx.h") && __has_include("ScrollSelectionFormTempHorizontalDx.h")
#include "ScrollSelectionFormTempHorizontalDx.h"
#else
class ScrollSelectionFormTempHorizontalDx;
#endif
#if !__has_include("org/allbinary/graphics/form/ScrollSelectionFormVerticalPaintable.h") && __has_include("ScrollSelectionFormVerticalPaintable.h")
#include "ScrollSelectionFormVerticalPaintable.h"
#else
class ScrollSelectionFormVerticalPaintable;
#endif
#if !__has_include("org/allbinary/graphics/form/ScrollSelectionFormVericalDx.h") && __has_include("ScrollSelectionFormVericalDx.h")
#include "ScrollSelectionFormVericalDx.h"
#else
class ScrollSelectionFormVericalDx;
#endif
#if !__has_include("org/allbinary/graphics/form/ScrollSelectionFormHorizontalPaintable.h") && __has_include("ScrollSelectionFormHorizontalPaintable.h")
#include "ScrollSelectionFormHorizontalPaintable.h"
#else
class ScrollSelectionFormHorizontalPaintable;
#endif
#if !__has_include("org/allbinary/graphics/form/ScrollSelectionFormHorizontalDx.h") && __has_include("ScrollSelectionFormHorizontalDx.h")
#include "ScrollSelectionFormHorizontalDx.h"
#else
class ScrollSelectionFormHorizontalDx;
#endif
#if !__has_include("org/allbinary/graphics/form/FormType.h") && __has_include("FormType.h")
#include "FormType.h"
#else
class FormType;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ScrollSelectionForm: public PaintableForm {

    private: static PaintableForm* createForm(std::string title, std::vector<ABCustomItem*> items, ItemPaintableFactory* formPaintableFactory, int32_t border, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

    private: static Object* NULL_SCROLL_SELECTION_FORM;

    public: static ScrollSelectionForm* getNullScrollSelectionForm();

    private: static Object* NULL_SCROLL_SELECTION_HORIZONTAL_FORM;

    public: static ScrollSelectionForm* getNullScrollSelectionFormHorizontal();

    private: static inline const std::string INSIDE_FORM = " inside form";

    private: static inline const std::string IS_IN_FORM = "isInForm";

    private: static inline const std::string GET_SELECTED_INDEX = "getSelectedIndexForPoint";

    private: RectangleCollisionUtil* rectangleCollisionUtil;

    /*protected*/ public: int32_t border;

    /*protected*/ public: int32_t halfBorder;

    private: BasicColor* buttonBasicColor;

    /*protected*/ public: ItemIndexPaintable* scrollSelectionFormFormTypeItemIndexPaintable;

    private: ItemIndexDx* formTypeItemIndexDx;

    /*protected*/ public: ItemPaintable* paintable;

    private: int32_t adjustedExtraBorder;

public: ScrollSelectionForm(std::string title, std::vector<ABCustomItem*> items, ItemPaintableFactory* formPaintableFactory, int32_t border, int32_t adjustedExtraBorder, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

                //@Throws(Exception.constructor)
            
    public: void init(Rectangle* rectangle, FormType* formType);

    public: int32_t paintItemHorizontal(Graphics* graphics, int32_t index, ABCustomItem* item, int32_t x, int32_t y);

    public: int32_t paintItemVertical(Graphics* graphics, int32_t index, ABCustomItem* item, int32_t x, int32_t y);

    public: int32_t paintItemTempHorizontal(Graphics* graphics, int32_t index, ABCustomItem* item, int32_t x, int32_t y);

    public: int32_t getSelectedIndexForPointHorizontalDx(int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);

    public: int32_t getSelectedIndexForPointVerticalDx(int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);

    public: int32_t getSelectedIndexForPointTempHorizontalDx(int32_t index, ABCustomItem* item, int32_t dx, int32_t dy);

    public: int32_t append(ABCustomItem* item);

                //@Throws(Exception.constructor)
            
    public: ABCustomItem* getSelectedItem(GPoint* point);

                //@Throws(Exception.constructor)
            
    public: int32_t getItemIndex(ABCustomItem* item);

    public: int32_t getStartIndex();

                //@Throws(Exception.constructor)
            
    public: int32_t getSelectedIndexForPoint(GPoint* point);

                //@Throws(Exception.constructor)
            
    public: int32_t processInputKey(int32_t gameKeyCode);

    public: bool isInForm(GPoint* point);

                //@Throws(Exception.constructor)
            
    public: int32_t paintItem(Graphics* graphics, int32_t index, ABCustomItem* item, int32_t x, int32_t y);

                //@Throws(Exception.constructor)
            
    public: int32_t paintUnselectedItem(Graphics* graphics, int32_t index, ABCustomItem* item, int32_t x, int32_t y);

    /*protected*/ public: int32_t getDiffX(ABCustomItem* item);

    public: int32_t getDx();

    public: int32_t getDy();

    public: void setButtonBasicColor(BasicColor* buttonBasicColor);

    private: BasicColor* getButtonBasicColor();


};

            


        #endif //ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORM_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORM_H_COMPLETE)
        #define ORG_ALLBINARY_GRAPHICS_FORM_SCROLLSELECTIONFORM_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Canvas.h>)
#include <javax/microedition/lcdui/Canvas.h>
#endif
#if __has_include(<javax/microedition/lcdui/Graphics.h>)
#include <javax/microedition/lcdui/Graphics.h>
#endif
#if __has_include(<org/allbinary/graphics/GPoint.h>)
#include <org/allbinary/graphics/GPoint.h>
#endif
#if __has_include(<org/allbinary/graphics/Rectangle.h>)
#include <org/allbinary/graphics/Rectangle.h>
#endif
#if __has_include(<org/allbinary/graphics/color/BasicColor.h>)
#include <org/allbinary/graphics/color/BasicColor.h>
#endif
#if __has_include(<org/allbinary/graphics/color/BasicColorFactory.h>)
#include <org/allbinary/graphics/color/BasicColorFactory.h>
#endif
#if __has_include(<org/allbinary/graphics/form/item/ABCustomItem.h>)
#include <org/allbinary/graphics/form/item/ABCustomItem.h>
#endif
#if __has_include(<org/allbinary/logic/NullUtil.h>)
#include <org/allbinary/logic/NullUtil.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/logic/string/StringMaker.h>)
#include <org/allbinary/logic/string/StringMaker.h>
#endif
#if __has_include(<org/allbinary/logic/string/StringUtil.h>)
#include <org/allbinary/logic/string/StringUtil.h>
#endif
#if __has_include(<org/allbinary/math/RectangleCollisionUtil.h>)
#include <org/allbinary/math/RectangleCollisionUtil.h>
#endif
#if __has_include(<org/allbinary/string/CommonLabels.h>)
#include <org/allbinary/string/CommonLabels.h>
#endif
#if __has_include(<org/allbinary/string/CommonSeps.h>)
#include <org/allbinary/string/CommonSeps.h>
#endif
#if __has_include(<org/allbinary/string/CommonStrings.h>)
#include <org/allbinary/string/CommonStrings.h>
#endif
#if __has_include("org/allbinary/graphics/form/PaintableForm.h")
#include "org/allbinary/graphics/form/PaintableForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ItemPaintableFactory.h")
#include "org/allbinary/graphics/form/ItemPaintableFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/ItemIndexPaintable.h")
#include "org/allbinary/graphics/form/ItemIndexPaintable.h"
#endif
#if __has_include("org/allbinary/graphics/form/ItemIndexDx.h")
#include "org/allbinary/graphics/form/ItemIndexDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/ItemPaintable.h")
#include "org/allbinary/graphics/form/ItemPaintable.h"
#endif
#if __has_include("org/allbinary/graphics/form/FormTypeFactory.h")
#include "org/allbinary/graphics/form/FormTypeFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionFormTempHorizontalPaintable.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormTempHorizontalPaintable.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionFormTempHorizontalDx.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormTempHorizontalDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionFormVerticalPaintable.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormVerticalPaintable.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionFormVericalDx.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormVericalDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionFormHorizontalPaintable.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormHorizontalPaintable.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionFormHorizontalDx.h")
#include "org/allbinary/graphics/form/ScrollSelectionFormHorizontalDx.h"
#endif
#if __has_include("org/allbinary/graphics/form/FormType.h")
#include "org/allbinary/graphics/form/FormType.h"
#endif

        #endif
    
