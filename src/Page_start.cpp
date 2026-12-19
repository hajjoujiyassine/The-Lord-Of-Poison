#include "../include/Page_Start.h"

    Background_Start::Background_Start() {
                    
        if (!Background_Start_Texture.loadFromFile("assets/Background/BackgroundMap.png")){}
            Backgroaund_Start_Sprite.emplace(Background_Start_Texture);

    }

    Text_Start::Text_Start(){

        vector<tuple< int , string , int , float , float , float , float >> Path_Description = {
        
            { 0 , "Select" , 100 , 150  , 965 , 0.35 , 0.3 } , 
            { 1 , "Back"   , 100 , 1740 , 965 , 0.35 , 0.3 } ,
            
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            Text_Description_Start.emplace_back( Font_System , Content , Size );
            Text_Description_Start[Index].setPosition({ Position_X , Position_Y });
            Text_Description_Start[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple< int , string , int , float , float , float , float >> Path_Map = {
            
            { 0  , "Poison       x1"   , 100 , 650  , 160 , 0.35 , 0.3  } ,
            { 1  , "Spaces      x1"   , 100 , 650  , 200 , 0.35 , 0.3  } ,
            { 2  , "Enemies     x1"   , 100 , 650  , 240 , 0.35 , 0.3  } ,
            { 3  , "Play"             , 100 , 735  , 305 , 0.4  , 0.35 } ,

            { 4  , "Poison       x1.2" , 100 , 1250 , 160 , 0.35 , 0.3  } ,
            { 5  , "Spaces      x1.6" , 100 , 1250 , 200 , 0.35 , 0.3  } ,
            { 6  , "Enemies     x1.6" , 100 , 1250 , 240 , 0.35 , 0.3  } ,
            { 7  , "Play"             , 100 , 1335 , 305 , 0.4  , 0.35 } ,
 
            { 8  , "Poison       x1.4" , 100 , 650  , 442 , 0.35 , 0.3  } ,
            { 9  , "Spaces      x2.2" , 100 , 650  , 482 , 0.35 , 0.3  } ,
            { 10 , "Enemies     x2.2" , 100 , 650  , 522 , 0.35 , 0.3  } ,
            { 11 , "Play"             , 100 , 735  , 587 , 0.4  , 0.35 } , 
            
            { 12 , "Poison       x1.6" , 100 , 1250 , 442 , 0.35 , 0.3  } ,
            { 13 , "Spaces      x2.8" , 100 , 1250 , 482 , 0.35 , 0.3  } ,
            { 14 , "Enemies     x2.8" , 100 , 1250 , 522 , 0.35 , 0.3  } ,
            { 15 , "Play"             , 100 , 1335 , 587 , 0.4  , 0.35 } ,

            { 16 , "Poison       x1.8" , 100 , 650 , 730 , 0.35 , 0.3  } ,
            { 17 , "Spaces      x3.5" , 100 , 650 , 770 , 0.35 , 0.3  } ,
            { 18 , "Enemies     x3.5" , 100 , 650 , 810 , 0.35 , 0.3  } ,
            { 19 , "Play"             , 100 , 735 , 875 , 0.4  , 0.35 } ,

            { 20 , "Poison       x99"   , 100 , 1250 , 730 , 0.35 , 0.3  } ,
            { 21 , "Spaces      x2.5"   , 100 , 1250 , 770 , 0.35 , 0.3  } ,
            { 22 , "Enemies     x999" , 100 , 1250 , 810 , 0.35 , 0.3  } ,
            { 23 , "Play"             , 100 , 1335 , 875 , 0.4  , 0.35 } ,
         
         
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Map ){

            Text_Map_Start.emplace_back( Font_System , Content , Size );
            Text_Map_Start[Index].setPosition({ Position_X , Position_Y });
            Text_Map_Start[Index].setScale({ Size_X , Size_Y });
            Text_Map_Start[Index].setFillColor(Color(255,255,255,200));

        }

    }

    Icon_Start::Icon_Start(){
                    
        Icon_Description_Start_Texture.resize(2);
        Icon_Map_Start_Texture.resize(1);
        Icon_Icon_Start_Texture.resize(6);
        Icon_Soul_Start_Texture.resize(8);

        Icon_Description_Start_Sprite.resize(2);
        Icon_Map_Start_Sprite.resize(6);
        Icon_Icon_Start_Sprite.resize(6);
        Icon_Soul_Start_Sprite.resize(3);

        for( int Count = 0 ; Count < Icon_Soul_Start_Sprite.size() ; Count++ )
            Icon_Soul_Start_Sprite[Count].resize(8);
        
        vector<tuple< int , string , float , float , float , float , Color >>  Path_Description = { 

            { 0 , "Left.png" , 80   , 955 , 0.8 , 0.8  , Color(255,255,255) } , 
            { 1 , "ESC.png"  , 1665 , 955 , 0.8 , 0.8  , Color(255,255,255) } ,

        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Description ){
 
            if (!Icon_Description_Start_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Description_Start_Sprite[Index].emplace( Icon_Description_Start_Texture[Index] );
            Icon_Description_Start_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Description_Start_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Description_Start_Sprite[Index]->setColor( Rgba );
            
        }

        Path_Soul_Start = { 
 
            { 0 , 0 , "Soul_1.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } ,  
            { 0 , 1 , "Soul_2.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } ,
            { 0 , 2 , "Soul_3.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } ,  
            { 0 , 3 , "Soul_4.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } ,
            { 0 , 4 , "Soul_5.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } , 
            { 0 , 5 , "Soul_6.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } ,
            { 0 , 6 , "Soul_7.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } , 
            { 0 , 7 , "Soul_8.png" , 100   , 295 , 1.1 , 1.5 , Color(41,132,64,25) } ,

            { 1 , 0 , "Soul_1.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } , 
            { 1 , 1 , "Soul_2.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } ,
            { 1 , 2 , "Soul_3.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } , 
            { 1 , 3 , "Soul_4.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } ,
            { 1 , 4 , "Soul_5.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } , 
            { 1 , 5 , "Soul_6.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } ,
            { 1 , 6 , "Soul_7.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } , 
            { 1 , 7 , "Soul_8.png" , 1760 , 300 , 1.1 , 1.5 , Color(41,132,64,25) } ,

            { 2 , 0 , "Soul_1.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } , 
            { 2 , 1 , "Soul_2.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } ,
            { 2 , 2 , "Soul_3.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } , 
            { 2 , 3 , "Soul_4.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } ,
            { 2 , 4 , "Soul_5.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } , 
            { 2 , 5 , "Soul_6.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } ,
            { 2 , 6 , "Soul_7.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } , 
            { 2 , 7 , "Soul_8.png" , 1195 , 270 , 0.9 , 1 , Color(41,132,64,25) } ,

        };

        for( auto [ Index , Soul , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Soul_Start ){

            if(Icon_Soul_Start_Texture[Soul].getSize().x == 0 )
                if (!Icon_Soul_Start_Texture[Soul].loadFromFile("assets/Sprite/Soul/" + Content )){}
            
            Icon_Soul_Start_Sprite[Index][Soul].emplace( Icon_Soul_Start_Texture[Soul] );
            Icon_Soul_Start_Sprite[Index][Soul]->setPosition({ Position_X , Position_Y });
            Icon_Soul_Start_Sprite[Index][Soul]->setScale({ Size_X , Size_Y });
            Icon_Soul_Start_Sprite[Index][Soul]->setColor( Rgba );
            
        }

        vector<tuple< int , int , string , float , float , float , float , Color , int >>  Path_Map = { 

            { 0 , 0 , "Luck.png" , 395 , 385  , 0.48 , 1.1 , Color(41,132,64) , -90 } ,
            { 1 , 0 , "Luck.png" , 995 , 385  , 0.48 , 1.1 , Color(41,132,64) , -90 } ,
            { 2 , 0 , "Luck.png" , 395 , 667  , 0.48 , 1.1 , Color(41,132,64) , -90 } ,
            { 3 , 0 , "Luck.png" , 995 , 667  , 0.48 , 1.1 , Color(41,132,64) , -90 } ,
            { 4 , 0 , "Luck.png" , 395 , 955  , 0.48 , 1.1 , Color(41,132,64) , -90 } ,
            { 5 , 0 , "Luck.png" , 995 , 955  , 0.48 , 1.1 , Color(41,132,64) , -90 } ,


        };

        for( auto [ Index , Count , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba , Deg ] : Path_Map ){
 
            if(Icon_Map_Start_Texture[Count].getSize().x == 0)
                if (!Icon_Map_Start_Texture[Count].loadFromFile("assets/Icon/" + Content )){}

            Icon_Map_Start_Sprite[Index].emplace( Icon_Map_Start_Texture[Count] );
            Icon_Map_Start_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Map_Start_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Map_Start_Sprite[Index]->setRotation(degrees( Deg ));
            Icon_Map_Start_Sprite[Index]->setColor( Rgba );
            
        }

        vector<tuple< int , string , float , float , float , float , Color >>  Path_Icon = { 

            { 0 , "Map1.png" , 415  , 145 , 0.4 , 0.4 , Color::White } ,
            { 1 , "Map2.png" , 1015 , 145 , 0.4 , 0.4 , Color::White } ,
            { 2 , "Map3.png" , 415  , 427 , 0.4 , 0.4 , Color::White } ,
            { 3 , "Map4.png" , 1015 , 427 , 0.4 , 0.4 , Color::White } ,
            { 4 , "Map5.png" , 415  , 715 , 0.4 , 0.4 , Color::White } ,
            { 5 , "Map6.png" , 1015 , 715 , 0.4 , 0.4 , Color::White } ,

        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Icon ){
 
            if (!Icon_Icon_Start_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Icon_Start_Sprite[Index].emplace( Icon_Icon_Start_Texture[Index] );
            Icon_Icon_Start_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Icon_Start_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Icon_Start_Sprite[Index]->setColor( Rgba );
            
        }

    }

    Frame_Start::Frame_Start() {

        Frame_Description_Start.resize(4);
        Frame_Map_Start.resize(12);
        Frame_Icon_Start.resize(6);
       
        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Description = {
        
            { 0  , 2 , 60   , 955 , 225 , 65 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } , 
            { 1  , 2 , 65   , 950 , 225 , 65 , 12 , Color(0,0,0,220)     , Color(41,132,64,100) } ,
            { 2  , 2 , 1655 , 955 , 200 , 65 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 3  , 2 , 1650 , 950 , 200 , 65 , 12 , Color(0,0,0,220 )    , Color(41,132,64,100) } ,
           
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Start[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Start[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Start[Index].setOutlineThickness( Thickness );
            Frame_Description_Start[Index].setOutlineColor( Outline );
            Frame_Description_Start[Index].setFillColor( Rgba );
            
        }

        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Map = {
        
            { 0  , 2 , 400  , 130 , 550 , 257 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 1  , 2 , 400  , 130 , 550 , 250 , 12 , Color(0,0,0,230 )    , Color(41,132,64,100) } ,
            { 2  , 2 , 1000 , 130 , 550 , 257 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 3  , 2 , 1000 , 130 , 550 , 250 , 12 , Color(0,0,0,230 )    , Color(41,132,64,100) } ,
            { 4  , 2 , 400  , 412 , 550 , 257 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 5  , 2 , 400  , 412 , 550 , 250 , 12 , Color(0,0,0,230 )    , Color(41,132,64,100) } ,
            { 6  , 2 , 1000 , 412 , 550 , 257 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 7  , 2 , 1000 , 412 , 550 , 250 , 12 , Color(0,0,0,230 )    , Color(41,132,64,100) } ,
            { 8  , 2 , 400  , 700 , 550 , 257 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 9  , 2 , 400  , 700 , 550 , 250 , 12 , Color(0,0,0,230 )    , Color(41,132,64,100) } ,
            { 10  , 2 , 1000 , 700 , 550 , 257 , 12 , Color(41,132,64,100) , Color(41,132,64,100) } ,
            { 11  , 2 , 1000 , 700 , 550 , 250 , 12 , Color(0,0,0,230 )    , Color(41,132,64,100) } ,

        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Map){
              
            Frame_Edge_System( Frame_Map_Start[Index] , Size_X , Size_Y ,Radius );
            Frame_Map_Start[Index].setPosition({ Position_X, Position_Y });
            Frame_Map_Start[Index].setOutlineThickness( Thickness );
            Frame_Map_Start[Index].setOutlineColor( Outline );
            Frame_Map_Start[Index].setFillColor( Rgba );
            
        }

        Path_Icon_Frame = {
           
                { 0  , 2 , 700  , 300 , 150 , 55  , 12 , Color(0,0,0,200) , Color(41,132,64,100) } ,
                { 1  , 2 , 1300 , 300 , 150 , 55  , 12 , Color(0,0,0,200) , Color(41,132,64,100) } ,
                { 2  , 2 , 700  , 582 , 150 , 55  , 12 , Color(0,0,0,200) , Color(41,132,64,100) } ,
                { 3  , 2 , 1300 , 582 , 150 , 55  , 12 , Color(0,0,0,200) , Color(41,132,64,100) } ,
                { 4  , 2 , 700  , 870 , 150 , 55  , 12 , Color(0,0,0,200) , Color(41,132,64,100) } ,
                { 5  , 2 , 1300 , 870 , 150 , 55  , 12 , Color(0,0,0,200) , Color(41,132,64,100) } ,

        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Icon_Frame){
              
            Frame_Edge_System( Frame_Icon_Start[Index] , Size_X , Size_Y ,Radius );
            Frame_Icon_Start[Index].setPosition({ Position_X, Position_Y });
            Frame_Icon_Start[Index].setOutlineThickness( Thickness );
            Frame_Icon_Start[Index].setOutlineColor( Outline );
            Frame_Icon_Start[Index].setFillColor( Rgba );
            
        }

    }

    Page_Start::Page_Start(){

        Count_Soul_Animation_Start.resize(3);
        Clock_Soul_Animation_Start.resize(3);

        for( int Count = 0 ; Count < Count_Soul_Animation_Start.size() ; Count++ )  
            Count_Soul_Animation_Start[Count] = 0;

        Number_Map = -1;

    }

    void Page_Start::Animation_Actuel_Start(){

        for( int Count = 0 ; Count < Icon_Soul_Start_Sprite[2].size() ; Count++ ){
       
            if(Is_Draw_Poison[1])
                Icon_Soul_Start_Sprite[2][Count]->setColor( Color(0,0,0,0) );

        }

        for( auto [ Index , Soul , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Soul_Start ){

            if (Clock_Soul_Animation_Start[Index].getElapsedTime().asSeconds() >= 0.10){
                Count_Soul_Animation_Start[Index]++;

                if (Count_Soul_Animation_Start[Index] >= 8)
                    Count_Soul_Animation_Start[Index] = 0;

                Clock_Soul_Animation_Start[Index].restart();
            }

            window.draw(Icon_Soul_Start_Sprite[Index][Count_Soul_Animation_Start[Index]].value());

        }

    }

    void Page_Start::Hover_Actuel_Start(Event &event , Vector2f &Mouse_Hover){

        if(event.is<Event::MouseMoved>()){

            for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Icon_Frame ){

                if(Frame_Icon_Start[Index].getGlobalBounds().contains(Mouse_Hover))
                    Frame_Icon_Start[Index].setFillColor( Color(8,39,16) );

                if(!Frame_Icon_Start[Index].getGlobalBounds().contains(Mouse_Hover))
                       Frame_Icon_Start[Index].setFillColor( Color(0,0,0,200) );
                    
            } 

        }

    }

    void Page_Start::Click_Actuel_Start(Event &event , Vector2f &Mouse_Hover){

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Icon_Frame ){
            
            if(event.is<Event::MouseButtonPressed>()){

                if(Mouse::isButtonPressed(Mouse::Button::Left)){

                    if(Frame_Icon_Start[Index].getGlobalBounds().contains(Mouse_Hover) ){
                        
                        Number_Map = Index + 1 ;
                        Local = Location::Game;
                        Choix = Menu::None;
                  
                    } 

                }
            
            }

        }

    }

    void Page_Start::Option_Start(RenderWindow &window){

        for( int Count = 0 ; Count < Is_Draw_Poison.size() ; Count++ )  {

            if(Is_Draw_Poison[Count])
                window.draw(Icon_Map_Start_Sprite[Count].value());

        }

        vector<tuple<int,int>> Map_Frame = {

            { 0 , 0 } , { 0 , 1 } , { 1 , 2  } , { 1 , 3  } ,
            { 2 , 4 } , { 2 , 5 } , { 3 , 6  } , { 3 , 7  } ,
            { 4 , 8 } , { 4 , 9 } , { 5 , 10 } , { 5 , 11 } ,

        };

        for( auto [ Counts , Index ] : Map_Frame ){
        
            if(Is_Draw_Poison[Counts])
                window.draw(Frame_Map_Start[Index]);

        }
        
        for( int Count = 0 ; Count < Is_Draw_Poison.size() ; Count++ )  {

            if(Is_Draw_Poison[Count])
                window.draw(Icon_Icon_Start_Sprite[Count].value());

        }

        for(int Count = 0 ; Count < Is_Draw_Poison.size() ; Count++ ){
        
            if(Is_Draw_Poison[Count])
                window.draw(Frame_Icon_Start[Count]);

        }

        vector<tuple<int,int>> Map_Text = { 

            { 0 , 0  } , { 0 , 1  } ,{ 0 , 2  } ,{ 0 , 3  } ,
            { 1 , 4  } , { 1 , 5  } ,{ 1 , 6  } ,{ 1 , 7  } ,
            { 2 , 8  } , { 2 , 9  } ,{ 2 , 10 } ,{ 2 , 11 } ,
            { 3 , 12 } , { 3 , 13 } ,{ 3 , 14 } ,{ 3 , 15 } ,
            { 4 , 16 } , { 4 , 17 } ,{ 4 , 18 } ,{ 4 , 19 } ,
            { 5 , 20 } , { 5 , 21 } ,{ 5 , 22 } ,{ 5 , 23 } ,

        };

        for( auto [ Counts , Index ] : Map_Text ){

            if(Is_Draw_Poison[Counts])
                window.draw(Text_Map_Start[Index]);

        }

    }

    void Page_Start::Event_Start(Event &event){

        Vector2f Mouse = window.mapPixelToCoords(Mouse::getPosition(window));

        Change_Start(event);
        Hover_Actuel_Start(event,Mouse);
        Click_Actuel_Start(event,Mouse);

    }
    
    void Page_Start::Change_Start(Event &event){

        if (event.is<Event::KeyPressed>()){

            const auto* key = event.getIf<Event::KeyPressed>();

            if (key->code == Keyboard::Key::Escape && Local == Location::Start){
                
                Local = Location::Upgrade;
                Choix = Menu::None;

            }

        }

    }

    void Page_Start::Display_Start(RenderWindow &window){

        Background_Draw_Start(window);
        Option_Start(window);
        Animation_Actuel_Start();
        Frame_Draw_Start(window);
        Icon_Draw_Start(window);
        Text_Draw_Start(window);

    }


    void Background_Start::Background_Draw_Start(RenderWindow &window){
        window.draw(Backgroaund_Start_Sprite.value());
    }

    void Text_Start::Text_Draw_Start(RenderWindow &window){

        for( int Count = 0 ; Count < Text_Description_Start.size() ; Count++ )  
            window.draw(Text_Description_Start[Count]);

    }

    void Icon_Start::Icon_Draw_Start(RenderWindow &window){

        for( int Count = 0 ; Count < Icon_Description_Start_Sprite.size() ; Count++ )  
            window.draw(Icon_Description_Start_Sprite[Count].value());

    }

    void Frame_Start::Frame_Draw_Start(RenderWindow &window){

        for( int Count = 0 ; Count < Frame_Description_Start.size() ; Count++)
            window.draw(Frame_Description_Start[Count]);

    }
