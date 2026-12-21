#include "../include/Page_Location.h"

    void Page_Location::Display_Location(){
       
        switch(Local){
        
            case Location::Menu :   
                Display_Menu(window);
            break;

            // case Location::Settings :
            //     Display_Settings(window);
            // break;

            case Location::Upgrade :
                Display_Upgrade(window);
            break;

            case Location::Start :   
                Display_Start(window);
            break;

            // case Location::Game :   
            //     Display_Game(window);
            // break;

        }

        window.draw(Cursor_Sprite.value());
        
    }

    void Page_Location::Event_Location(Event &event){
        
        Vector2i Mouse_Cursor = Mouse::getPosition(window);
        Cursor_Sprite->setPosition(window.mapPixelToCoords(Mouse_Cursor));

        if (event.is<Event::Closed>()){
            window.close();
        }

        switch(Local) {

            case Location::Menu :   
                Event_Menu(event);
            break;
                
            // case Location::Settings :
            //     Event_Settings(event);
            // break;

            case Location::Upgrade :
                Event_Upgrade(event);
            break;

            case Location::Start :   
                Event_Start(event);
            break;

            // case Location::Game :   
            //     Event_Game(event);
            // break;

        }

    }
            
    


    

