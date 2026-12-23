#pragma once 
#include "../include/Page_System.h"
#include "../include/Page_Upgrade.h"

class Background_Game{
    public :

        Texture Background_Game_Texture ;
        optional<Sprite> Background_Game_Sprite;

        Background_Game();
        void Background_Draw_Game(RenderWindow &window);
        
};

class Text_Game : virtual public Page_System{
    public:

        vector<Text> Text_Description_Game;
        
        Text_Game();
        void Text_Draw_Game(RenderWindow &window);
};

class Icon_Game{
    public:

        vector<Texture> Icon_Description_Game_Texture ;
        vector<optional<Sprite>> Icon_Description_Game_Sprite;
        
        Icon_Game();
        void Icon_Draw_Game(RenderWindow &window);
};

class Frame_Game : virtual public Page_System{
    public:

        vector<ConvexShape> Frame_Description_Game;
        
        Frame_Game();
        void Frame_Draw_Game(RenderWindow &window);
};

class Page_Game : public Background_Game , public Text_Game , public Icon_Game , public Frame_Game ,
                  virtual public Page_Upgrade , virtual public Page_System  {
    public:
    
        Page_Game();
        void Option_Game(RenderWindow &window);
        void Event_Game(Event &event);
        void Change_Game();
        void Display_Game(RenderWindow &window);

};