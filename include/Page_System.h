#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>

#include <optional>
#include <string>
#include <iostream>
#include <vector>
#include <tuple>
#include <cmath>

using namespace sf;
using namespace std;

enum class Location {

        Menu,
        Settings,
        Upgrade,
        Map,
        Game

};

enum class Menu {

        None,
        Start,
        Settings,
        Exit

};

class Page_System{
     public:

        RenderWindow window;
        Font Font_System;

        Location Local;
        Menu Choix;

        Texture Cursor_Texture ;
        optional<Sprite> Cursor_Sprite;
        int Is_Page_settings = -1;

        Music Music_System;

        SoundBuffer Click_Skills;
        SoundBuffer Click_Back;
        SoundBuffer Click_Button;
        SoundBuffer Click_Hover;

        optional<Sound> Skills_System;
        optional<Sound> Back_System;
        optional<Sound> Button_System;
        optional<Sound> Hover_System;

        Page_System();
        void Frame_Edge_System( ConvexShape &Shape , float Size_X , float Size_Y , float Radius );

};
