#pragma once 
#include "../include/Page_System.h"
#include "../include/Page_Upgrade.h"

class Background_Map{
    public :

        Texture Background_Map_Texture ;
        optional<Sprite> Backgroaund_Map_Sprite;

        Background_Map();
        void Background_Draw_Map(RenderWindow &window);
        
};

class Text_Map : virtual public Page_System , virtual public Page_Upgrade{
    public:

        vector<Text> Text_Description_Map;
        vector<Text> Text_Map_Map;
        
        Text_Map();
        void Text_Draw_Map(RenderWindow &window);
};

class Icon_Map : virtual public Page_Upgrade{
    public:

        vector<Texture> Icon_Description_Map_Texture ;
        vector<Texture> Icon_Map_Map_Texture ;
        
        vector<optional<Sprite>> Icon_Description_Map_Sprite;
        vector<optional<Sprite>> Icon_Map_Map_Sprite;
        
        Icon_Map();
        void Icon_Draw_Map(RenderWindow &window);
};

class Frame_Map : virtual public Page_System , virtual public Page_Upgrade{
    public:

        vector<ConvexShape> Frame_Description_Map;
        vector<ConvexShape> Frame_Map_Map;
        vector<ConvexShape> Frame_Play_Map;
        
        vector<tuple< int , float , float , float , float , float , float , Color >> Path_Play_Frame;
        
        Frame_Map();
        void Frame_Draw_Map(RenderWindow &window);
};

class Page_Map : public Background_Map , public Text_Map , public Icon_Map , public Frame_Map , virtual public Page_System {
    public:

        int Number_Map;

        void Hover_Actuel_Map(Event &event , Vector2f &Mouse_Hover);
        void Click_Actuel_Map(Event &event , Vector2f &Mouse_Hover);

        Page_Map();
        void Option_Map(RenderWindow &window);
        void Event_Map(Event &event);
        void Change_Map(Event &event);
        void Display_Map(RenderWindow &window);

};