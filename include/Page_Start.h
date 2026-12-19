#pragma once 
#include "../include/Page_System.h"
#include "../include/Page_Upgrade.h"

class Background_Start{
    public :

        Texture Background_Start_Texture ;
        optional<Sprite> Backgroaund_Start_Sprite;

        Background_Start();
        void Background_Draw_Start(RenderWindow &window);
        
};

class Text_Start : virtual public Page_System , virtual public Page_Upgrade{
    public:

        vector<Text> Text_Description_Start;
        vector<Text> Text_Map_Start;
        
        Text_Start();
        void Text_Draw_Start(RenderWindow &window);
};

class Icon_Start : virtual public Page_Upgrade{
    public:

        vector<Texture> Icon_Description_Start_Texture ;
        vector<Texture> Icon_Map_Start_Texture ;
        vector<Texture> Icon_Icon_Start_Texture ;
        vector<Texture> Icon_Soul_Start_Texture ;
        
        vector<optional<Sprite>> Icon_Description_Start_Sprite;
        vector<optional<Sprite>> Icon_Map_Start_Sprite;
        vector<optional<Sprite>> Icon_Icon_Start_Sprite;
        vector<vector<optional<Sprite>>> Icon_Soul_Start_Sprite;

        vector<int> Count_Soul_Animation_Start;
        vector<Clock> Clock_Soul_Animation_Start;
       
        vector<tuple< int , int , string , float , float , float , float , Color >>  Path_Soul_Start;
        
        Icon_Start();
        void Icon_Draw_Start(RenderWindow &window);
};

class Frame_Start : virtual public Page_System , virtual public Page_Upgrade{
    public:

        vector<ConvexShape> Frame_Description_Start;
        vector<ConvexShape> Frame_Map_Start;
        vector<ConvexShape> Frame_Icon_Start;
        
        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Icon_Frame;
        
        Frame_Start();
        void Frame_Draw_Start(RenderWindow &window);
};

class Page_Start : public Background_Start , public Text_Start , public Icon_Start , public Frame_Start , virtual public Page_System {
    public:

        int Number_Map;

        void Animation_Actuel_Start();
        void Hover_Actuel_Start(Event &event , Vector2f &Mouse_Hover);
        void Click_Actuel_Start(Event &event , Vector2f &Mouse_Hover);

        Page_Start();
        void Option_Start(RenderWindow &window);
        void Event_Start(Event &event);
        void Change_Start(Event &event);
        void Display_Start(RenderWindow &window);

};