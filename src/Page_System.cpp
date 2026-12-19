#include "../include/Page_System.h"

    Page_System::Page_System():window(VideoMode::getDesktopMode(), "The Lord Of Poison", Style::None) {

        Local = Location::Menu;
        Choix = Menu::None;

        srand(time(nullptr));

        if(!Font_System.openFromFile("assets/fonts/PixelForge.otf")){}
        
        if (!Music_System.openFromFile("assets/Sound/Music.ogg")){}
            Music_System.setLooping(true);
            Music_System.play();

        if (!Click_Skills.loadFromFile("assets/Sound/Skills.wav")){}
            Skills_System.emplace(Click_Skills);

        if (!Click_Back.loadFromFile("assets/Sound/Back.wav")){}
            Back_System.emplace(Click_Back);

        if (!Click_Button.loadFromFile("assets/Sound/Button.wav")){}
            Button_System.emplace(Click_Button);

        if (!Click_Hover.loadFromFile("assets/Sound/Hover.wav")){}
            Hover_System.emplace(Click_Hover);
           
        if(!Cursor_Texture.loadFromFile("assets/Icon/Cursor.png")){} 
            window.setMouseCursorVisible(false);
            Cursor_Sprite.emplace(Cursor_Texture);
            Cursor_Sprite->setScale({0.12f,0.12f});
            
    }

    void Page_System::Frame_Edge_System( ConvexShape &Shape , float Size_X , float Size_Y , float Radius ){

        vector<tuple< int , float >> Path_Degre = { {0,0} , {1,90} , {2,180} , {3,270} };
    
        Shape.setPointCount(80);
        int Count = 0 ;

        for( auto [ Index , Degre ] : Path_Degre ){

            for ( int i = 0 ; i < 20 ; i++ ) {

                float angle = Degre + i * 90.f / 19 ;
                float Rad = angle * 3.14159f / 180.f ;
                Vector2f Point ;

                if(Index == 0 ){
                    Point = { Size_X - Radius + Radius * cos(Rad) , Size_Y - Radius + Radius * sin(Rad) };
                }else if(Index == 1 ){
                    Point = { Radius + Radius * cos(Rad) , Size_Y - Radius + Radius * sin(Rad) };
                }else if(Index == 2 ){
                    Point = { Radius + Radius * cos(Rad) , Radius + Radius * sin(Rad) };
                }else if(Index == 3 ){
                    Point = { Size_X - Radius + Radius * cos(Rad) , Radius + Radius * sin(Rad) };
                }
            
                Shape.setPoint( Count++ , Point);

            }

        }

    }