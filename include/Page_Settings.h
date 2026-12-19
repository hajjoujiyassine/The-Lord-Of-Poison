#pragma once
#include "../include/Page_System.h"

class Background_Settings{
    public:
 
        Texture Background_Settings_Texture ;
        optional<Sprite> Background_Settings_Sprite;

        Background_Settings();
        void Background_Draw_Settings(RenderWindow &window);
    
};

class Text_Settings : virtual public Page_System{
    public:

        vector<Text> Text_Description_Settings;
        vector<Text> Text_Options_Settings;
        
        Text_Settings();
        void Text_Draw_Settings(RenderWindow &window);       
        
};

class Icon_Settings{
    public:

        vector<Texture> Icon_Description_Settings_Texture;
        vector<Texture> Icon_Lock_Settings_Texture;
        vector<Texture> Icon_Options_Settings_Texture ;
        vector<Texture> Icon_Soul_Settings_Texture ;

        vector<optional<Sprite>> Icon_Description_Settings_Sprite;
        vector<optional<Sprite>> Icon_Lock_Settings_Sprite;
        vector<optional<Sprite>> Icon_Options_Settings_Sprite ;
        vector<vector<optional<Sprite>>> Icon_Soul_Settings_Sprite;
        
        vector<int> Count_Soul_Animation_Settings;
        vector<Clock> Clock_Soul_Animation_Settings;
       
        vector<tuple< int , int , string , float , float , float , float , Color >>  Path_Soul_Settings;
        
        Icon_Settings();
        void Icon_Draw_Settings(RenderWindow &window);

};

class Frame_Settings : virtual public Page_System , public Icon_Settings {
    public:

        vector<ConvexShape> Frame_Description_Settings;
        vector<ConvexShape> Frame_Options_Settings;

        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Options;

        Frame_Settings();
        void Frame_Draw_Settings(RenderWindow &window);
       
};

class Page_Settings : public Background_Settings , public Text_Settings , public Frame_Settings , virtual public Page_System {
    public :
    
        int Master_Volume;
        int Music_Volume;
        int Sfx_Volume;
        bool Is_Mute;

        vector<tuple<int,int,string>> Path_Master;
        vector<tuple<int,int,string>> Path_Music;
        vector<tuple<int,int,string>> Path_Sfx;
        vector<tuple<int,bool,string>> Path_Mute;
        vector<tuple<int,int,int,int>> Path_Click; 

        void Animation_Actuel_Settings();
        void Master_Volume_Menu();
        void Change_Settings(Event &event);
        void Hover_Actuel_Settings(Event event,Vector2f Mouse_Hover);
        void Click_Actuel_Settings(Event event,Vector2f Mouse_Hover);

        Page_Settings();
        void Option_Settings();
        void Event_Settings(Event &event);
        void Display_Settings(RenderWindow &window);

};
