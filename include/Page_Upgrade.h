#pragma once
#include "../include/Page_System.h"

class Background_Upgrade{
    public :

        Texture Background_Upgrade_Texture ;
        optional<Sprite> Background_Upgrade_Sprite;

        Background_Upgrade();
        void Background_Draw_Upgrade(RenderWindow &window);
        
};
class Text_Upgrade  : virtual public Page_System{
    public :

        vector<Text> Text_Discription_Upgrade;
        vector<Text> Text_Coins_Upgrade;
        vector<Text> Text_Skills_Upgrade;
        
        Text_Upgrade();
        void Text_Draw_Upgrade( RenderWindow &window , vector<int> Coins_Actuel , vector<bool> Is_Draw_Poison );
};

class Icon_Upgrade{
    public:
 
        vector<Texture> Icon_Discription_Upgrade_Texture ;
        vector<Texture> Icon_Coins_Upgrade_Texture ;
        vector<Texture> Icon_Skills_Upgrade_Texture ;

        vector<optional<Sprite>> Icon_Discription_Upgrade_Sprite;
        vector<optional<Sprite>> Icon_Coins_Upgrade_Sprite;
        vector<optional<Sprite>> Icon_Skills_Upgrade_Sprite;

        vector<bool> Is_Draw_Poison;
        vector<bool> Is_Hover_Poison;

        Icon_Upgrade();
        void Icon_Draw_Upgrade( RenderWindow &window );
};

class Frame_Upgrade :public Icon_Upgrade , virtual public Page_System{
    public:

        vector<ConvexShape> Frame_Description_Upgrade;
        vector<ConvexShape> Frame_Coins_Upgrade;
        vector<ConvexShape> Frame_Skills_Upgrade;

        vector<CircleShape> Frame_Circle_Upgrade;
        vector<RectangleShape> Frame_Rectangle_Upgrade;

        Frame_Upgrade();
        void Frame_Option_Upgrade(RenderWindow &window , bool Is_Skills , vector<bool> &Is_Draw , vector<int> Tab_Rectangle, vector<int> Tab_Circle);
        void Frame_Draw_Upgrade(RenderWindow &window);
};

class Page_Upgrade : public Text_Upgrade , public Frame_Upgrade , virtual public Page_System , public Background_Upgrade{

    public:

        vector<bool> Is_Unlocks_Skills;
        vector<bool> Is_Draw_Skills;
        bool Is_Move_Click;

        vector<tuple<int,int,int,string,bool>> Prix_Actuel;
        vector<tuple<float,float,float,float,float,float,float,float,float,float>> Group_Hover;
        vector<int> Coins_Actuel;

        int End_Skills;

        View view_Upgrade;
        View Default_Upgrade;
    
        Vector2i Last_Position;
        bool Is_Hover = false;

        vector<CircleShape> circle_Animation;
        vector<Vector2f> velocities_Animation;
        vector<float> phases_Animation;

        bool Animation_Initialized = false;
        Clock clock_Animation;

        Page_Upgrade();
        void Color_Actuel_Upgrade();
        void Animation_Actuel_Upgrade();
        void Prix_Actuel_Upgrade(int Skills,int &Prix);
        void Hover_Actuel_Upgrade(Vector2f Mouse_View,Vector2f Mouse_Hover);
        void Click_Actuel_Upgrade(Event event,Vector2f Mouse_View,Vector2f Mouse_Hover);
        void Zoom_Actuel_Upgrade(Event event,Vector2f Mouse_view);

        void Option_Upgrade(RenderWindow &window);
        void Event_Upgrade(Event &event);
        void Change_Upgrade(Event &event);
        void Display_Upgrade(RenderWindow &window);

};