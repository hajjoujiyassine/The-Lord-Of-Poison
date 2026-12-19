#include "../include/Page_Settings.h"

    Background_Settings::Background_Settings()  {
                
        if (!Background_Settings_Texture.loadFromFile("assets/background/backgroundSettings.png")){}
            Background_Settings_Sprite.emplace(Background_Settings_Texture);

    }

    Text_Settings::Text_Settings(){

        vector<tuple< int , string , int , float , float , float , float >> Path_Description = {
            
            { 0 , "Select" , 100 , 150  , 965 , 0.35 , 0.3 } , 
            { 1 , "Back"   , 100 , 1740 , 965 , 0.35 , 0.3 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            Text_Description_Settings.emplace_back( Font_System , Content , Size );
            Text_Description_Settings[Index].setPosition({ Position_X , Position_Y });
            Text_Description_Settings[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple< int , string , int , float , float , float , float >> Path_Options = {
          
            { 0 , "Master Volume : " , 100 , 450 , 375 , 0.45 , 0.4 } ,
            { 1 , "Music Volume : "  , 100 , 450 , 500 , 0.45 , 0.4 } ,
            { 2 , "SFX Volume : "    , 100 , 450 , 625 , 0.45 , 0.4 } ,
            { 3 , "Mute : "          , 100 , 450 , 750 , 0.45 , 0.4 } ,

            { 4 , "" , 100 , 1180 , 375 , 0.45, 0.4 } ,
            { 5 , "" , 100 , 1180 , 500 , 0.45, 0.4 } ,
            { 6 , "" , 100 , 1180 , 625 , 0.45, 0.4 } ,
            { 7 , "" , 100 , 1190 , 750 , 0.45, 0.4 } ,
        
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
        Icon_Soul_Settings_Texture.resize(8);

        Icon_Lock_Settings_Texture.resize(1);
        Icon_Lock_Settings_Sprite.resize(4);

        Icon_Description_Settings_Sprite.resize(3);
        Icon_Options_Settings_Sprite.resize(8);
        Icon_Soul_Settings_Sprite.resize(2);

        for( int Count = 0 ; Count < Icon_Soul_Settings_Sprite.size() ; Count++ )
            Icon_Soul_Settings_Sprite[Count].resize(8);

        vector<tuple< int , string , float , float , float , float , Color >>  Path_Description = { 

            { 0 , "Left.png"     , 80   , 955 , 0.8 , 0.8   , Color(255,255,255,255) } , 
            { 1 , "ESC.png"      , 1665 , 955 , 0.8 , 0.8   , Color(255,255,255,255) } ,
            { 2 , "Settings.png" , 600  , 60 , 0.35, 0.35 , Color(41,132,64) } ,
            
        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Description ){
 
            if (!Icon_Description_Settings_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Description_Settings_Sprite[Index].emplace( Icon_Description_Settings_Texture[Index] );
            Icon_Description_Settings_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Description_Settings_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Description_Settings_Sprite[Index]->setColor( Rgba );
            
        }

        vector<tuple< int , int , string , float , float , float , float , Color , int >>  Path_Lock = { 

            { 0 , 0 , "Luck.png" , 370 , 460  , 0.2 , 2.28 , Color(41,132,64) , -90 } ,
            { 1 , 0 , "Luck.png" , 370 , 585  , 0.2 , 2.28 , Color(41,132,64) , -90 } ,
            { 2 , 0 , "Luck.png" , 370 , 715  , 0.2 , 2.28 , Color(41,132,64) , -90 } ,
            { 3 , 0 , "Luck.png" , 370 , 840  , 0.2 , 2.28 , Color(41,132,64) , -90 } ,

        };

        for( auto [ Index , Count , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba , Deg ] : Path_Lock ){
 
            if(Icon_Lock_Settings_Texture[Count].getSize().x == 0)
                if (!Icon_Lock_Settings_Texture[Count].loadFromFile("assets/Icon/" + Content )){}

            Icon_Lock_Settings_Sprite[Index].emplace( Icon_Lock_Settings_Texture[Count] );
            Icon_Lock_Settings_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Lock_Settings_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Lock_Settings_Sprite[Index]->setRotation(degrees( Deg ));
            Icon_Lock_Settings_Sprite[Index]->setColor( Rgba );
            
        }

        vector<tuple< int , string , float , float >>  Path_Options = { 

            { 0 , "B-Left.png"  , 1395 , 375 } , { 1 , "B-Right.png" , 1000 , 375 } ,
            { 2 , "B-Left.png"  , 1395 , 500 } , { 3 , "B-Right.png" , 1000 , 500 } ,
            { 4 , "B-Left.png"  , 1395 , 625 } , { 5 , "B-Right.png" , 1000 , 625 } ,
            { 6 , "B-Left.png"  , 1395 , 750 } , { 7 , "B-Right.png" , 1000 , 750 } ,
            
        };

        for( auto [ Index , Content , Position_X , Position_Y ] : Path_Options ){
 
            if (!Icon_Options_Settings_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Options_Settings_Sprite[Index].emplace( Icon_Options_Settings_Texture[Index] );
            Icon_Options_Settings_Sprite[Index]->setPosition({ Position_X , Position_Y });
            
        }

        Path_Soul_Settings = { 
 
            { 0 , 0 , "Soul_1.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } ,  
            { 0 , 1 , "Soul_2.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } ,
            { 0 , 2 , "Soul_3.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } ,  
            { 0 , 3 , "Soul_4.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } ,
            { 0 , 4 , "Soul_5.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } , 
            { 0 , 5 , "Soul_6.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } ,
            { 0 , 6 , "Soul_7.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } , 
            { 0 , 7 , "Soul_8.png" , 37   , 253 , 1 , 1.4 , Color(41,132,64,25) } ,

            { 1 , 0 , "Soul_1.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } , 
            { 1 , 1 , "Soul_2.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } ,
            { 1 , 2 , "Soul_3.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } , 
            { 1 , 3 , "Soul_4.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } ,
            { 1 , 4 , "Soul_5.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } , 
            { 1 , 5 , "Soul_6.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } ,
            { 1 , 6 , "Soul_7.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } , 
            { 1 , 7 , "Soul_8.png" , 1820 , 255 , 1 , 1.4 , Color(41,132,64,25) } ,

        };

        for( auto [ Index , Soul , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Soul_Settings ){

            if(Icon_Soul_Settings_Texture[Soul].getSize().x == 0 )
                if (!Icon_Soul_Settings_Texture[Soul].loadFromFile("assets/Sprite/Soul/" + Content )){}
            
            Icon_Soul_Settings_Sprite[Index][Soul].emplace( Icon_Soul_Settings_Texture[Soul] );
            Icon_Soul_Settings_Sprite[Index][Soul]->setPosition({ Position_X , Position_Y });
            Icon_Soul_Settings_Sprite[Index][Soul]->setScale({ Size_X , Size_Y });
            Icon_Soul_Settings_Sprite[Index][Soul]->setColor( Rgba );
            
        }

    }

    Frame_Settings::Frame_Settings(){

        Frame_Description_Settings.resize(4);
        Frame_Options_Settings.resize(8);

        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Description = {
        
            { 0  , 2 , 60   , 955 , 225 , 65 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } , 
            { 1  , 2 , 65   , 950 , 225 , 65 , 12 , Color(0,0,0,220)     , Color(41,132,64,100) } ,
            { 2  , 2 , 1655 , 955 , 200 , 65 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 3  , 2 , 1650 , 950 , 200 , 65 , 12 , Color(0,0,0,220 )    , Color(41,132,64,100) } ,
           
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Settings[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Settings[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Settings[Index].setOutlineThickness( Thickness );
            Frame_Description_Settings[Index].setOutlineColor( Outline );
            Frame_Description_Settings[Index].setFillColor( Rgba );
            
        }

        Path_Options = {
            
            { 0  , 2 , 400 , 355 , 1100 , 110 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 1  , 2 , 400 , 482 , 1100 , 110 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 2  , 2 , 400 , 609 , 1100 , 110 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 3  , 2 , 400 , 736 , 1100 , 110 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            
            { 4  , 2 , 400 , 350 , 1100 , 110 , 12 , Color(0,0,0,200)     , Color(41,132,64,100) } ,
            { 5  , 2 , 400 , 477 , 1100 , 110 , 12 , Color(0,0,0,200)     , Color(41,132,64,100) } ,
            { 6  , 2 , 400 , 604 , 1100 , 110 , 12 , Color(0,0,0,200)     , Color(41,132,64,100) } ,
            { 7  , 2 , 400 , 731 , 1100 , 110  , 12 , Color(0,0,0,200)    , Color(41,132,64,100) } ,
         
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Options ){
              
            Frame_Edge_System( Frame_Options_Settings[Index] , Size_X , Size_Y ,Radius );
            Frame_Options_Settings[Index].setPosition({ Position_X, Position_Y });
            Frame_Options_Settings[Index].setOutlineThickness( Thickness );
            Frame_Options_Settings[Index].setOutlineColor( Outline );
            Frame_Options_Settings[Index].setFillColor( Rgba );
            
        }

    }

    Page_Settings::Page_Settings(){

        Count_Soul_Animation_Settings.resize(2);
        Clock_Soul_Animation_Settings.resize(2);

        for( int Count = 0 ; Count < Count_Soul_Animation_Settings.size() ; Count++ )  
            Count_Soul_Animation_Settings[Count] = 0;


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

            { 0 , 0 , 100 , 10 } , { 1 , 1 , 10 , 10 } , 
            { 2 , 0 , 100 , 10 } , { 3 , 1 , 0  , 10 } , 
            { 4 , 0 , 100 , 10 } , { 5 , 1 , 10 , 10 } , 
            { 6 , 0 , -1  , 0  } , { 7 , 1 , -1 , 0  } , 
            

        };

        Master_Volume =  100;
        Music_Volume =  10;
        Sfx_Volume =  80;
        Is_Mute = false;

        Music_System.setVolume(Music_Volume);

    }


    void Page_Settings::Animation_Actuel_Settings(){

        for( auto [ Index , Soul , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Soul_Settings ){

            if (Clock_Soul_Animation_Settings[Index].getElapsedTime().asSeconds() >= 0.10){
                Count_Soul_Animation_Settings[Index]++;

                if (Count_Soul_Animation_Settings[Index] >= 8)
                    Count_Soul_Animation_Settings[Index] = 0;

                Clock_Soul_Animation_Settings[Index].restart();
            }

            window.draw(Icon_Soul_Settings_Sprite[Index][Count_Soul_Animation_Settings[Index]].value());

        }

    }

    void Page_Settings::Change_Settings(Event &event){

        if (event.is<Event::KeyPressed>()){

            const auto* key = event.getIf<Event::KeyPressed>();

            if (key->code == Keyboard::Key::Escape){
                
                Local = Location::Menu;
                Choix = Menu::None;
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

            for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Options ){
              
                if(Index > 3){

                    if(Frame_Options_Settings[Index].getGlobalBounds().contains(Mouse_Hover))
                        Frame_Options_Settings[Index].setFillColor(Color(8,39,16));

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

                    if( Index == 0 || Index == 1){

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Master_Volume < Volume && vect == 0 ){
                           
                            Master_Volume += Count;
                            Button_System->play();

                        }
                                
                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Master_Volume > Volume && vect == 1 ){
                           
                            Master_Volume -= Count;
                            Button_System->play();

                        }
                                
                        Master_Volume_Menu();

                    }else if( Index == 2 || Index == 3){

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Music_Volume < Volume && vect == 0 ){

                            Music_Volume += Count;
                            Button_System->play();
                        }

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Music_Volume > Volume && vect == 1 ){

                            Music_Volume -= Count;
                            Button_System->play();
                        
                        }

                        Master_Volume_Menu();

                    }else if( Index == 4 || Index == 5){

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Sfx_Volume < Volume && vect == 0 ){

                            Sfx_Volume += Count;
                            Button_System->play();

                        }

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Sfx_Volume > Volume && vect == 1 ){

                            Sfx_Volume -= Count;
                            Button_System->play();
                                
                        }

                        Master_Volume_Menu();

                    }else if( Index == 6 || Index == 7){

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && Is_Mute && vect == 0 ){

                            Is_Mute = false;
                            Button_System->play();
                            
                        }

                        if(Icon_Options_Settings_Sprite[Index]->getGlobalBounds().contains(Mouse_Hover) && !Is_Mute && vect == 1 ){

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

            if(Is_Mute && Mute){

                Text_Options_Settings[Index].setString(Content);
                Text_Options_Settings[Index].setPosition({ 1195 , 750 });

            }

            if(!Is_Mute && !Mute){

                Text_Options_Settings[Index].setString(Content);
                Text_Options_Settings[Index].setPosition({ 1190 , 750 });

            }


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
        Animation_Actuel_Settings();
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

        for( int Count = 0 ; Count < Icon_Lock_Settings_Sprite.size() ; Count++ )
            window.draw(Icon_Lock_Settings_Sprite[Count].value());

        for( int Count = 0 ; Count < Frame_Description_Settings.size() ; Count++ )
            window.draw(Frame_Description_Settings[Count]);

        for( int Count = 0 ; Count < Frame_Options_Settings.size() ; Count++ )
            window.draw(Frame_Options_Settings[Count]);

    }
