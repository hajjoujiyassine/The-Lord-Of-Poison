#include "../include/Page_Upgrade.h"

    Background_Upgrade::Background_Upgrade() {
                    
        if (!Background_Upgrade_Texture.loadFromFile("assets/Background/BackgroundUpgrade.png")){}
            Background_Upgrade_Sprite.emplace(Background_Upgrade_Texture);

    }

    Text_Upgrade::Text_Upgrade(){
      
        vector<tuple< int , string , int , float , float , float , float >> Path_Discription = {
            
            { 0 , "Upgrade"        , 100 , 100  , 806  , 0.35 , 0.3  } , 
            { 1 , "Zoom In/Out"    , 100 , 100  , 866  , 0.35 , 0.3  } , 
            { 2 , "Default State"  , 100 , 100  , 926  , 0.35 , 0.3  } , 
            { 3 , "Menu"           , 100 , 100  , 986  , 0.35 , 0.3  } ,
            { 4 , "Start"          , 100 , 1645 , 915  , 0.55 , 0.5  } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Discription ){

            Text_Discription_Upgrade.emplace_back( Font_System , Content , Size );
            Text_Discription_Upgrade[Index].setPosition({ Position_X , Position_Y });
            Text_Discription_Upgrade[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple<  int , string , int , float , float , float , float >> Path_Coins = {
            
            { 0 , "0" , 100 , 460  , 82 , 0.25 , 0.25 } , 
            { 1 , "0" , 100 , 680  , 82 , 0.25 , 0.25 } ,
            { 2 , "0" , 100 , 900  , 82 , 0.25 , 0.25 } , 
            { 3 , "0" , 100 , 1120 , 82 , 0.25 , 0.25 } ,
            { 4 , "0" , 100 , 1340 , 82 , 0.25 , 0.25 } , 
            { 5 , "0" , 100 , 1560 , 82 , 0.25 , 0.25 } ,
            
        };

        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Coins ){

            Text_Coins_Upgrade.emplace_back( Font_System , Content , Size );
            Text_Coins_Upgrade[Index].setPosition({ Position_X , Position_Y });
            Text_Coins_Upgrade[Index].setScale({ Size_X , Size_Y });
            
        }

        vector<tuple< int , string , int , float , float >> Path_Skills = {
            
            { 0 , "------" , 100 , 0.15 , 0.15 } ,  
            { 1 , "------" , 100 , 0.15 , 0.15 } , 
            { 2 , "Cost :" , 100 , 0.16 , 0.16 } , 

        };

        for( auto [ Index , Content , Size , Size_X , Size_Y ] : Path_Skills ){

            Text_Skills_Upgrade.emplace_back( Font_System , Content , Size );
            Text_Skills_Upgrade[Index].setScale({ Size_X , Size_Y });

        }

    }

    Icon_Upgrade::Icon_Upgrade()  {

        Icon_Discription_Upgrade_Texture.resize(7);
        Icon_Coins_Upgrade_Texture.resize(12);
        Icon_Skills_Upgrade_Texture.resize(23);

        Icon_Discription_Upgrade_Sprite.resize(7);
        Icon_Coins_Upgrade_Sprite.resize(12);
        Icon_Skills_Upgrade_Sprite.resize(103);

        vector<tuple< int , string , float , float , float , float >>  Path_Description = { 

            { 0 , "Left.png"     , 40   , 802 , 0.7 , 0.7 } , 
            { 1 , "Scroll.png"   , 40   , 864 , 0.7 , 0.7 } ,
            { 2 , "Right.png"    , 40   , 922 , 0.7 , 0.7 } , 
            { 3 , "Esc.png"      , 40   , 982 , 0.7 , 0.7 } ,
            { 4 , "Settings.png" , 1806 , 59  , 0.9 , 0.9 } , 
            { 5 , "Map.png"      , 1468 , 893 , 1.6 , 1.6 } ,  
            { 6 , "Title.png"    , 50    , 0   , 0.2 , .2 } ,    

        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            if (!Icon_Discription_Upgrade_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Discription_Upgrade_Sprite[Index].emplace( Icon_Discription_Upgrade_Texture[Index] );
            Icon_Discription_Upgrade_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Discription_Upgrade_Sprite[Index]->setScale({ Size_X , Size_Y });
            
        }

        vector<tuple< int , int , string , float , float , float  >>  Path_Coins = { 

            { 0  , 0 , "coins1.png" , 410  , 75 , 1.2 } , 
            { 1  , 1 , "coins2.png" , 630  , 75 , 1.2 } , 
            { 2  , 2 , "coins3.png" , 850  , 75 , 1.2 } ,
            { 3  , 3 , "coins4.png" , 1070 , 75 , 1.2 } , 
            { 4  , 4 , "coins5.png" , 1290 , 75 , 1.2 } ,
            { 5  , 5 , "coins6.png" , 1510 , 75 , 1.2 } , 

            { 6  , 0 , "coins1.png" , 40 , 45  , 0.6  } ,   
            { 7  , 1 , "coins2.png" , 40 , 115 , 0.6  } ,   
            { 8  , 2 , "coins3.png" , 40 , 185 , 0.6  } , 
            { 9  , 3 , "coins4.png" , 40 , 255 , 0.6  } , 
            { 10 , 4 , "coins5.png" , 40 , 325 , 0.6  } ,
            { 11 , 5 , "coins6.png" , 40 , 397 , 0.6  } ,


        };
        
        for( auto [ Index , Icon , Content , Position_X , Position_Y , Size ] : Path_Coins ){

            if(Icon_Coins_Upgrade_Texture[Icon].getSize().x == 0 )
                if(!Icon_Coins_Upgrade_Texture[Icon].loadFromFile("assets/Icon/" + Content )){}

            Icon_Coins_Upgrade_Sprite[Index].emplace( Icon_Coins_Upgrade_Texture[Icon] );
            Icon_Coins_Upgrade_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Coins_Upgrade_Sprite[Index]->setScale({ Size , Size });
            
        }

       vector<tuple<int, int, string, float, float , float >> Path_Skills = {

            { 0  , 3 , "Health.png" , 430  , 155 , 0.08 } , 
            { 1  ,16 , "Fire_Rate.png" , 530  , 155 , 0.08 } , 
            { 2  , 0 , "Damage.png" , 629  , 155 , 0.08 } , 
            { 3  ,15 , "Double_Coins.png" , 730  , 155 , 0.08 } , 
            { 4  ,10 , "Area.png" , 830  , 155 , 0.08 } , 
            
            { 5  ,19 , "Healing.png" , 905  , 155 , 0.08 } , 
            { 6  ,20 , "Timer_Bombe.png" , 1005 , 155 , 0.08 } , 
            { 7  , 3 , "Health.png" , 1104 , 155 , 0.08 } , 
            { 8  ,10 , "Area.png" , 1205 , 153 , 0.08 } , 
            { 9  , 6 , "Unlock_New_Skills.png" ,1305 , 155 , 0.08 } ,
            { 10 , 0 , "Damage.png" , 1405 , 155 , 0.08 } , 
        
            { 11 ,21 , "Timer_Freeze.png" , 355  , 255 , 0.08 } , 
            { 12 ,12 , "Damage_Bombe.png" , 455  , 256 , 0.08 } , 
            { 13 ,19 , "Healing.png" , 555  , 255 , 0.08 } , 
            { 14 , 8 , "Unlock_Lightning.png" , 655  , 255 , 0.08 } , 
            { 15 ,13 , "Damage_Freeze.png" , 754  , 255 , 0.08 } , 
            { 16 ,22 , "Timer_Lightning.png" , 830  , 253 , 0.08 } , 

            { 17 , 2 , "Defence.png" , 905  , 255 , 0.08 } , 
            { 18 ,17 , "Luck.png" , 980  , 255 , 0.08 } , 
            { 19 ,11 , "Critical_Head.png" , 1079 , 255 , 0.08 } , 
            { 20 , 0 , "Damage.png" , 1179 , 255 , 0.08 } , 
            { 21 ,21 , "Timer_Freeze.png" , 1280 , 255 , 0.08 } , 
            { 22 ,22 , "Timer_Lightning.png" , 1379 , 255 , 0.08 } , 
            { 23 , 1 , "Timer.png" , 1479 , 255 , 0.08 } ,

            { 24 , 1 , "Timer.png" , 830  , 330 , 0.08 } , 
            { 25 ,16 , "Fire_Rate.png" , 980  , 330 , 0.08 } , 

            { 26 ,13 , "Damage_Freeze.png" , 250  , 355 , 0.08 } , 
            { 27 , 6 , "Unlock_New_Skills.png" , 350  , 355 , 0.08 } , 
            { 28 ,11 , "Critical_Head.png" , 549  , 355 , 0.08 } , 
            { 29 ,21 , "Timer_Freeze.png" , 1155 , 355 , 0.08 } , 
            
            { 30 ,22 , "Timer_Lightning.png" , 1355 , 355 , 0.08 } , 
            { 31 ,13 , "Damage_Freeze.png" , 1455 , 353 , 0.08 } , 
            { 32 ,12 , "Damage_Bombe.png" , 1555 , 355 , 0.08 } , 
        
            { 33 ,14 , "Damage_Lightning.png" , 225  , 430 , 0.08 } , 
            { 34 , 1 , "Timer.png" , 325  , 428 , 0.08 } , 
            { 35 ,10 , "Area.png" , 425  , 430 , 0.08 } , 
            { 36 ,17 , "Luck.png" , 524  , 430 , 0.08 } , 
            { 37 , 0 , "Damage.png" , 625  , 430 , 0.08 } , 
            { 38 ,19 , "Healing.png" , 725  , 430 , 0.08 } , 
            { 39 , 3 , "Health.png" , 905  , 405 , 0.08 } , 

            { 40 , 1 , "Timer.png" , 1079 , 430 , 0.08 } , 
            { 41 ,14 , "Damage_Lightning.png" , 1180 , 430 , 0.08 } ,
            { 42 ,19 , "Healing.png" , 1280 , 430 , 0.08 } , 
            { 43 , 0 , "Damage.png" , 1380 , 430 , 0.08 } , 
            { 44 , 3 , "Health.png" , 1480 , 430 , 0.08 } , 
            { 45 , 2 , "Defence.png" , 1579 , 430 , 0.08 } ,

            { 46 , 3 , "Health.png" , 250  , 505 , 0.08 } , 
            { 47 ,22 , "Timer_Lightning.png" , 350  , 505 , 0.08 } , 
            { 48 ,12 , "Damage_Bombe.png" , 549  , 505 , 0.08 } , 
            { 49 , 3 , "Health.png" , 650  , 503 , 0.08 } , 
            { 50 ,10 , "Area.png" , 805  , 505 , 0.08 } , 
            { 51 , 4 , "First_Skills.png" , 905  , 503 , 0.08 } ,
            { 52 ,17 , "Luck.png" , 1005 , 503 , 0.08 } , 
            { 53 , 7 , "Unlock_Freeze.png" , 1154 , 505 , 0.08 } , 
            { 54 ,17 , "Luck.png" , 1255 , 505 , 0.08 } , 
            { 55 , 6 , "Unlock_New_Skills.png" , 1455 , 505 , 0.08 } , 
            { 56 , 5 , "End.png" , 1555 , 503 , 0.08 } , 
            
            { 57 , 0 , "Damage.png" , 224  , 580 , 0.08 } , 
            { 58 ,12 , "Damage_Bombe.png" , 325  , 581 , 0.08 } , 
            { 59 ,20 , "Timer_Bombe.png" , 425  , 580 , 0.08 } , 
            { 60 , 2 , "Defence.png" , 525  , 580 , 0.08 } , 
            { 61 ,21 , "Timer_Freeze.png" , 624  , 580 , 0.08 } , 
            { 62 ,15 , "Double_Coins.png" , 725  , 580 , 0.08 } , 

            { 63 ,11 , "Critical_Head.png" , 1080 , 580 , 0.08 } , 
            { 64 ,16 , "Fire_Rate.png" , 1180 , 581 , 0.08 } , 
            { 65 , 2 , "Defence.png" , 1280 , 578 , 0.08 } , 
            { 66 , 1 , "Timer.png" , 1379 , 580 , 0.08 } , 
            { 67 ,13 , "Damage_Freeze.png" , 1480 , 580 , 0.08 } , 
            { 68 ,17 , "Luck.png" , 1580 , 580 , 0.08 } , 
            
            { 69 , 1 , "Timer.png" , 249  , 655 , 0.08 } , 
            { 70 ,15 , "Double_Coins.png" , 350  , 653 , 0.08 } , 
            { 71 , 9 , "Unlock_Bombe.png" , 450  , 655 , 0.08 } , 
            { 72 ,16 , "Fire_Rate.png" , 649  , 655 , 0.08 } , 
            { 73 , 0 , "Damage.png" , 905  , 605 , 0.08 } , 
            { 74 ,15 , "Double_Coins.png" , 1254 , 655 , 0.08 } , 
            { 75 ,20 , "Timer_Bombe.png" , 1455 , 655 , 0.08 } , 
            { 76 , 3 , "Health.png" , 1555 , 655 , 0.08 } , 
            
            { 77 ,17 , "Luck.png" , 830  , 680 , 0.08 } , 
            { 78 , 2 , "Defence.png" , 979  , 680 , 0.08 } , 
            
            { 79 , 2 , "Defence.png" , 330  , 755 , 0.08 } , 
            { 80 ,11 , "Critical_Head.png" , 430  , 753 , 0.08 } ,
            { 81 ,14 , "Damage_Lightning.png" , 530  , 755 , 0.08 } , 
            { 82 ,15 , "Double_Coins.png" , 629  , 755 , 0.08 } , 
            { 83 , 1 , "Timer.png" , 730  , 755 , 0.08 } , 
            { 84 ,10 , "Area.png" , 830  , 755 , 0.08 } , 
            
            { 85 , 6 , "Unlock_New_Skills.png" , 904  , 755 , 0.08 } , 
            { 86 ,20 , "Timer_Bombe.png" , 979  , 755 , 0.08 } , 
            { 87 ,21 , "Timer_Freeze.png" , 1054 , 755 , 0.08 } , 
            { 88 , 3 , "Health.png" , 1155 , 755 , 0.08 } , 
            { 89 ,22 , "Timer_Lightning.png" , 1255 , 755 , 0.08 } , 
            { 90 ,19 , "Healing.png" , 1355 , 755 , 0.08 } , 
            { 91 , 2 , "Defence.png" , 1455 , 755 , 0.08 } ,
            
            { 92 , 0 , "Damage.png" , 405  , 855 , 0.08 } , 
            { 93 ,14 , "Damage_Lightning.png" , 504  , 855 , 0.08 } , 
            { 94 , 3 , "Health.png" , 605  , 855 , 0.08 } , 
            { 95 , 2 , "Defence.png" , 705  , 855 , 0.08 } , 
            { 96 ,13 , "Damage_Freeze.png" , 805  , 855 , 0.08 } , 
            { 97 ,16 , "Fire_Rate.png" , 905  , 855 , 0.08 } ,
            
            { 98  ,11 , "Critical_Head.png" , 980  , 855 , 0.08 } , 
            { 99  , 1 , "Timer.png" , 1080 , 853 , 0.08 } , 
            { 100 ,20 , "Timer_Bombe.png" , 1180 , 855 , 0.08 } , 
            { 101 ,12 , "Damage_Bombe.png" , 1279 , 855 , 0.08 } , 
            { 102 ,14 , "Damage_Lightning.png" , 1380 , 855 , 0.08 } ,

        };

        for( auto [ Index , Icon , Content , Position_X , Position_Y , Size ] : Path_Skills ){

            if(Icon_Skills_Upgrade_Texture[Icon].getSize().x == 0 )
                if(!Icon_Skills_Upgrade_Texture[Icon].loadFromFile("assets/Skills/" + Content )){}

            Icon_Skills_Upgrade_Sprite[Index].emplace( Icon_Skills_Upgrade_Texture[Icon] );
            Icon_Skills_Upgrade_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Skills_Upgrade_Sprite[Index]->setScale({ Size , Size });
            
        }

    }

    Frame_Upgrade::Frame_Upgrade(){

        Frame_Description_Upgrade.resize(14);
        Frame_Coins_Upgrade.resize(12);
        Frame_Skills_Upgrade.resize(1);
        
        Frame_Rectangle_Upgrade.resize(126);
        Frame_Circle_Upgrade.resize(103);
       
        vector<tuple< int , float , float , float , float , float , float , Color >> Path_Description = {
        
            
            { 0  , 2 , 30   , 983 , 170 , 50 , 12 , Color(255,255,255) } ,
            { 1  , 2 , 33   , 980 , 170 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 2  , 2 , 30   , 923 , 320 , 50 , 12 , Color(255,255,255) } ,
            { 3  , 2 , 33   , 920 , 320 , 50 , 12 , Color(0  , 0 , 0 ,220) } , 
            { 4  , 2 , 30   , 863 , 300 , 50 , 12 , Color(255,255,255) } ,
            { 5  , 2 , 33   , 860 , 300 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 6  , 2 , 30   , 803 , 230 , 50 , 12 , Color(255,255,255) } ,
            { 7  , 2 , 33   , 800 , 230 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 8  , 2 , 1575 , 900 , 280 , 102, 12 , Color(255,255,255) } ,
            { 9  , 2 , 1575 , 900 , 280 , 95 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 10 , 2 , 1800 , 55  , 70  , 68 , 12 , Color(255,255,255) } ,
            { 11 , 2 , 1800 , 55  , 70  , 65 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 12 , 2 , 1475 , 900 , 90  , 102, 12 , Color(255,255,255) } ,
            { 13 , 2 , 1475 , 900 , 90  , 95 , 12 , Color(0  , 0 , 0 ,220) } ,
            
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Upgrade[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Upgrade[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Upgrade[Index].setOutlineThickness( Thickness );
            Frame_Description_Upgrade[Index].setFillColor( Rgba );
            
        }

        vector<tuple< int , float , float , float , float , float , float , Color >> Path_Coins = {
           
            { 0  , 2 , 400  , 70 , 200 , 53 , 12 , Color(255,255,255) } ,
            { 1  , 2 , 620  , 70 , 200 , 53 , 12 , Color(255,255,255) } ,
            { 2  , 2 , 840  , 70 , 200 , 53 , 12 , Color(255,255,255) } ,
            { 3  , 2 , 1060 , 70 , 200 , 53 , 12 , Color(255,255,255) } ,
            { 4  , 2 , 1280 , 70 , 200 , 53 , 12 , Color(255,255,255) } ,
            { 5  , 2 , 1500 , 70 , 200 , 53 , 12 , Color(255,255,255) } ,

            { 6  , 2 , 400  , 70 , 200 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 7  , 2 , 620  , 70 , 200 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 8  , 2 , 840  , 70 , 200 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 9  , 2 , 1060 , 70 , 200 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 10 , 2 , 1280 , 70 , 200 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            { 11 , 2 , 1500 , 70 , 200 , 50 , 12 , Color(0  , 0 , 0 ,220) } ,
            
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba ] : Path_Coins){
              
            Frame_Edge_System( Frame_Coins_Upgrade[Index] , Size_X , Size_Y ,Radius );
            Frame_Coins_Upgrade[Index].setPosition({ Position_X, Position_Y });
            Frame_Coins_Upgrade[Index].setOutlineThickness( Thickness );
            Frame_Coins_Upgrade[Index].setFillColor( Rgba );
            
        }
        
        vector<tuple< int , float , float , float , float , Color  >> Path_Skills = {
           
            { 0 , 1.5 , 270 , 83 , 12 , Color(0,0,0,200) } ,
           
        };

        for (auto [ Index , Thickness , Size_X , Size_Y , Radius , Rgba ] : Path_Skills){
              
            Frame_Edge_System( Frame_Skills_Upgrade[Index] , Size_X , Size_Y ,Radius );
            Frame_Skills_Upgrade[Index].setOutlineThickness( Thickness );
            Frame_Skills_Upgrade[Index].setFillColor( Rgba );
            
        }

        vector<tuple< int , float , int , float, float , Color >> Path_Circle ={
    
            { 0   , 2 , 25 , 425  , 150 , Color(0,0,0,100) } , 
            { 1   , 2 , 25 , 525  , 150 , Color(0,0,0,100) } ,
            { 2   , 2 , 25 , 625  , 150 , Color(0,0,0,100) } , 
            { 3   , 2 , 25 , 725  , 150 , Color(0,0,0,100) } ,
            { 4   , 2 , 25 , 825  , 150 , Color(0,0,0,100) } , 
            { 5   , 2 , 25 , 900  , 150 , Color(0,0,0,100) } ,
            { 6   , 2 , 25 , 1000 , 150 , Color(0,0,0,100) } , 
            { 7   , 2 , 25 , 1100 , 150 , Color(0,0,0,100) } ,
            { 8   , 2 , 25 , 1200 , 150 , Color(0,0,0,100) } , 
            { 9   , 2 , 25 , 1300 , 150 , Color(0,0,0,100) } ,
            { 10  , 2 , 25 , 1400 , 150 , Color(0,0,0,100) } , 
            { 11  , 2 , 25 , 350  , 250 , Color(0,0,0,100) } ,
            { 12  , 2 , 25 , 450  , 250 , Color(0,0,0,100) } , 
            { 13  , 2 , 25 , 550  , 250 , Color(0,0,0,100) } ,
            { 14  , 2 , 25 , 650  , 250 , Color(0,0,0,100) } , 
            { 15  , 2 , 25 , 750  , 250 , Color(0,0,0,100) } ,
            { 16  , 2 , 25 , 825  , 250 , Color(0,0,0,100) } , 
            { 17  , 2 , 25 , 900  , 250 , Color(0,0,0,100) } ,
            { 18  , 2 , 25 , 975  , 250 , Color(0,0,0,100) } , 
            { 19  , 2 , 25 , 1075 , 250 , Color(0,0,0,100) } ,
            { 20  , 2 , 25 , 1175 , 250 , Color(0,0,0,100) } , 
            { 21  , 2 , 25 , 1275 , 250 , Color(0,0,0,100) } ,
            { 22  , 2 , 25 , 1375 , 250 , Color(0,0,0,100) } , 
            { 23  , 2 , 25 , 1475 , 250 , Color(0,0,0,100) } ,
            { 24  , 2 , 25 , 825  , 325 , Color(0,0,0,100) } , 
            { 25  , 2 , 25 , 975  , 325 , Color(0,0,0,100) } ,
            { 26  , 2 , 25 , 245  , 350 , Color(0,0,0,100) } , 
            { 27  , 2 , 25 , 345  , 350 , Color(0,0,0,100) } ,
            { 28  , 2 , 25 , 545  , 350 , Color(0,0,0,100) } , 
            { 29  , 2 , 25 , 1150 , 350 , Color(0,0,0,100) } ,
            { 30  , 2 , 25 , 1350 , 350 , Color(0,0,0,100) } , 
            { 31  , 2 , 25 , 1450 , 350 , Color(0,0,0,100) } ,
            { 32  , 2 , 25 , 1550 , 350 , Color(0,0,0,100) } , 
            { 33  , 2 , 25 , 220  , 425 , Color(0,0,0,100) } ,
            { 34  , 2 , 25 , 320  , 425 , Color(0,0,0,100) } , 
            { 35  , 2 , 25 , 420  , 425 , Color(0,0,0,100) } ,
            { 36  , 2 , 25 , 520  , 425 , Color(0,0,0,100) } , 
            { 37  , 2 , 25 , 620  , 425 , Color(0,0,0,100) } ,
            { 38  , 2 , 25 , 720  , 425 , Color(0,0,0,100) } , 
            { 39  , 2 , 25 , 900  , 400 , Color(0,0,0,100) } ,
            { 40  , 2 , 25 , 1075 , 425 , Color(0,0,0,100) } , 
            { 41  , 2 , 25 , 1175 , 425 , Color(0,0,0,100) } ,
            { 42  , 2 , 25 , 1275 , 425 , Color(0,0,0,100) } , 
            { 43  , 2 , 25 , 1375 , 425 , Color(0,0,0,100) } ,
            { 44  , 2 , 25 , 1475 , 425 , Color(0,0,0,100) } , 
            { 45  , 2 , 25 , 1575 , 425 , Color(0,0,0,100) } ,
            { 46  , 2 , 25 , 245  , 500 , Color(0,0,0,100) } , 
            { 47  , 2 , 25 , 345  , 500 , Color(0,0,0,100) } ,
            { 48  , 2 , 25 , 545  , 500 , Color(0,0,0,100) } , 
            { 49  , 2 , 25 , 645  , 500 , Color(0,0,0,100) } ,
            { 50  , 2 , 25 , 800  , 500 , Color(0,0,0,100) } , 
            { 51  , 2 , 25 , 900  , 500 , Color(0,0,0,100) } ,
            { 52  , 2 , 25 , 1000 , 500 , Color(0,0,0,100) } , 
            { 53  , 2 , 25 , 1150 , 500 , Color(0,0,0,100) } ,
            { 54  , 2 , 25 , 1250 , 500 , Color(0,0,0,100) } , 
            { 55  , 2 , 25 , 1450 , 500 , Color(0,0,0,100) } ,
            { 56  , 2 , 25 , 1550 , 500 , Color(0,0,0,100) } , 
            { 57  , 2 , 25 , 220  , 575 , Color(0,0,0,100) } ,
            { 58  , 2 , 25 , 320  , 575 , Color(0,0,0,100) } , 
            { 59  , 2 , 25 , 420  , 575 , Color(0,0,0,100) } ,
            { 60  , 2 , 25 , 520  , 575 , Color(0,0,0,100) } , 
            { 61  , 2 , 25 , 620  , 575 , Color(0,0,0,100) } ,
            { 62  , 2 , 25 , 720  , 575 , Color(0,0,0,100) } , 
            { 63  , 2 , 25 , 1075 , 575 , Color(0,0,0,100) } ,
            { 64  , 2 , 25 , 1175 , 575 , Color(0,0,0,100) } , 
            { 65  , 2 , 25 , 1275 , 575 , Color(0,0,0,100) } ,
            { 66  , 2 , 25 , 1375 , 575 , Color(0,0,0,100) } , 
            { 67  , 2 , 25 , 1475 , 575 , Color(0,0,0,100) } ,
            { 68  , 2 , 25 , 1575 , 575 , Color(0,0,0,100) } , 
            { 69  , 2 , 25 , 245  , 650 , Color(0,0,0,100) } ,
            { 70  , 2 , 25 , 345  , 650 , Color(0,0,0,100) } , 
            { 71  , 2 , 25 , 445  , 650 , Color(0,0,0,100) } ,
            { 72  , 2 , 25 , 645  , 650 , Color(0,0,0,100) } , 
            { 73  , 2 , 25 , 900  , 600 , Color(0,0,0,100) } ,
            { 74  , 2 , 25 , 1250 , 650 , Color(0,0,0,100) } , 
            { 75  , 2 , 25 , 1450 , 650 , Color(0,0,0,100) } ,
            { 76  , 2 , 25 , 1550 , 650 , Color(0,0,0,100) } , 
            { 77  , 2 , 25 , 825  , 675 , Color(0,0,0,100) } ,
            { 78  , 2 , 25 , 975  , 675 , Color(0,0,0,100) } , 
            { 79  , 2 , 25 , 325  , 750 , Color(0,0,0,100) } ,
            { 80  , 2 , 25 , 425  , 750 , Color(0,0,0,100) } , 
            { 81  , 2 , 25 , 525  , 750 , Color(0,0,0,100) } ,
            { 82  , 2 , 25 , 625  , 750 , Color(0,0,0,100) } , 
            { 83  , 2 , 25 , 725  , 750 , Color(0,0,0,100) } ,
            { 84  , 2 , 25 , 825  , 750 , Color(0,0,0,100) } , 
            { 85  , 2 , 25 , 900  , 750 , Color(0,0,0,100) } ,
            { 86  , 2 , 25 , 975  , 750 , Color(0,0,0,100) } , 
            { 87  , 2 , 25 , 1050 , 750 , Color(0,0,0,100) } ,
            { 88  , 2 , 25 , 1150 , 750 , Color(0,0,0,100) } , 
            { 89  , 2 , 25 , 1250 , 750 , Color(0,0,0,100) } ,
            { 90  , 2 , 25 , 1350 , 750 , Color(0,0,0,100) } , 
            { 91  , 2 , 25 , 1450 , 750 , Color(0,0,0,100) } ,
            { 92  , 2 , 25 , 400  , 850 , Color(0,0,0,100) } , 
            { 93  , 2 , 25 , 500  , 850 , Color(0,0,0,100) } ,
            { 94  , 2 , 25 , 600  , 850 , Color(0,0,0,100) } , 
            { 95  , 2 , 25 , 700  , 850 , Color(0,0,0,100) } ,
            { 96  , 2 , 25 , 800  , 850 , Color(0,0,0,100) } , 
            { 97  , 2 , 25 , 900  , 850 , Color(0,0,0,100) } ,
            { 98  , 2 , 25 , 975  , 850 , Color(0,0,0,100) } , 
            { 99  , 2 , 25 , 1075 , 850 , Color(0,0,0,100) } ,
            { 100 , 2 , 25 , 1175 , 850 , Color(0,0,0,100) } , 
            { 101 , 2 , 25 , 1275 , 850 , Color(0,0,0,100) } ,
            { 102 , 2 , 25 , 1375 , 850 , Color(0,0,0,100) } 

        };

        for( auto [ i , Thickness , Radius , Position_X , Position_Y , Rgba] : Path_Circle ){

            Frame_Circle_Upgrade[i].setPosition({ Position_X , Position_Y });
            Frame_Circle_Upgrade[i].setOutlineThickness(Thickness);
            Frame_Circle_Upgrade[i].setFillColor(Rgba);
            Frame_Circle_Upgrade[i].setRadius(Radius);
            
        }

        vector<tuple<int, int, float, float, float, float, Color>> Path_Rectangle = {

            { 0  , 0 , 475  , 175 , 50 , 2.5  , Color(100, 89, 55) } , { 1  , 0 , 575  , 175 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 2  , 0 , 675  , 175 , 50 , 2.5  , Color(100, 89, 55) } , { 3  , 0 , 775  , 175 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 4  , 0 , 950  , 175 , 50 , 2.5  , Color(100, 89, 55) } , { 5  , 0 , 1050 , 175 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 6  , 0 , 1150 , 175 , 50 , 2.5  , Color(100, 89, 55) } , { 7  , 0 , 1250 , 175 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 8  , 0 , 1350 , 175 , 50 , 2.5  , Color(100, 89, 55) } , { 9  , 0 , 400  , 275 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 10 , 0 , 500  , 275 , 50 , 2.5  , Color(100, 89, 55) } , { 11 , 0 , 600  , 275 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 12 , 0 , 700  , 275 , 50 , 2.5  , Color(100, 89, 55) } , { 13 , 0 , 1025 , 275 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 14 , 0 , 1125 , 275 , 50 , 2.5  , Color(100, 89, 55) } , { 15 , 0 , 1225 , 275 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 16 , 0 , 1325 , 275 , 50 , 2.5  , Color(100, 89, 55) } , { 17 , 0 , 1425 , 275 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 18 , 0 , 775  , 350 , 50 , 2.5  , Color(100, 89, 55) } , { 19 , 0 , 875  , 350 , 49.5 , 2.5, Color(100, 89, 55) } ,
            { 20 , 0 , 295  , 375 , 50 , 2.5  , Color(100, 89, 55) } , { 21 , 0 , 395  , 375 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 22 , 0 , 595  , 375 , 50 , 2.5  , Color(100, 89, 55) } , { 23 , 0 , 1100 , 375 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 24 , 0 , 1300 , 375 , 50 , 2.5  , Color(100, 89, 55) } , { 25 , 0 , 1400 , 375 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 26 , 0 , 1500 , 375 , 50 , 2.5  , Color(100, 89, 55) } , { 27 , 0 , 270  , 450 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 28 , 0 , 370  , 450 , 50 , 2.5  , Color(100, 89, 55) } , { 29 , 0 , 470  , 450 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 30 , 0 , 570  , 450 , 50 , 2.5  , Color(100, 89, 55) } , { 31 , 0 , 670  , 450 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 32 , 0 , 770  , 450 , 55.5 , 2.5  , Color(100, 89, 55) } , { 33 , 0 , 850  , 425 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 34 , 0 , 950  , 425 , 49.5 , 2.5, Color(100, 89, 55) } , { 35 , 0 , 1025 , 450 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 36 , 0 , 1125 , 450 , 50 , 2.5  , Color(100, 89, 55) } , { 37 , 0 , 1225 , 450 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 38 , 0 , 1325 , 450 , 50 , 2.5  , Color(100, 89, 55) } , { 39 , 0 , 1425 , 450 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 40 , 0 , 1525 , 450 , 50 , 2.5  , Color(100, 89, 55) } , { 41 , 0 , 295  , 525 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 42 , 0 , 395  , 525 , 50 , 2.5  , Color(100, 89, 55) } , { 43 , 0 , 595  , 525 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 44 , 0 , 695  , 525 , 50 , 2.5  , Color(100, 89, 55) } , { 45 , 0 , 850  , 525 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 46 , 0 , 950  , 525 , 50 , 2.5  , Color(100, 89, 55) } , { 47 , 0 , 1000 , 800 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 48 , 0 , 1100 , 525 , 50 , 2.5  , Color(100, 89, 55) } , { 49 , 0 , 1200 , 525 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 50 , 0 , 1400 , 525 , 50 , 2.5  , Color(100, 89, 55) } , { 51 , 0 , 1500 , 525 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 52 , 0 , 270  , 600 , 50 , 2.5  , Color(100, 89, 55) } , { 53 , 0 , 370  , 600 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 54 , 0 , 470  , 600 , 50 , 2.5  , Color(100, 89, 55) } , { 55 , 0 , 570  , 600 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 56 , 0 , 670  , 600 , 50 , 2.5  , Color(100, 89, 55) } , { 57 , 0 , 770  , 600 , 55.5 , 2.5  , Color(100, 89, 55) } ,
            { 58 , 0 , 1025 , 600 , 50 , 2.5  , Color(100, 89, 55) } , { 59 , 0 , 1125 , 600 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 60 , 0 , 1225 , 600 , 50 , 2.5  , Color(100, 89, 55) } , { 61 , 0 , 1325 , 600 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 62 , 0 , 1425 , 600 , 50 , 2.5  , Color(100, 89, 55) } , { 63 , 0 , 1525 , 600 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 64 , 0 , 295  , 675 , 50 , 2.5  , Color(100, 89, 55) } , { 65 , 0 , 395  , 675 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 66 , 0 , 495  , 675 , 49.5 , 2.5  , Color(100, 89, 55) } , { 67 , 0 , 695  , 675 , 49.5 , 2.5  , Color(100, 89, 55) } ,
            { 68 , 0 , 850  , 625 , 50 , 2.5  , Color(100, 89, 55) } , { 69 , 0 , 950  , 625 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 70 , 0 , 1200 , 675 , 50 , 2.5  , Color(100, 89, 55) } , { 71 , 0 , 1400 , 675 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 72 , 0 , 1500 , 675 , 50 , 2.5  , Color(100, 89, 55) } , { 73 , 0 , 924  , 700 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 74 , 0 , 1024 , 700 , 50 , 2.5  , Color(100, 89, 55) } , { 75 , 0 , 375  , 775 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 76 , 0 , 475  , 775 , 50 , 2.5  , Color(100, 89, 55) } , { 77 , 0 , 575  , 775 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 78 , 0 , 675  , 775 , 50 , 2.5  , Color(100, 89, 55) } , { 79 , 0 , 775  , 775 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 80 , 0 , 1100 , 775 , 50 , 2.5  , Color(100, 89, 55) } , { 81 , 0 , 1200 , 775 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 82 , 0 , 1300 , 775 , 50 , 2.5  , Color(100, 89, 55) } , { 83 , 0 , 1400 , 775 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 84 , 0 , 450  , 875 , 50 , 2.5  , Color(100, 89, 55) } , { 85 , 0 , 550  , 875 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 86 , 0 , 650  , 875 , 50 , 2.5  , Color(100, 89, 55) } , { 87 , 0 , 750  , 875 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 88 , 0 , 850  , 875 , 50 , 2.5  , Color(100, 89, 55) } , { 89 , 0 , 1025 , 875 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 90 , 0 , 1125 , 875 , 50 , 2.5  , Color(100, 89, 55) } , { 91 , 0 , 1225 , 875 , 50 , 2.5  , Color(100, 89, 55) } ,
            { 92 , 0 , 1325 , 875 , 50 , 2.5  , Color(100, 89, 55) } , { 93 , 0 , 850  , 200 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 94 , 0 , 925  , 200 , 2.5  , 50 , Color(100, 89, 55) } , { 95 , 0 , 775  , 300 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 96 , 0 , 850  , 300 , 2.5  , 25 , Color(100, 89, 55) } , { 97 , 0 , 922  , 300 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 98 , 0 , 997  , 300 , 2.5  , 25 , Color(100, 89, 55) } , { 99 , 0 , 445  , 375 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 100, 0 , 645  , 375 , 2.5  , 50 , Color(100, 89, 55) } , { 101, 0 , 850  , 375 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 102, 0 , 997  , 375 , 2.5  , 50 , Color(100, 89, 55) } , { 103, 0 , 1100 , 375 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 104, 0 , 1300 , 375 , 2.5  , 50 , Color(100, 89, 55) } , { 105, 0 , 823  , 450 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 106, 0 , 923  , 450 , 2.5  , 50 , Color(100, 89, 55) } , { 107, 0 , 1025 , 450 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 108, 0 , 1100 , 475 , 2.5  , 50 , Color(100, 89, 55) } , { 109, 0 , 1400 , 475 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 110, 0 , 445  , 525 , 2.5  , 50 , Color(100, 89, 55) } , { 111, 0 , 745  , 525 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 112, 0 , 823  , 550 , 2.5  , 50 , Color(100, 89, 55) } , { 113, 0 , 923  , 550 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 114, 0 , 1025 , 550 , 2.5  , 50 , Color(100, 89, 55) } , { 115, 0 , 542  , 625 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 116, 0 , 742  , 625 , 2.5  , 50 , Color(100, 89, 55) } , { 117, 0 , 850  , 625 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 118, 0 , 1000 , 625 , 2.5  , 50 , Color(100, 89, 55) } , { 119, 0 , 1200 , 625 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 120, 0 , 1400 , 625 , 2.5  , 50 , Color(100, 89, 55) } , { 121, 0 , 847  , 725 , 2.5  , 25 , Color(100, 89, 55) } ,
            { 122, 0 , 997  , 725 , 2.5  , 25 , Color(100, 89, 55) } , { 123, 0 , 922  , 700 , 2.5  , 50 , Color(100, 89, 55) } ,
            { 124, 0 , 1072 , 700 , 2.5  , 50 , Color(100, 89, 55) } , { 125, 0 , 925  , 800 , 2.5  , 50 , Color(100, 89, 55) } ,

        };

        for( auto [ i , Count , Position_X , Position_Y , Size_X , Size_Y , Rgba] : Path_Rectangle ){

            Frame_Rectangle_Upgrade[i].setFillColor( Rgba );
            Frame_Rectangle_Upgrade[i].setSize({ Size_X , Size_Y });
            Frame_Rectangle_Upgrade[i].setPosition({ Position_X + i * Count , Position_Y });

        }

    }

    Page_Upgrade::Page_Upgrade(){

        Is_Unlocks_Skills.resize(103);
        Is_Draw_Skills.resize(103);
        
        Is_Draw_Poison.resize(6);
        Is_Hover_Poison.resize(6);
        Coins_Actuel.resize(6);

        for( int Count = 0 ; Count < Is_Unlocks_Skills.size() ; Count++ )
            Is_Unlocks_Skills[Count] = false;
        
        Is_Draw_Poison[0] = true; 
        Is_Draw_Skills[51] = true ;
        Is_Move_Click = false;

        Prix_Actuel = {

            { 51  , 0 , 10      , "10"   , false } , { 39  , 0 , 50      , "50"   , false } , { 50  , 0 , 50      , "50"   , false } , 
            { 52  , 0 , 50      , "50"   , false } , { 73  , 0 , 50      , "50"   , false } , { 24  , 0 , 200     , "200"  , false } , 
            { 25  , 0 , 200     , "200"  , false } , { 38  , 0 , 200     , "200"  , false } , { 40  , 0 , 200     , "200"  , false } ,
            { 62  , 0 , 200     , "200"  , false } , { 63  , 0 , 200     , "200"  , false } , { 77  , 0 , 200     , "200"  , false } ,
            { 78  , 0 , 200     , "200"  , false } , { 16  , 0 , 500     , "500"  , false } , { 18  , 0 , 500     , "500"  , false } ,
            { 37  , 0 , 500     , "500"  , false } , { 41  , 0 , 500     , "500"  , false } , { 49  , 0 , 500     , "500"  , false } ,
            { 53  , 0 , 500     , "500"  , false } , { 85  , 0 , 500     , "500"  , false } , { 17  , 1 , 500     , "500"  , false } ,
            { 29  , 1 , 500     , "500"  , false } , { 61  , 1 , 500     , "500"  , false } , { 64  , 1 , 500     , "500"  , false } ,
            { 72  , 1 , 500     , "500"  , false } , { 87  , 1 , 500     , "500"  , false } , { 84  , 2 , 500     , "500"  , false } ,
            { 86  , 2 , 500     , "500"  , false } , { 15  , 2 , 500     , "500"  , false } , { 19  , 1 , 2000    , "2K"   , false } ,
            { 28  , 1 , 2000    , "2K"   , false } , { 36  , 1 , 2000    , "2K"   , false } , { 42  , 1 , 2000    , "2K"   , false } ,
            { 48  , 1 , 2000    , "2K"   , false } , { 54  , 1 , 2000    , "2K"   , false } , { 60  , 1 , 2000    , "2K"   , false } , 
            { 65  , 1 , 2000    , "2K"   , false } , { 74  , 1 , 2000    , "2K"   , false } , { 97  , 1 , 2000    , "2K"   , false } ,
            { 4   , 2 , 2000    , "2K"   , false } , { 5   , 2 , 2000    , "2K"   , false } , { 14  , 2 , 2000    , "2K"   , false } ,
            { 83  , 2 , 2000    , "2K"   , false } , { 88  , 2 , 2000    , "2K"   , false } , { 98  , 2 , 2000    , "2K"   , false } ,
            { 35  , 1 , 10000   , "10K"  , false } , { 43  , 1 , 10000   , "10K"  , false } , { 71  , 1 , 10000   , "10K"  , false } ,
            { 3   , 2 , 10000   , "10K"  , false } , { 6   , 2 , 10000   , "10K"  , false } , { 20  , 2 , 10000   , "10K"  , false } ,
            { 30  , 2 , 10000   , "10K"  , false } , { 59  , 2 , 10000   , "10K"  , false } , { 66  , 2 , 10000   , "10K"  , false } ,
            { 96  , 2 , 10000   , "10K"  , false } , { 99  , 2 , 10000   , "10K"  , false } , { 13  , 3 , 10000   , "10K"  , false } ,
            { 82  , 3 , 10000   , "10K"  , false } , { 89  , 3 , 10000   , "10K"  , false } , { 55  , 1 , 50000   , "50K"  , false } ,
            { 7   , 2 , 50000   , "50K"  , false } , { 27  , 2 , 50000   , "50K"  , false } , { 95  , 2 , 50000   , "50K"  , false } ,
            { 2   , 3 , 50000   , "50K"  , false } , { 12  , 3 , 50000   , "50K"  , false } , { 21  , 3 , 50000   , "50K"  , false } ,
            { 31  , 3 , 50000   , "50K"  , false } , { 34  , 3 , 50000   , "50K"  , false } , { 70  , 3 , 50000   , "50K"  , false } ,
            { 75  , 3 , 50000   , "50K"  , false } , { 81  , 3 , 50000   , "50K"  , false } , { 90  , 3 , 50000   , "50K"  , false } ,
            { 100 , 3 , 50000   , "50K"  , false } , { 44  , 4 , 50000   , "50K"  , false } , { 47  , 4 , 50000   , "50K"  , false } ,
            { 67  , 4 , 50000   , "50K"  , false } , { 58  , 4 , 50000   , "50K"  , false } , { 1   , 3 , 200000  , "200K" , false } ,
            { 8   , 3 , 200000  , "200K" , false } , { 22  , 3 , 200000  , "200K" , false } , { 94  , 3 , 200000  , "200K" , false } ,
            { 101 , 3 , 200000  , "200K" , false } , { 11  , 4 , 200000  , "200K" , false } , { 26  , 4 , 200000  , "200K" , false } ,
            { 32  , 4 , 200000  , "200K" , false } , { 33  , 4 , 200000  , "200K" , false } , { 45  , 4 , 200000  , "200K" , false } ,
            { 46  , 4 , 200000  , "200K" , false } , { 57  , 4 , 200000  , "200K" , false } , { 68  , 4 , 200000  , "200K" , false } ,
            { 69  , 4 , 200000  , "200K" , false } , { 76  , 4 , 200000  , "200K" , false } , { 80  , 4 , 200000  , "200K" , false } ,
            { 91  , 4 , 200000  , "200K" , false } , { 9   , 3 , 500000  , "500K" , false } , { 93  , 3 , 500000  , "500K" , false } ,
            { 0   , 4 , 500000  , "500K" , false } , { 23  , 4 , 500000  , "500K" , false } , { 79  , 4 , 500000  , "500K" , false } ,
            { 102 , 4 , 500000  , "500K" , false } , { 10  , 4 , 1000000 , "1M"   , false } , { 92  , 4 , 1000000 , "1M"   , false } , 
            { 56  , 5 , 10000000 , "10M" , false } ,                           

        };

        view_Upgrade = window.getDefaultView();
        view_Upgrade.move({-40,0});
        view_Upgrade.zoom(0.5);
        view_Upgrade.setCenter({935.f, 505.f});

        Default_Upgrade = view_Upgrade ;
        view_Hover_Upgrade = view_Upgrade ;
        view_Hover_Upgrade.zoom(1.2);
        
        End_Skills = 0; 

        /// remove this !!!  //////////////////////////////////////////////////////

            for( int Count = 0 ; Count < Coins_Actuel.size() ; Count++ )
                Coins_Actuel[Count] = 99999999;

            // for( int Count = 0 ; Count < Is_Draw_Poison.size() ; Count++ )
            //     Is_Draw_Poison[Count] = true;

        //////////////////////////////////////////////////////////////////////////

    }


    void Page_Upgrade::Animation_Actuel_Upgrade(){
    
        if (!Animation_Initialized){

            const int Number_Of_Circles = 100;

            circle_Animation.resize(Number_Of_Circles);
            velocities_Animation.resize(Number_Of_Circles);
            phases_Animation.resize(Number_Of_Circles);

            for (int i = 0; i < Number_Of_Circles; i++){

                float Position_X = static_cast<float>(rand() % 1920);
                float Position_Y = static_cast<float>(rand() % 1080);
                float Radius = 1.f + static_cast<float>(rand() % 5);
                int Alpha = 50 + rand() % 120;
                float speedX = -20.f + static_cast<float>(rand() % 41);
                float speedY = -20.f + static_cast<float>(rand() % 41);

                circle_Animation[i].setRadius(Radius);
                circle_Animation[i].setOrigin(Vector2f(Radius, Radius));
                circle_Animation[i].setPosition(Vector2f(Position_X,Position_Y));
                circle_Animation[i].setFillColor(Color(255,255,255,static_cast<uint8_t>(Alpha)));

                velocities_Animation[i] = Vector2f(speedX,speedY);
                phases_Animation[i] = static_cast<float>(rand() % 628) / 100.f;

            }

            Animation_Initialized = true;
            clock_Animation.restart();
        }

        float dt = clock_Animation.restart().asSeconds();

        if (dt > 0.05f)
            dt = 0.05f;

        for (size_t i = 0;i < circle_Animation.size();i++){

            circle_Animation[i].move(velocities_Animation[i] * dt);
            phases_Animation[i] += dt * 2.f;
            float scale = 0.75f + 0.25f * sin(phases_Animation[i]);
            
            circle_Animation[i].setScale(Vector2f(scale,scale));
            Vector2f pos = circle_Animation[i].getPosition();

            if ( pos.x < -100.f || pos.x > 2020.f || pos.y < -100.f || pos.y > 1180.f ){
                
                pos.x = static_cast<float>(rand() % 1920);
                pos.y = static_cast<float>(rand() % 1080);
                circle_Animation[i].setPosition(pos);
                velocities_Animation[i] = Vector2f(-20.f + static_cast<float>(rand() % 41),-20.f + static_cast<float>(rand() % 41));

                phases_Animation[i] = static_cast<float>(rand() % 628) / 100.f;
            }

        }

        for (auto& circle : circle_Animation)
            window.draw(circle);
        
    }

    void Frame_Upgrade::Frame_Option_Upgrade( RenderWindow &window , bool Is_Unlocks_Skills , vector<bool> &Is_Draw_Skills , vector<int> Tab_Rectangle, vector<int> Tab_Circle ) {

        if( Is_Unlocks_Skills ){

            for( int Count : Tab_Rectangle )
                window.draw(Frame_Rectangle_Upgrade[Count]);

            for( int Count : Tab_Circle ){

                window.draw(Frame_Circle_Upgrade[Count]);
                window.draw(Icon_Skills_Upgrade_Sprite[Count].value());
                Is_Draw_Skills[Count] = true ;

            }

        }

    }

    void Page_Upgrade::Prix_Actuel_Upgrade( int Skills , int &Prix ){
      
        for( auto [ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){
                    
            if(Skills == Index )
                Prix = Content ;

        }

    }

    void Page_Upgrade::Color_Actuel_Upgrade(){

        for( auto [ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){
            
            if(Coins_Actuel[Coins] >= Content && !Is_Unlocks_Skills[Index]){
                        
                Icon_Skills_Upgrade_Sprite[Index]->setColor(Color(175, 165, 133));
                Frame_Circle_Upgrade[Index].setOutlineColor(Color(175, 165, 133));
            
            }else if(Coins_Actuel[Coins] < Content && !Is_Unlocks_Skills[Index]){
                                
                Icon_Skills_Upgrade_Sprite[Index]->setColor(Color(54,54,54));
                Frame_Circle_Upgrade[Index].setOutlineColor(Color(54,54,54));

            }  

        }

    }

    void Page_Upgrade::Hover_Actuel_Upgrade(Vector2f Mouse_View , Vector2f Mouse_Hover){

        vector<tuple< int , Color , Color >> Path_Hover = {
        
            { 8  , Color(255, 255, 255) , Color(255,255,255) } ,
            { 9  , Color(63, 56, 34   ) , Color(0, 0, 0,230) } ,
            { 10 , Color(255, 255, 255) , Color(255,255,255) } ,
            { 11 , Color(63, 56, 34   ) , Color(0, 0, 0,230) } ,
            { 12 , Color(255, 255, 255) , Color(255,255,255) } ,
            { 13 , Color(63, 56, 34   ) , Color(0, 0, 0,230) } ,

        };

        bool Is_Inside = false;

        for (auto [Index, Rgb, Rgba] : Path_Hover){

            if (Frame_Description_Upgrade[Index].getGlobalBounds().contains(Mouse_Hover)){

                Frame_Description_Upgrade[Index].setFillColor(Rgb);
                Is_Inside = true;

                if (!Is_Hover && Index == 9){

                    Hover_System->play();
                    Is_Hover = true;

                }

            }
            
            if(!Frame_Description_Upgrade[Index].getGlobalBounds().contains(Mouse_Hover) )
                Frame_Description_Upgrade[Index].setFillColor( Rgba );

        }

        if (!Is_Inside)
            Is_Hover = false;

        vector<tuple< vector<int> , string >> Path_Text = {

            { {51} , "Unlocks your first skills" },
            { {56} , "The final destination of the skill tree" } ,

            { {53}  , "Unlocks the Freeze ability" } ,
            { {71}  , "Unlocks the Bomb ability" } ,
            { {14}  , "Unlocks the Lightning ability" } ,

            { {2,10,20,37,43,57,73,92} , "Increases your attack damage" } ,
            { {23,24,34,40,66,69,83,99}  , "Reduces the cooldown of your abilities" } ,
            { {17,45,60,65,78,79,91,95} , "Reduces damage received from enemies" } ,
            { {0,7,39,44,46,49,76,88,94} , "Increases your maximum health" } ,

            { {4,8,35,50,84}  , "Increases the attack area" } ,
            { {19,28,63,80,98}  , "Increases the chance of a critical hit" } ,
            { {12,32,48,58,101}  , "Increases bomb damage" } ,
            { {15,26,31,67,96} , "Increases freeze damage" } ,
            { {9,33,41,81,102} , "Increases lightning damage" } ,
           
            { {3,62,70,74,82} , "Increases the coins earned" } ,
            { {1,25,64,72,97} , "Increases your attack speed" } , 
            { {5,13,38,42,90} , "Restores your health" } ,
            { {18,36,52,54,68,77}  , "Increases your chance of finding rare rewards" } ,
            
            { {6,59,75,86,100} , "Reduces bomb cooldown" } ,
            { {11,21,29,61,87}  , "Reduces freeze cooldown" } ,
            { {16,22,30,47,89}  , "Reduces lightning cooldown" } ,

            { {27,55,85,93}  , "Unlocks new skills in the skill tree" } ,
            

        };

        for( auto [ Index , Text ] : Path_Text ){

            for( int Count : Index ){

                if(Frame_Circle_Upgrade[Count].getGlobalBounds().contains(Mouse_View) && Is_Draw_Skills[Count] )
                    Text_Skills_Upgrade[1].setString(Text);

            }

        }
        
        for( auto [ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){
            
            if(Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View) && Is_Draw_Skills[Index] ){
                
                for( int Count = 0 ; Count < Is_Hover_Poison.size() ; Count++ )
                    Is_Hover_Poison[Count]= false;

                Is_Hover_Poison[Coins] = true;

                for( int Count = 0 ; Count < Frame_Circle_Upgrade.size() ; Count++ ){
                    
                    if(Index == Count ){   
                        Text_Skills_Upgrade[0].setString(Text);
                        break;
                    }

                }

            }

        }

        for( auto &[ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){

            if(Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View) && Is_Draw_Skills[Index] )
                Is_Hover = true ;
            
            if(!Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View) && Is_Draw_Skills[Index] )
                Is_Hover = false ;

            if(Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View)&& Is_Draw_Skills[Index]){

                Vector2f Position_Circle = Frame_Circle_Upgrade[Index].getPosition();
                Vector2f Position_Text = Frame_Skills_Upgrade[0].getPosition();
                Vector2f Position_Costs = Text_Skills_Upgrade[2].getPosition();
                  
                FloatRect Bounds = Text_Skills_Upgrade[0].getGlobalBounds();
                Vector2f Position_Coins = { Bounds.position.x + Bounds.size.x, Bounds.position.y };

                Frame_Skills_Upgrade[0].setPosition({ Position_Circle.x + 78  , Position_Circle.y + -96 });                             
                Text_Skills_Upgrade[0].setPosition({ Position_Costs.x  + 50  , Position_Costs.y + 1 });
                Text_Skills_Upgrade[1].setPosition({ Position_Circle.x + 85 , Position_Circle.y + -90 });
                Text_Skills_Upgrade[2].setPosition({ Position_Text.x  + 140 , Position_Text.y + 55 });

                for( int i = 0 ; i < Is_Hover_Poison.size() ; i++ ){

                    if( Is_Hover_Poison[i] ){

                        if( Content == 10 || Content == 50 || Content == 2000 ||Content == 1000000 ){
                            Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 5 , Position_Coins.y - 2 });
                        }else if( Content == 200 || Content == 500 || Content == 10000 ||Content == 50000 ){
                            Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 5 , Position_Coins.y - 3 });
                        }else if( Content == 200000 || Content == 500000 ){
                            Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 5 , Position_Coins.y - 2 });
                        }else if( Content == 10000000 ){
                            Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 5 , Position_Coins.y - 5 });
                        }

                    }
                    
                }

            }
            
        }
    
    }

    void Page_Upgrade::Click_Actuel_Upgrade( Event event , Vector2f Mouse_View , Vector2f Mouse_Hover ){

        if(event.is<Event::MouseButtonPressed>()){

            if(Mouse::isButtonPressed(Mouse::Button::Left)){

                if(Frame_Description_Upgrade[12].getGlobalBounds().contains(Mouse_Hover) || 
                    Frame_Description_Upgrade[13].getGlobalBounds().contains(Mouse_Hover) ){

                        Local = Location::Map;
                        Choix = Menu::None;
                        Button_System->play();
                    
                }

                if(Frame_Description_Upgrade[10].getGlobalBounds().contains(Mouse_Hover) || 
                    Frame_Description_Upgrade[11].getGlobalBounds().contains(Mouse_Hover) ){

                        Local = Location::Settings;
                        Choix = Menu::None;
                        Is_Page_settings = 2;
                        Button_System->play();
                    
                }

                if(Frame_Description_Upgrade[8].getGlobalBounds().contains(Mouse_Hover) || 
                    Frame_Description_Upgrade[9].getGlobalBounds().contains(Mouse_Hover) ){

                        Local = Location::Game;
                        Choix = Menu::None;
                        Button_System->play();
                    
                }

            }

        }

        if (event.is<Event::MouseButtonPressed>()){

            if (Mouse::isButtonPressed(Mouse::Button::Left)){

               for( auto [ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){

                    if(Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View) && !Is_Unlocks_Skills[Index] && Is_Draw_Skills[Index] && Coins_Actuel[Coins] >= Content ){

                        Icon_Skills_Upgrade_Sprite[Index]->setColor(Color(100, 89, 55));
                        Frame_Circle_Upgrade[Index].setOutlineColor(Color(100, 89, 55));

                        Is_Unlocks_Skills[Index] = true ;
                        Coins_Actuel[Coins] -= Content;
                        End_Skills ++;
                        Skills_System->play();

                        if( Index == 85 ){   Is_Draw_Poison[1] = true;  }
                        if( Index == 55 ){   Is_Draw_Poison[2] = true;  }
                        if( Index == 27 ){   Is_Draw_Poison[3] = true;  }
                        if( Index == 9 ){   Is_Draw_Poison[4] = true;  }
                    
                    }

                }

            }
                      
        }

    }

    void Page_Upgrade::Zoom_Actuel_Upgrade( Event event , Vector2f Mouse_View  ){

        if (event.is<Event::MouseButtonPressed>()){

            if(Mouse::isButtonPressed(Mouse::Button::Right)){
                
                view_Upgrade = Default_Upgrade ;
                view_Hover_Upgrade =  Default_Upgrade ; 

            }
            
            if (Mouse::isButtonPressed(Mouse::Button::Left)){
                
                Is_Move_Click = false;

                for (int i = 0; i < Frame_Circle_Upgrade.size(); i++){
    
                    if (Frame_Circle_Upgrade[i].getGlobalBounds().contains(Mouse_View) && Is_Draw_Skills[i]){
                        Is_Move_Click = true;
                        break;
                    }

                }

                Last_Position = Mouse::getPosition(window);

            }

        }
        
        if (event.is<Event::MouseButtonReleased>()){

            if (Mouse::isButtonPressed(Mouse::Button::Left))
                Is_Move_Click = false;

        }

        if(event.is<Event::MouseMoved>()){

            if(Mouse::isButtonPressed(Mouse::Button::Left) && !Is_Move_Click){

                Vector2i Count_Position = Mouse::getPosition(window);
                Vector2i Position = Count_Position - Last_Position ;
              
                view_Upgrade.move(Vector2f(-Position.x,-Position.y));
                view_Hover_Upgrade.move(Vector2f(-Position.x,-Position.y));

            }

            Last_Position = Mouse::getPosition(window);
        }

        if (event.is<Event::MouseWheelScrolled>()){
        
            const auto* MouseWheel = event.getIf<Event::MouseWheelScrolled>();

            if (MouseWheel->delta > 0){
            
                if (view_Upgrade.getSize().x > 1000.f)
                    view_Upgrade.zoom(0.9f);
       
            }else if (MouseWheel->delta < 0){
            
                if (view_Upgrade.getSize().x < 1500.f)
                    view_Upgrade.zoom(1.3f);  
            }

        }

    }


    void Page_Upgrade::Option_Upgrade(RenderWindow &window){

        Color_Actuel_Upgrade();

        if(End_Skills >= 102)
            Is_Draw_Poison[5] = true; 

        window.setView(view_Upgrade);

            window.draw(Frame_Circle_Upgrade[51]);
            window.draw(Icon_Skills_Upgrade_Sprite[51].value());

            vector<tuple< int , vector<int> , vector<int> , int >> Path_Option = {

                {51,{45,46,106,113},{39,50,52,73},0}, {39,{33,34,101,102},{24,25},0}, {25,{98},{18},0},
                {24,{96},{16},0}, {52,{35,58,107,114},{40,63},0}, {40,{36,48,108},{41,53},0}, {73,{68,69,117,118},{77,78},0},
                {78,{73,123},{85},0}, {50,{32,57,105,112},{38,62},0}, {38,{31},{37},0}, {62,{44,111},{49},0},

                {24,{19,97},{17},1}, {18,{13},{19},1}, {40,{23,103},{29},1}, {41,{37},{42},1}, {42,{38},{43},1},
                {43,{50,109},{55},1}, {63,{59},{64},1}, {64,{60,70,119},{65,74},1}, {78,{74,124},{87},1}, {85,{125},{97},1},
                {60,{66,115},{71},1}, {61,{55},{60},1}, {62,{56,67,116},{61,72},1}, {49,{43},{48},1}, {37,{22,30,100},{28,36},1},
                {36,{29},{35},1}, {53,{49},{54},1},

                {24,{18,95},{15},2}, {15,{12},{14},2}, {19,{14},{20},2}, {17,{94},{5},2}, {5,{4},{6},2}, {6,{5},{7},2}, {16,{93},{4},2},
                {4,{3},{3},2}, {42,{24,104},{30},2}, {65,{61},{66},2}, {78,{122},{86},2}, {87,{80},{88},2}, {86,{47},{98},2},
                {98,{89},{99},2}, {97,{88},{96},2}, {96,{87},{95},2}, {77,{121},{84},2}, {84,{79},{83},2}, {60,{54},{59},2}, 
                {35,{21,99},{27},2},

                {7,{6},{8},3}, {8,{7},{9},3}, {20,{15},{21},3}, {21,{16},{22},3}, {3,{2},{2},3}, {2,{1},{1},3}, {14,{11},{13},3}, 
                {13,{10},{12},3}, {30,{25},{31},3}, {66,{71,120},{75},3}, {88,{81},{89},3},{89,{82},{90},3}, {99,{90},{100},3}, 
                {100,{91},{101},3}, {83,{78},{82},3}, {82,{77},{81},3}, {95,{86},{94},3}, {94,{85},{93},3}, {35,{28},{34},3}, 
                {71,{65},{70},3}, 

                {1,{0},{0},4}, {12,{9},{11},4}, {9,{8},{10},4}, {22,{17},{23},4}, {90,{83},{91},4}, {101,{92},{102},4}, 
                {81,{76},{80},4}, {80,{75},{79},4}, {93,{84},{92},4}, {31,{26},{32},4}, {43,{39},{44},4}, {44,{40},{45},4}, {66,{62},{67},4}, 
                {67,{63},{68},4}, {75,{72},{76},4}, {27,{20},{26},4}, {34,{27},{33},4}, {59,{42,53,110},{47,58},4}, {47,{41},{46},4}, 
                {58,{52},{57},4}, {70,{64},{69},4}

            };

            for (auto [ skills, Rectangle, Circle , icon ] : Path_Option){
            
                vector<vector<int>> Skills_Option {
                    { 24 , 25 , 38 , 39 , 40 , 50  , 51 , 52 , 62 , 73 , 78 } ,
                    { 24 , 18 , 37 , 36 , 40 , 41  , 42 , 43 , 49 , 53 , 60 , 61 , 62 , 63  , 64 , 78 , 85 },
                    { 3  , 4  , 5  , 6  , 15 , 16  , 17 , 19 , 24 , 35 , 42 , 60 , 65 , 78  , 86 , 87 , 96 , 97 , 77 , 84 , 98 },
                    { 7  , 8  , 20 , 21 , 3  , 2   , 14 , 13 , 30 , 66 , 88 , 89 , 99 , 100 , 83 , 82 , 95 , 94 , 35 , 71 },
                    { 1  , 12 , 9  , 22 , 90 , 101 , 81 , 80 , 93 , 31 , 43 , 44 , 66 , 67  , 75 , 27 , 34 , 59 , 47 , 58 , 70 }
                };

                if(Is_Draw_Poison[icon]){

                    for( int i : Skills_Option[icon]){
                        if(i == skills ){
                            Frame_Option_Upgrade( window , Is_Unlocks_Skills[skills] , Is_Draw_Skills , {Rectangle} , {Circle} );
                        }
                    }

                    if(End_Skills >= Frame_Circle_Upgrade.size() - 1 ){
                        Frame_Option_Upgrade( window , Is_Unlocks_Skills[55] , Is_Draw_Skills, {51} , {56} );
                    }

                }

            }

        window.setView(view_Hover_Upgrade);

        for( auto [ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){

            if(Is_Hover){
                    
                for( int i = 0 ; i < Frame_Skills_Upgrade.size() ; i++ )
                    window.draw(Frame_Skills_Upgrade[i]);

                for( int i = 0 ; i < Text_Skills_Upgrade.size() ; i++ )
                    window.draw(Text_Skills_Upgrade[i]);

                for( int i = 6 ; i < Icon_Coins_Upgrade_Sprite.size() ; i++ ){
                        
                    if(Is_Hover_Poison[i-6])
                        window.draw(Icon_Coins_Upgrade_Sprite[i].value());

                }

            }

        }

        window.setView(window.getDefaultView());

        for( int i = 0 ; i < Is_Draw_Poison.size() ; i++ ){
            
            if(Is_Draw_Poison[i]){
                window.draw(Frame_Coins_Upgrade[i]);
                window.draw(Frame_Coins_Upgrade[i+6]);
            }

        }
           
    }

    void Page_Upgrade::Event_Upgrade(Event &event){

        Vector2f Mouse_View = window.mapPixelToCoords(Mouse::getPosition(window), view_Upgrade);
        Vector2f Mouse_Hover = window.mapPixelToCoords(Mouse::getPosition(window));

        Hover_Actuel_Upgrade( Mouse_View  , Mouse_Hover );
        Click_Actuel_Upgrade( event , Mouse_View , Mouse_Hover );
        Zoom_Actuel_Upgrade( event , Mouse_View );
        Change_Upgrade(event);

    }

    void Page_Upgrade::Change_Upgrade(Event &event){
        
        if (event.is<Event::KeyPressed>()){

            const auto* key = event.getIf<Event::KeyPressed>();

            if (key->code == Keyboard::Key::Escape && Local == Location::Upgrade){
                
                Local = Location::Menu;
                Choix = Menu::None;
                Back_System->play();

            }

        }

    }

    void Page_Upgrade::Display_Upgrade(RenderWindow &window){

        Background_Draw_Upgrade(window);
        Animation_Actuel_Upgrade();
        Option_Upgrade(window);
        Frame_Draw_Upgrade(window);
        Icon_Draw_Upgrade(window);
        Text_Draw_Upgrade(window,Coins_Actuel,Is_Draw_Poison);
        
    }


    void Background_Upgrade::Background_Draw_Upgrade(RenderWindow &window){
        window.draw(Background_Upgrade_Sprite.value());
    }

    void Text_Upgrade::Text_Draw_Upgrade(RenderWindow &window, vector<int> Coins_Actuel,vector<bool> Is_Draw_Poison ){
        
        for( int i = 0 ; i < Text_Discription_Upgrade.size() ; i++ )
            window.draw(Text_Discription_Upgrade[i]);
        
        for( int i = 0 ; i < Text_Coins_Upgrade.size() ; i++ ){
            if( Is_Draw_Poison[i] ){
                Text_Coins_Upgrade[i].setString("" + to_string(Coins_Actuel[i]));
                window.draw(Text_Coins_Upgrade[i]);
            }
        }

    }
    
    void Icon_Upgrade::Icon_Draw_Upgrade(RenderWindow &window){
        
        for( int i = 0 ; i < Icon_Discription_Upgrade_Sprite.size() ; i++ )
            window.draw(Icon_Discription_Upgrade_Sprite[i].value());

        for( int i = 0 ; i < Icon_Coins_Upgrade_Sprite.size() - 6 ; i++ ){
           
            if(Is_Draw_Poison[i])
                window.draw(Icon_Coins_Upgrade_Sprite[i].value());

        }

    }

    void Frame_Upgrade::Frame_Draw_Upgrade(RenderWindow &window){
        
        for( int i = 0 ; i < Frame_Description_Upgrade.size() ; i++ )
            window.draw(Frame_Description_Upgrade[i]);

    }


    
