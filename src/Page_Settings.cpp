#include "../include/Page_Settings.h"

    Background_Settings::Background_Settings()  {
                
        if (!Background_Settings_Texture.loadFromFile("assets/background/backgroundSettings.png")){}
            Background_Settings_Sprite.emplace(Background_Settings_Texture);

    }

    Text_Settings::Text_Settings(){

        vector<tuple< int , string , int , float , float , float , float >> Path_Description = {
            
            { 0 , "Select" , 100 , 100 , 926 , 0.35 , 0.3 } , 
            { 1 , "Back"   , 100 , 100 , 986 , 0.35 , 0.3 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            Text_Description_Settings.emplace_back( Font_System , Content , Size );
            Text_Description_Settings[Index].setPosition({ Position_X , Position_Y });
            Text_Description_Settings[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple< int , string , int , float , float , float , float >> Path_Options = {
          
            { 0 , "Master Volume : " , 100 , 450 , 385 , 0.45 , 0.4 } ,
            { 1 , "Music Volume : "  , 100 , 450 , 510 , 0.45 , 0.4 } ,
            { 2 , "SFX Volume : "    , 100 , 450 , 635 , 0.45 , 0.4 } ,
            { 3 , "Mute : "          , 100 , 450 , 760 , 0.45 , 0.4 } ,

            { 4 , "" , 100 , 1210 , 385 , 0.45, 0.4 } ,
            { 5 , "" , 100 , 1210 , 510 , 0.45, 0.4 } ,
            { 6 , "" , 100 , 1210 , 635 , 0.45, 0.4 } ,
            { 7 , "" , 100 , 1215 , 760 , 0.45, 0.4 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Options ){

            Text_Options_Settings.emplace_back( Font_System , Content , Size );
            Text_Options_Settings[Index].setPosition({ Position_X , Position_Y });
            Text_Options_Settings[Index].setScale({ Size_X , Size_Y });
           
        }
    
    }

    Icon_Settings::Icon_Settings(){

        Icon_Description_Settings_Texture.resize(3);
        Icon_Options_Settings_Texture.resize(8);
       
        Icon_Description_Settings_Sprite.resize(3);
        Icon_Options_Settings_Sprite.resize(8);
       
        vector<tuple< int , string , float , float , float , float >>  Path_Description = { 

            { 0 , "Left.png"     , 40   , 924 , 0.7 , 0.7 } ,
            { 1 , "ESC.png"      , 40   , 982 , 0.7 , 0.7 } ,
            { 2 , "Title.png"    , 50    , 0   , 0.2 , .2 } , 
            
        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){
 
            if (!Icon_Description_Settings_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Description_Settings_Sprite[Index].emplace( Icon_Description_Settings_Texture[Index] );
            Icon_Description_Settings_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Description_Settings_Sprite[Index]->setScale({ Size_X , Size_Y });
            
        }

        
        vector<tuple< int , string , float , float , float , float >>  Path_Options = { 

            { 0 , "B-Left.png"  , 1395 , 384 , 2 , 2 } , { 1 , "B-Right.png" , 1002 , 384 , 2 , 2 } ,
            { 2 , "B-Left.png"  , 1395 , 511 , 2 , 2 } , { 3 , "B-Right.png" , 1002 , 511 , 2 , 2 } ,
            { 4 , "B-Left.png"  , 1395 , 638 , 2 , 2 } , { 5 , "B-Right.png" , 1002 , 638 , 2 , 2 } ,
            { 6 , "B-Left.png"  , 1395 , 765 , 2 , 2 } , { 7 , "B-Right.png" , 1002 , 765 , 2 , 2 } ,
            
        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y] : Path_Options ){
 
            if (!Icon_Options_Settings_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Options_Settings_Sprite[Index].emplace( Icon_Options_Settings_Texture[Index] );
            Icon_Options_Settings_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Options_Settings_Sprite[Index]->setScale({ Size_X , Size_Y });
            
        }

    }

    Frame_Settings::Frame_Settings(){

        Frame_Description_Settings.resize(4);
        Frame_Options_Settings.resize(16);

        vector<tuple< int , float , float , float , float , float , float , Color >> Path_Description = {
        
            { 0 , 2 , 30   , 983 , 170 , 50 , 12 , Color(255,255,255) } ,
            { 1 , 2 , 33   , 980 , 170 , 50 , 12 , Color(0, 0, 0,220) } ,
            { 2 , 2 , 30   , 923 , 200 , 50 , 12 , Color(255,255,255) } ,
            { 3 , 2 , 33   , 920 , 200 , 50 , 12 , Color(0, 0, 0,220) } ,   
           
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Settings[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Settings[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Settings[Index].setOutlineThickness( Thickness );
            Frame_Description_Settings[Index].setFillColor( Rgba );
            
        }

        Path_Options = {
            
            { 0  , 2 , 400 , 355 , 1100 , 110 , 12 , Color(255,255,255) } ,
            { 1  , 2 , 400 , 482 , 1100 , 110 , 12 , Color(255,255,255) } ,
            { 2  , 2 , 400 , 609 , 1100 , 110 , 12 , Color(255,255,255) } ,
            { 3  , 2 , 400 , 736 , 1100 , 110 , 12 , Color(255,255,255) } ,
            { 4  , 2 , 400 , 350 , 1100 , 110 , 12 , Color(0,0,0,220)   } ,
            { 5  , 2 , 400 , 477 , 1100 , 110 , 12 , Color(0,0,0,220)   } ,
            { 6  , 2 , 400 , 604 , 1100 , 110 , 12 , Color(0,0,0,220)   } ,
            { 7  , 2 , 400 , 731 , 1100 , 110 , 12 , Color(0,0,0,220)   } ,


            { 8  , 2 , 985  , 380 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 9  , 2 , 985  , 507 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 10 , 2 , 985  , 634 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 11 , 2 , 985  , 761 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 12 , 2 , 1380 , 380 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 13 , 2 , 1380 , 507 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 14 , 2 , 1380 , 634 , 75 , 50 , 12 , Color(0,0,0,220) } ,
            { 15 , 2 , 1380 , 761 , 75 , 50 , 12 , Color(0,0,0,220) } ,
         
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba ] : Path_Options ){
              
            Frame_Edge_System( Frame_Options_Settings[Index] , Size_X , Size_Y ,Radius );
            Frame_Options_Settings[Index].setPosition({ Position_X, Position_Y });
            Frame_Options_Settings[Index].setOutlineThickness( Thickness );
            Frame_Options_Settings[Index].setFillColor( Rgba );
            
        }

    }

    Page_Settings::Page_Settings(){

        Path_Master = {

            { 4 , 10 , "10 %" } , { 4 , 20  , "20 %"  } , { 4 , 30 , "30 %" } , { 4 , 40 , "40 %" } ,
            { 4 , 50 , "50 %" } , { 4 , 60  , "60 %"  } , { 4 , 70 , "70 %" } , { 4 , 80 , "80 %" } ,
            { 4 , 90 , "90 %" } , { 4 , 100 , "100 %" } ,

        };

        Path_Music = {

            { 5 , 0  , "0 %"  } , { 5 , 10 , "10 %" } , { 5 , 20  , "20 %"  } , { 5 , 30 , "30 %" } , 
            { 5 , 40 , "40 %" } , { 5 , 50 , "50 %" } , { 5 , 60  , "60 %"  } , { 5 , 70 , "70 %" } , 
            { 5 , 80 , "80 %" } , { 5 , 90 , "90 %" } , { 5 , 100 , "100 %" } ,

        };

        Path_Sfx = {

            { 6 , 10 , "10 %" } , { 6 , 20  , "20 %"  } , { 6 , 30 , "30 %" } , { 6 , 40 , "40 %" } ,
            { 6 , 50 , "50 %" } , { 6 , 60  , "60 %"  } , { 6 , 70 , "70 %" } , { 6 , 80 , "80 %" } ,
            { 6 , 90 , "90 %" } , { 6 , 100 , "100 %" } 

        };

        Path_Mute = {

            { 7 , true , "On" } , { 7 , false , "Off" } ,
            
        };

        
        Path_Click = {

            { 12 , 0 , 100 , 10 } , { 8  , 1 , 10 , 10 } , 
            { 13 , 0 , 100 , 10 } , { 9  , 1 , 0  , 10 } , 
            { 14 , 0 , 100 , 10 } , { 10 , 1 , 10 , 10 } , 
            { 15 , 0 , -1  , 0  } , { 11 , 1 , -1 , 0  } , 
            
        };

        Master_Volume =  100;
        Music_Volume =  10;
        Sfx_Volume =  80;
        Is_Mute = false;

        Music_System.setVolume(Music_Volume);

    }


    void Page_Settings::Change_Settings(Event &event){

        if (event.is<Event::KeyPressed>()){

            const auto* key = event.getIf<Event::KeyPressed>();

            if (key->code == Keyboard::Key::Escape && Is_Page_settings == 1){
                
                Local = Location::Menu;
                Choix = Menu::None;
                Is_Page_settings = -1;
                Back_System->play();

            }

            if (key->code == Keyboard::Key::Escape && Is_Page_settings == 2){
                
                Local = Location::Upgrade;
                Choix = Menu::None;
                Is_Page_settings = -1;
                Back_System->play();

            }

        }

    }

    void Page_Settings::Master_Volume_Menu(){

        float Master = Master_Volume / 100.f;

        if(!Is_Mute){
        
            Music_System.setVolume(Music_Volume * Master);
            Button_System->setVolume(Sfx_Volume * Master);
            Back_System->setVolume(Sfx_Volume * Master);
            Hover_System->setVolume(Sfx_Volume * Master);
            Skills_System->setVolume(Sfx_Volume * Master);

        }else if(Is_Mute){
            
            Music_System.setVolume(0);
            Button_System->setVolume(0);
            Back_System->setVolume(0);
            Hover_System->setVolume(0);
            Skills_System->setVolume(0);

        }

    }

    void Page_Settings::Hover_Actuel_Settings(Event event,Vector2f Mouse_Hover){

        if(event.is<Event::MouseMoved>()){

            for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba ] : Path_Options ){

                if (Index > 7){
                
                    if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover))
                        Frame_Options_Settings[Index].setFillColor(Color(63,56,34));

                    if(!Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover))
                        Frame_Options_Settings[Index].setFillColor(Color(0,0,0,200));

                }
                
            }

        }

    }

    void Page_Settings::Click_Actuel_Settings(Event event,Vector2f Mouse_Hover){

        if(event.is<Event::MouseButtonPressed>()){

            if(Mouse::isButtonPressed(Mouse::Button::Left)){

                for( auto [ Index , vect , Volume , Count ] : Path_Click ){

                    if( Index == 8 || Index == 12){

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Master_Volume < Volume && vect == 0 ){
                           
                            Master_Volume += Count;
                            Button_System->play();

                        }
                                
                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Master_Volume > Volume && vect == 1 ){
                           
                            Master_Volume -= Count;
                            Button_System->play();

                        }
                                
                        Master_Volume_Menu();

                    }else if( Index == 9 || Index == 13){

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Music_Volume < Volume && vect == 0 ){

                            Music_Volume += Count;
                            Button_System->play();
                        }

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Music_Volume > Volume && vect == 1 ){

                            Music_Volume -= Count;
                            Button_System->play();
                        
                        }

                        Master_Volume_Menu();

                    }else if( Index == 10 || Index == 14){

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Sfx_Volume < Volume && vect == 0 ){

                            Sfx_Volume += Count;
                            Button_System->play();

                        }

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Sfx_Volume > Volume && vect == 1 ){

                            Sfx_Volume -= Count;
                            Button_System->play();
                                
                        }

                        Master_Volume_Menu();

                    }else if( Index == 11 || Index == 15 ){

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && Is_Mute && vect == 0 ){

                            Is_Mute = false;
                            Button_System->play();
                            
                        }

                        if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover) && !Is_Mute && vect == 1 ){

                            Is_Mute = true;
                            Button_System->play();

                        }

                        Master_Volume_Menu();

                    }

                }

            }

        }

    }

    void Page_Settings::Option_Settings(){

        for( auto [ Index , Volume , Content ] : Path_Master){

            if(Master_Volume == Volume)
                Text_Options_Settings[Index].setString(Content);

        }

        for( auto [ Index , Volume , Content ] : Path_Music){

            if(Music_Volume == Volume)
                Text_Options_Settings[Index].setString(Content);

        }

        for( auto [ Index , Volume , Content ] : Path_Sfx){

            if(Sfx_Volume == Volume)
                Text_Options_Settings[Index].setString(Content);

        }

        for( auto [ Index , Mute , Content ] : Path_Mute ){

            if(Is_Mute && Mute)
                Text_Options_Settings[Index].setString(Content);
                
            if(!Is_Mute && !Mute)
                Text_Options_Settings[Index].setString(Content);
                
        }

    }

    void Page_Settings::Event_Settings(Event &event){

        Vector2f Mouse = window.mapPixelToCoords(Mouse::getPosition(window));

        Change_Settings(event);
        Hover_Actuel_Settings(event,Mouse);
        Click_Actuel_Settings(event,Mouse);

    }

    void Page_Settings::Display_Settings(RenderWindow &window){

        Background_Draw_Settings(window);
        Option_Settings();
        Frame_Draw_Settings(window);
        Text_Draw_Settings(window);
        Icon_Draw_Settings(window);

    }


    void Background_Settings::Background_Draw_Settings(RenderWindow &window){
        window.draw(Background_Settings_Sprite.value()); 
    }

    void Text_Settings::Text_Draw_Settings(RenderWindow &window){

        for(int Count = 0 ; Count < Text_Description_Settings.size() ; Count++ )
            window.draw(Text_Description_Settings[Count]);

        for(int Count = 0 ; Count < Text_Options_Settings.size() ; Count++ )
            window.draw(Text_Options_Settings[Count]);

    }

    void Icon_Settings::Icon_Draw_Settings(RenderWindow &window ){
        
        for( int Count = 0 ; Count < Icon_Description_Settings_Sprite.size() ; Count++ )
            window.draw(Icon_Description_Settings_Sprite[Count].value());

        for( int Count = 0 ; Count < Icon_Options_Settings_Sprite.size() ; Count++ )
            window.draw(Icon_Options_Settings_Sprite[Count].value());

    }

    void Frame_Settings::Frame_Draw_Settings(RenderWindow &window){

        for( int Count = 0 ; Count < Frame_Description_Settings.size() ; Count++ )
            window.draw(Frame_Description_Settings[Count]);

        for( int Count = 0 ; Count < Frame_Options_Settings.size() ; Count++ )
            window.draw(Frame_Options_Settings[Count]);

    }
