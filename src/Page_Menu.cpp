#include "../include/Page_Menu.h"

    Background_Menu::Background_Menu() {
                    
        if (!Background_Menu_Texture.loadFromFile("assets/Background/BackgroundMenu.png")){}
            Background_Menu_Sprite.emplace(Background_Menu_Texture);
    }

    Text_Menu::Text_Menu(){

        vector<tuple< int , string , int , float , float , float , float >> Path_Description = {
            
            { 0 , "Select"        , 100 , 100  , 866  , 0.35 , 0.3  } , 
            { 1 , "Move Up/Down"  , 100 , 100  , 926  , 0.35 , 0.3  } , 
            { 2 , "Confirm"       , 100 , 100  , 986  , 0.35 , 0.3  } , 
            { 3 , "Demo"          , 100 , 1130 , 355  , 0.55 , 0.45 } , 
    
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            Text_Description_Menu.emplace_back( Font_System , Content , Size );
            Text_Description_Menu[Index].setPosition({ Position_X , Position_Y });
            Text_Description_Menu[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple< int , string , int , float , float , float , float >> Path_Location = {
            
            { 0 , "Start"   , 100 , 900 , 565 , 0.55 , 0.5 } , 
            { 1 , "Upgrade" , 100 , 865 , 675 , 0.55 , 0.5 } , 
            { 2 , "Exit"    , 100 , 915 , 785 , 0.55 , 0.5 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Location ){

            Text_Location_Menu.emplace_back( Font_System , Content , Size );
            Text_Location_Menu[Index].setPosition({ Position_X , Position_Y });
            Text_Location_Menu[Index].setScale({ Size_X , Size_Y });

        }

    }

    Icon_Menu::Icon_Menu(){
                    
        Icon_Description_Menu_Texture.resize(4);
        Icon_Description_Menu_Sprite.resize(4);
        
        vector<tuple< int , string , float , float , float , float , Color >>  Path_Description = { 

            { 0 , "Title.png"  , 625  , 75   , 0.45 , 0.35 , Color(255,255,255,200) } ,
            { 1 , "Left.png"   , 40   , 862  , 0.7  , 0.7  , Color(255,255,255)     } , 
            { 2 , "Scroll.png" , 40   , 924  , 0.7  , 0.7  , Color(255,255,255)     } ,
            { 3 , "Right.png"  , 40   , 982  , 0.7  , 0.7  , Color(255,255,255)     } , 

        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y , Rgba ] : Path_Description ){
 
            if (!Icon_Description_Menu_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Description_Menu_Sprite[Index].emplace( Icon_Description_Menu_Texture[Index] );
            Icon_Description_Menu_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Description_Menu_Sprite[Index]->setScale({ Size_X , Size_Y });
            Icon_Description_Menu_Sprite[Index]->setColor( Rgba );
            
        }

    }

    Frame_Menu::Frame_Menu() {

        Frame_Description_Menu.resize(6);
        Frame_Location_Menu.resize(6);
       
        vector<tuple< int , float , float , float , float , float , float , Color >> Path_Description = {
        
            { 0  , 2 , 30   , 983 , 210 , 50 , 12 , Color(255,255,255,200) } ,
            { 1  , 2 , 33   , 980 , 210 , 50 , 12 , Color(0,0,0,220 )      } ,
            { 2  , 2 , 30   , 923 , 320 , 50 , 12 , Color(255,255,255,200) } ,
            { 3  , 2 , 33   , 920 , 320 , 50 , 12 , Color(0,0,0,220)       } , 
            { 4  , 2 , 30   , 863 , 200 , 50 , 12 , Color(255,255,255,200) } ,
            { 5  , 2 , 33   , 860 , 200 , 50 , 12 , Color(0,0,0,220)       } ,
               
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Menu[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Menu[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Menu[Index].setOutlineThickness( Thickness );
            Frame_Description_Menu[Index].setFillColor( Rgba );
            
        }

        Path_Location = {
        
            { 0 , 2 , 810 , 555 , 320 , 97 , 12 , Color(255,255,255,200), 1 } ,
            { 1 , 2 , 810 , 555 , 320 , 90 , 12 , Color(0,0,0,200 )     , 1 } ,
            { 2 , 2 , 810 , 665 , 320 , 97 , 12 , Color(255,255,255,200), 2 } , 
            { 3 , 2 , 810 , 665 , 320 , 90 , 12 , Color(0,0,0,200)      , 2 } ,  
            { 4 , 2 , 810 , 775 , 320 , 97 , 12 , Color(255,255,255,200), 3 } ,
            { 5 , 2 , 810 , 775 , 320 , 90 , 12 , Color(0,0,0,200)      , 3 } ,

        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Hover ] : Path_Location){
              
            Frame_Edge_System( Frame_Location_Menu[Index] , Size_X , Size_Y ,Radius );
            Frame_Location_Menu[Index].setPosition({ Position_X, Position_Y });
            Frame_Location_Menu[Index].setOutlineThickness( Thickness );
            Frame_Location_Menu[Index].setFillColor( Rgba );
            
        }
        
    }

    Page_Menu::Page_Menu(){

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

            for (auto [Index, Thickness, Position_X, Position_Y, Size_X, Size_Y, Radius, Rgba , Hover] : Path_Location) {
       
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

            for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Hover ] : Path_Location){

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

        vector<tuple< int , int , Color , Color , Color , Color >> Path_Hover = {
        
            { 1 , 0 , Color(0,15,109) , Color(255,255,255) , Color(0,15,109), Color(255,255,255) } ,
            { 1 , 1 , Color(0, 4, 31) , Color(0, 0, 0,230) , Color(0,15,109), Color(255,255,255) } ,
            { 2 , 2 , Color(0,15,109) , Color(255,255,255) , Color(0,15,109), Color(255,255,255) } ,
            { 2 , 3 , Color(0, 4, 31) , Color(0, 0, 0,230) , Color(0,15,109), Color(255,255,255) } ,
            { 3 , 4 , Color(0,15,109) , Color(255,255,255) , Color(0,15,109), Color(255,255,255) } ,
            { 3 , 5 , Color(0, 4, 31) , Color(0, 0, 0,230) , Color(0,15,109), Color(255,255,255) } ,

        };

        for( auto [ Hover , Index ,  Rgb , Rgba ,OutRgb , OutRgba ] : Path_Hover ){

            if( Hover_Location_Menu == Hover){

                Frame_Location_Menu[Index].setFillColor( Rgb );
                Frame_Location_Menu[Index].setOutlineColor( OutRgb );

            }

            if( Hover_Location_Menu != Hover){

                Frame_Location_Menu[Index].setFillColor( Rgba );
                Frame_Location_Menu[Index].setOutlineColor( OutRgba );

            }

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



    

    
                
  