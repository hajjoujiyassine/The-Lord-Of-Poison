#include "../include/Page_Menu.h"

    Background_Menu::Background_Menu() {
                    
        if (!Background_Menu_Texture.loadFromFile("assets/Background/BackgroundMenu1.png")){}
            Background_Menu_Sprite.emplace(Background_Menu_Texture);
    }

    Text_Menu::Text_Menu(){

        vector<tuple< int , string , int , float , float , float , float >> Path_Description = {
            
            { 0 , "Select"        , 100 , 120  , 815  , 0.35 , 0.3 } , 
            { 1 , "Move Up/Down"  , 100 , 120  , 890  , 0.35 , 0.3 } , 
            { 2 , "Confirm"       , 100 , 120  , 965  , 0.35 , 0.3 } ,
            { 3 , "Demo"          , 100 , 1100 , 325  , 0.55 , 0.5 } ,
            { 4 , "Steam"         , 100 , 1720 , 930  , 0.45 , 0.4 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            Text_Description_Menu.emplace_back( Font_System , Content , Size );
            Text_Description_Menu[Index].setPosition({ Position_X , Position_Y });
            Text_Description_Menu[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple< int , string , int , float , float , float , float >> Path_Location = {
            
            { 0 , "Start"   , 100 , 900 , 565 , 0.55 , 0.5 } , 
            { 1 , "Upgrade" , 100 , 865 , 675 , 0.55 , 0.5 } , 
            { 2 , "Exit"    , 100 , 900 , 785 , 0.55 , 0.5 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Location ){

            Text_Location_Menu.emplace_back( Font_System , Content , Size );
            Text_Location_Menu[Index].setPosition({ Position_X , Position_Y });
            Text_Location_Menu[Index].setScale({ Size_X , Size_Y });

        }

    }

    Icon_Menu::Icon_Menu(){
                    
        Icon_Description_Menu_Texture.resize(5);
        Icon_Description_Menu_Sprite.resize(5);

        Icon_Soul_Menu_Texture.resize(8);
        Icon_Soul_Menu_Sprite.resize(4);

        for( int Count = 0 ; Count < Icon_Soul_Menu_Sprite.size() ; Count++ )
            Icon_Soul_Menu_Sprite[Count].resize(8);
        
        vector<tuple< int , string , float , float , float , float , Color >>  Path_Description = { 

            //rgb(175, 78, 22)
            { 0 , "Title.png"  , 600  , 30   , 0.45 , 0.35 , Color(175,78,22)   } ,
            { 1 , "Left.png"   , 50   , 805  , 0.8  , 0.8  , Color(255,255,255) } , 
            { 2 , "Scroll.png" , 50   , 882  , 0.8  , 0.8  , Color(255,255,255) } ,
            { 3 , "Right.png"  , 50   , 955  , 0.8  , 0.8  , Color(255,255,255) } , 
            { 4 , "Steam.png"  , 1650 , 930  , 0.18 , 0.18 , Color(255,255,255) } ,
            
        };


        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Description ){
 
            if (!Icon_Description_Menu_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Description_Menu_Sprite[Index].emplace( Icon_Description_Menu_Texture[Index] );
            Icon_Description_Menu_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Description_Menu_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Description_Menu_Sprite[Index]->setColor( Rgba );
            
        }

        Path_Soul_Menu = { 
 
            { 0 , 0 , "Soul_1.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } , 
            { 0 , 1 , "Soul_2.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } ,
            { 0 , 2 , "Soul_3.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } , 
            { 0 , 3 , "Soul_4.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } ,
            { 0 , 4 , "Soul_5.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } , 
            { 0 , 5 , "Soul_6.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } ,
            { 0 , 6 , "Soul_7.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } , 
            { 0 , 7 , "Soul_8.png" , 470  , 95  , 1.7 , 1.7 , Color(41,132,64,25) } ,

            { 1 , 0 , "Soul_1.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } , 
            { 1 , 1 , "Soul_2.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } ,
            { 1 , 2 , "Soul_3.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } , 
            { 1 , 3 , "Soul_4.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } ,
            { 1 , 4 , "Soul_5.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } , 
            { 1 , 5 , "Soul_6.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } ,
            { 1 , 6 , "Soul_7.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } , 
            { 1 , 7 , "Soul_8.png" , 325  , 275 , 1   , 1.4 , Color(41,132,64,25) } ,

            { 2 , 0 , "Soul_1.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } , 
            { 2 , 1 , "Soul_2.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } ,
            { 2 , 2 , "Soul_3.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } , 
            { 2 , 3 , "Soul_4.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } ,
            { 2 , 4 , "Soul_5.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } , 
            { 2 , 5 , "Soul_6.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } ,
            { 2 , 6 , "Soul_7.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } , 
            { 2 , 7 , "Soul_8.png" , 1273 , 425 , 0.8 , 1   , Color(41,132,64,25) } ,

            { 3 , 0 , "Soul_1.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } , 
            { 3 , 1 , "Soul_2.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } ,
            { 3 , 2 , "Soul_3.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } , 
            { 3 , 3 , "Soul_4.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } ,
            { 3 , 4 , "Soul_5.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } , 
            { 3 , 5 , "Soul_6.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } ,
            { 3 , 6 , "Soul_7.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } , 
            { 3 , 7 , "Soul_8.png" , 1660 , 320 , 1.2 , 1.3 , Color(41,132,64,25) } ,

        };

        for( auto [ Index , Soul , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Soul_Menu ){

            if(Icon_Soul_Menu_Texture[Soul].getSize().x == 0 )
                if (!Icon_Soul_Menu_Texture[Soul].loadFromFile("assets/Sprite/Soul/" + Content )){}
            
            Icon_Soul_Menu_Sprite[Index][Soul].emplace( Icon_Soul_Menu_Texture[Soul] );
            Icon_Soul_Menu_Sprite[Index][Soul]->setPosition({ Position_X , Position_Y });
            Icon_Soul_Menu_Sprite[Index][Soul]->setScale({ Size_X , Size_Y });
            Icon_Soul_Menu_Sprite[Index][Soul]->setColor( Rgba );
            
        }

    }

    Frame_Menu::Frame_Menu() {

        Frame_Description_Menu.resize(8);
        Frame_Location_Menu.resize(6);
       
        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Description = {
        
            //rgb(175, 78, 22)
            { 0  , 2 , 30   , 955 , 240 , 65 , 12 , Color(175,78,22,200) , Color(175,78,22,200) } ,
            { 1  , 2 , 35   , 950 , 240 , 65 , 12 , Color(0,0,0,220 )    , Color(175,78,22,200) } ,
            { 2  , 2 , 30   , 880 , 345 , 65 , 12 , Color(175,78,22,200) , Color(175,78,22,200) } , 
            { 3  , 2 , 35   , 875 , 345 , 65 , 12 , Color(0,0,0,220)     , Color(175,78,22,200) } ,  
            { 4  , 2 , 30   , 805 , 225 , 65 , 12 , Color(175,78,22,200) , Color(175,78,22,200) } ,
            { 5  , 2 , 35   , 800 , 225 , 65 , 12 , Color(0,0,0,220)     , Color(175,78,22,200) } ,
            { 6  , 2 , 1620 , 925 , 265 , 70 , 12 , Color(175,78,22,200) , Color(175,78,22,200) } ,
            { 7  , 2 , 1615 , 920 , 265 , 70 , 12 , Color(0,0,0,220)     , Color(175,78,22,200) } ,
               
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Menu[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Menu[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Menu[Index].setOutlineThickness( Thickness );
            Frame_Description_Menu[Index].setOutlineColor( Outline );
            Frame_Description_Menu[Index].setFillColor( Rgba );
            
        }

        Path_Location = {
        
            { 0 , 2 , 810 , 555 , 320 , 97 , 12 , Color(175,78,22,200) , Color(175,78,22,200) , 1 } ,
            { 1 , 2 , 810 , 555 , 320 , 90 , 12 , Color(0,0,0,200 )    , Color(175,78,22,200) , 1 } ,
            { 2 , 2 , 810 , 665 , 320 , 97 , 12 , Color(175,78,22,200) , Color(175,78,22,200) , 2 } , 
            { 3 , 2 , 810 , 665 , 320 , 90 , 12 , Color(0,0,0,200)     , Color(175,78,22,200) , 2 } ,  
            { 4 , 2 , 810 , 775 , 320 , 97 , 12 , Color(175,78,22,200) , Color(175,78,22,200) , 3 } ,
            { 5 , 2 , 810 , 775 , 320 , 90 , 12 , Color(0,0,0,200)     , Color(175,78,22,200) , 3 } ,

        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline , Hover ] : Path_Location){
              
            Frame_Edge_System( Frame_Location_Menu[Index] , Size_X , Size_Y ,Radius );
            Frame_Location_Menu[Index].setPosition({ Position_X, Position_Y });
            Frame_Location_Menu[Index].setOutlineThickness( Thickness );
            Frame_Location_Menu[Index].setOutlineColor( Outline );
            Frame_Location_Menu[Index].setFillColor( Rgba );
            
        }
        
    }

    Page_Menu::Page_Menu(){

        Count_Soul_Animation_Menu.resize(6);
        Clock_Soul_Animation_Menu.resize(6);

        for( int Count = 0 ; Count < Count_Soul_Animation_Menu.size() ; Count++ )  
            Count_Soul_Animation_Menu[Count] = 0;

        Hover_Location_Menu = 1;

    }

    
    void Page_Menu::Change_Menu(){

        switch(Choix){

            case Menu::Start :   

                Local = Location::Start;
                Choix = Menu::None; 

            break;

            case Menu::Upgrade :  

                Local = Location::Upgrade;
                Choix = Menu::None; 
                view_Upgrade.setCenter({922.f, 539.f});  

            break;

            case Menu::Exit :  

                window.close();

            break;
                                   
        }

    }

    void Page_Menu::Hover_Actuel_Menu(Event &event,Vector2f Mouse_Hover){

        if (event.is<Event::MouseMoved>()){

            for (auto [Index, Thickness, Position_X, Position_Y, Size_X, Size_Y, Radius, Rgba, Outline, Hover] : Path_Location) {
       
                if (Frame_Location_Menu[Index].getGlobalBounds().contains(Mouse_Hover)){
        
                    Hover_Location_Menu = Hover;

                }
            }

        }

        if(event.is<Event::MouseWheelScrolled>()){
                
            const auto* MouseWheel = event.getIf<Event::MouseWheelScrolled>();

                if (MouseWheel->delta > 0){

                    if(Hover_Location_Menu > 1)
                        Hover_Location_Menu--;

                }else if (MouseWheel->delta < 0){

                    if(Hover_Location_Menu < 3)
                        Hover_Location_Menu++;

                }

        }

    }

    void Page_Menu::Click_Actuel_Menu(Event &event,Vector2f Mouse_Click){

        if(event.is<Event::MouseButtonPressed>()){

            for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline , Hover ] : Path_Location){

                if(Mouse::isButtonPressed(Mouse::Button::Left)){

                    if(Hover == 1){

                        if(Frame_Location_Menu[Index].getGlobalBounds().contains(Mouse_Click)){

                            Choix = Menu::Start;
                            Button_System->play();

                        }
                        
                    }

                    if(Hover == 2){

                        if(Frame_Location_Menu[Index].getGlobalBounds().contains(Mouse_Click)){

                            Choix = Menu::Upgrade;
                            Button_System->play();

                        }
                        
                    }

                    if(Hover == 3){

                        if(Frame_Location_Menu[Index].getGlobalBounds().contains(Mouse_Click)){

                            Choix = Menu::Exit;
                            Button_System->play();

                        }
                        
                    }

                }

            }

            if(Mouse::isButtonPressed(Mouse::Button::Right)){

                if(Hover_Location_Menu == 1){
                    
                    if( !Frame_Location_Menu[0].getGlobalBounds().contains(Mouse_Click) && 
                        !Frame_Location_Menu[1].getGlobalBounds().contains(Mouse_Click) )
                            Choix = Menu::Start;

                }else if(Hover_Location_Menu == 2){

                    if( !Frame_Location_Menu[2].getGlobalBounds().contains(Mouse_Click) && 
                        !Frame_Location_Menu[3].getGlobalBounds().contains(Mouse_Click) )
                            Choix = Menu::Upgrade;

                }else if(Hover_Location_Menu == 3){

                    if( !Frame_Location_Menu[4].getGlobalBounds().contains(Mouse_Click) && 
                        !Frame_Location_Menu[5].getGlobalBounds().contains(Mouse_Click) )
                            Choix = Menu::Exit;

                }

            }
     
        }

    }


    void Page_Menu::Option_Menu(RenderWindow &window){

        vector<tuple< int , int , Color , Color>> Path_Hover = {
        
            { 1 , 1 , Color(0,0,0,100) , Color(0,0,0,220) } ,
            { 2 , 3 , Color(0,0,0,100) , Color(0,0,0,220) } ,
            { 3 , 5 , Color(0,0,0,100) , Color(0,0,0,220) } ,

        };

        for( auto [ Hover , Index ,  Rgb , Rgba ] : Path_Hover ){

            if( Hover_Location_Menu == Hover)
                Frame_Location_Menu[Index].setFillColor( Rgb );

            if( Hover_Location_Menu != Hover)
                Frame_Location_Menu[Index].setFillColor( Rgba );

        }

        for( auto [ Index , Soul , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Soul_Menu ){

            if (Clock_Soul_Animation_Menu[Index].getElapsedTime().asSeconds() >= 0.10){
                Count_Soul_Animation_Menu[Index]++;

                if (Count_Soul_Animation_Menu[Index] >= 8)
                    Count_Soul_Animation_Menu[Index] = 0;

                Clock_Soul_Animation_Menu[Index].restart();
            }

            // window.draw(Icon_Soul_Menu_Sprite[Index][Count_Soul_Animation_Menu[Index]].value());

        }

    }

    void Page_Menu::Event_Menu(Event &event){

        Vector2f Mouse = window.mapPixelToCoords(Mouse::getPosition(window));

        Change_Menu();
        Hover_Actuel_Menu(event , Mouse);
        Click_Actuel_Menu(event , Mouse);

    }
    
    void Page_Menu::Display_Menu(RenderWindow &window){

        Background_Draw_Menu(window);
        Option_Menu(window);
        Frame_Draw_Menu(window);
        Icon_Draw_Menu(window);
        Text_Draw_Menu(window);
        
    }


    void Background_Menu::Background_Draw_Menu(RenderWindow &window){
        window.draw(Background_Menu_Sprite.value());
    }

    void Text_Menu::Text_Draw_Menu(RenderWindow &window){

        for( int Count = 0 ; Count < Text_Description_Menu.size() ; Count++ )  
            window.draw(Text_Description_Menu[Count]);
        
        for( int Count = 0 ; Count < Text_Location_Menu.size() ; Count++ )  
            window.draw(Text_Location_Menu[Count]);
          
    }

    void Icon_Menu::Icon_Draw_Menu(RenderWindow &window){

        for( int Count = 0 ; Count < Icon_Description_Menu_Sprite.size() ; Count++ )  
            window.draw(Icon_Description_Menu_Sprite[Count].value());

    }

    void Frame_Menu::Frame_Draw_Menu(RenderWindow &window){

        for( int Count = 0 ; Count < Frame_Description_Menu.size() ; Count++)
            window.draw(Frame_Description_Menu[Count]);

        for( int Count = 0 ; Count < Frame_Location_Menu.size() ; Count++)
            window.draw(Frame_Location_Menu[Count]);
        
    }



    

    
                
  