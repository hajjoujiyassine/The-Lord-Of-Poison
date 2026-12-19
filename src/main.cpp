#include "../include/Page_Location.h"

    int main(){

        Page_Location My_Classe; 

        while (My_Classe.window.isOpen()){
            
            while (auto event = My_Classe.window.pollEvent()){
                My_Classe.Event_Location(*event);
            }

            //(2,14,20)
            //(0, 10, 12)
            My_Classe.window.clear(Color(0,10,12));
            My_Classe.Display_Location();
            My_Classe.window.display();
        }

        return 0;
    }