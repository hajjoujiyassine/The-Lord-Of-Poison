#pragma once 
#include "../include/Page_System.h"
#include "../include/Page_Menu.h"
#include "../include/Page_Settings.h"
#include "../include/Page_Upgrade.h"
#include "../include/Page_Start.h"
// #include "../include/Page_Game.h"


class Page_Location : public Page_Menu ,  public Page_Settings ,  virtual  public Page_Upgrade , public Page_Start {
//  , public Page_Game 
 
    public :

        void Display_Location();
        void Event_Location(Event &event);

};
