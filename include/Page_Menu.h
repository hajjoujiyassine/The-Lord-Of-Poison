#pragma once 
#include "../include/Page_System.h"
#include "../include/Page_Upgrade.h"
class Background_Menu{
    public :

        Texture Background_Menu_Texture ;
        optional<Sprite> Background_Menu_Sprite;

        Background_Menu();
        void Background_Draw_Menu(RenderWindow &window);
        
};
class Text_Menu : virtual public Page_System{
    public:

        vector<Text> Text_Description_Menu;
        vector<Text> Text_Location_Menu;
        
        Text_Menu();
        void Text_Draw_Menu(RenderWindow &window);
};

class Icon_Menu{
    public:

        vector<Texture> Icon_Description_Menu_Texture ;
        vector<Texture> Icon_Soul_Menu_Texture ;

        vector<optional<Sprite>> Icon_Description_Menu_Sprite;
        vector<vector<optional<Sprite>>> Icon_Soul_Menu_Sprite;

        vector<int> Count_Soul_Animation_Menu;
        vector<Clock> Clock_Soul_Animation_Menu;

        vector<tuple< int , int , string , float , float , float , float , Color >>  Path_Soul_Menu;
        
        Icon_Menu();
        void Icon_Draw_Menu(RenderWindow &window);
};

class Frame_Menu : virtual public Page_System , virtual public Icon_Menu {
    public:

        vector<ConvexShape> Frame_Description_Menu;
        vector<ConvexShape> Frame_Location_Menu;

        vector<tuple< int , float , float , float , float , float , float , Color , Color , int >> Path_Location;
        
        Frame_Menu();
        void Frame_Draw_Menu(RenderWindow &window);
};

class Page_Menu : public Background_Menu , public Text_Menu , public Frame_Menu , virtual public Page_Upgrade , virtual public Page_System {
    public:

        int Hover_Location_Menu;

        void Change_Menu();
        void Hover_Actuel_Menu(Event &event,Vector2f Mouse_Hover);
        void Click_Actuel_Menu(Event &event,Vector2f Mouse_Click);
    
        Page_Menu();
        void Option_Menu(RenderWindow &window);
        void Event_Menu(Event &event);
        void Display_Menu(RenderWindow &window);

};