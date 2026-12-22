#pragma once 
#include "../include/Page_System.h"
#include "../include/Page_Menu.h"
// #include "../include/Page_Settings.h"
#include "../include/Page_Upgrade.h"
#include "../include/Page_Map.h"
#include "../include/Page_Game.h"


class Page_Location : public Page_Menu , virtual  public Page_Upgrade , public Page_Map , public Page_Game {
 //public Page_Settings ,
    public :

        void Display_Location();
        void Event_Location(Event &event);

};
