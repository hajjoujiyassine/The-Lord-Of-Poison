#include "../include/Page_Game.h"

    Background_Game::Background_Game() {
                    
        if (!Background_Game_Texture.loadFromFile("assets/Background/BackgroundGame.png")){}
            Background_Game_Sprite.emplace(Background_Game_Texture);
    }

    Text_Game::Text_Game(){

        vector<tuple< int , string , int , float , float , float , float >> Path_Description = {
            
            // { 0 , "Select"  , 100 , 120  , 890  , 0.35 , 0.3 } , 
            // { 1 , "Menu"    , 100 , 120  , 965  , 0.35 , 0.3 } ,
            // { 2 , "Game"    , 100 , 600  , 300  , 1.5  , 1.5 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            Text_Description_Game.emplace_back( Font_System , Content , Size );
            Text_Description_Game[Index].setPosition({ Position_X , Position_Y });
            Text_Description_Game[Index].setScale({ Size_X , Size_Y });

        }

    }

    Icon_Game::Icon_Game(){
                    
        Icon_Description_Game_Texture.resize(2);
        Icon_Description_Game_Sprite.resize(2);
        
        vector<tuple< int , string , float , float , float , float , Color >>  Path_Description = { 

            // { 0 , "Left.png" , 50   , 882  , 0.8  , 0.8  , Color(255,255,255) } , 
            // { 1 , "ESC.png"  , 50   , 955  , 0.8  , 0.8  , Color(255,255,255) } 

        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Description ){
 
            if (!Icon_Description_Game_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Description_Game_Sprite[Index].emplace( Icon_Description_Game_Texture[Index] );
            Icon_Description_Game_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Description_Game_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Description_Game_Sprite[Index]->setColor( Rgba );
            
        }

    }

    Frame_Game::Frame_Game() {

        Frame_Description_Game.resize(4);
       
        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Description = {
        
            // { 0  , 2 , 30   , 955 , 200 , 65 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            // { 1  , 2 , 35   , 950 , 200 , 65 , 12 , Color(0,0,0,220 )    , Color(41,132,64,100) } ,
            // { 2  , 2 , 30   , 880 , 225 , 65 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } , 
            // { 3  , 2 , 35   , 875 , 225 , 65 , 12 , Color(0,0,0,220)     , Color(41,132,64,100) } 

        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Game[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Game[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Game[Index].setOutlineThickness( Thickness );
            Frame_Description_Game[Index].setOutlineColor( Outline );
            Frame_Description_Game[Index].setFillColor( Rgba );
            
        }

    }

    Page_Game::Page_Game(){

    }


    void Page_Game::Option_Game(RenderWindow &window){


    }

    void Page_Game::Event_Game(Event &event){

        Vector2f Mouse_Position = window.mapPixelToCoords(Mouse::getPosition(window));

    }
    
    void Page_Game::Change_Game(){

        /// remove this !!!
        if(Keyboard::isKeyPressed(Keyboard::Key::Space)){

            Local = Location::Upgrade;
            Choix = Menu::None;
            view_Upgrade.setCenter({935.f, 505.f});   

        }

    }

    void Page_Game::Display_Game(RenderWindow &window){

        Background_Draw_Game(window);
        // Option_Game(window);
        // Frame_Draw_Game(window);
        // Icon_Draw_Game(window);
        // Text_Draw_Game(window);
        Change_Game();

    }


    void Background_Game::Background_Draw_Game(RenderWindow &window){
        window.draw(Background_Game_Sprite.value());
    }

    void Text_Game::Text_Draw_Game(RenderWindow &window){

        for( int Count = 0 ; Count < Text_Description_Game.size() ; Count++ )  
            window.draw(Text_Description_Game[Count]);
          
    }

    void Icon_Game::Icon_Draw_Game(RenderWindow &window){

        for( int Count = 0 ; Count < Icon_Description_Game_Sprite.size() ; Count++ )  
            window.draw(Icon_Description_Game_Sprite[Count].value());

    }

    void Frame_Game::Frame_Draw_Game(RenderWindow &window){

        for( int Count = 0 ; Count < Frame_Description_Game.size() ; Count++)
            window.draw(Frame_Description_Game[Count]);

    }
