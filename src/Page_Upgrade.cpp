#include "../include/Page_Upgrade.h"

    Text_Upgrade::Text_Upgrade(){
      
        vector<tuple< int , string , int , float , float , float , float >> Path_Discription = {
            
            { 0 , "Upgrade"       , 100 , 120  , 740 , 0.35 , 0.3  } , { 1 , "Zoom In/Out"   , 100 , 120  , 815 , 0.35 , 0.3  } , 
            { 2 , "Default State" , 100 , 120  , 890 , 0.35 , 0.3  } , { 3 , "Menu"          , 100 , 120  , 965 , 0.35 , 0.3  } , 
            { 4 , "Start"         , 100 , 1600 , 915 , 0.75 , 0.55 } ,
        
        }; 
        
        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Discription ){

            Text_Discription_Upgrade.emplace_back( Font_System , Content , Size );
            Text_Discription_Upgrade[Index].setPosition({ Position_X , Position_Y });
            Text_Discription_Upgrade[Index].setScale({ Size_X , Size_Y });

        }

        vector<tuple<  int , string , int , float , float , float , float >> Path_Coins = {
            
            { 0 , "0" , 100 , 110 , 55  , 0.3 , 0.3 } , { 1 , "0" , 100 , 110 , 125 , 0.3 , 0.3 } ,
            { 2 , "0" , 100 , 110 , 195 , 0.3 , 0.3 } , { 3 , "0" , 100 , 110 , 265 , 0.3 , 0.3 } ,
            { 4 , "0" , 100 , 110 , 335 , 0.3 , 0.3 } , { 5 , "0" , 100 , 110 , 405 , 0.3 , 0.3 } ,
        
        };

        for( auto [ Index , Content , Size , Position_X , Position_Y , Size_X , Size_Y ] : Path_Coins ){

            Text_Coins_Upgrade.emplace_back( Font_System , Content , Size );
            Text_Coins_Upgrade[Index].setPosition({ Position_X , Position_Y });
            Text_Coins_Upgrade[Index].setScale({ Size_X , Size_Y });
            
        }

        vector<tuple< int , string , int , float , float >> Path_Skills = {
            
            { 0 , "------" , 100 , 0.15 , 0.15 } ,  { 1 , "------" , 100 , 0.15 , 0.15 } , 
            { 2 , "Cost :" , 100 , 0.15 , 0.15 }

        };

        for( auto [ Index , Content , Size , Size_X , Size_Y ] : Path_Skills ){

            Text_Skills_Upgrade.emplace_back( Font_System , Content , Size );
            Text_Skills_Upgrade[Index].setScale({ Size_X , Size_Y });
            
        }

    }

    Icon_Upgrade::Icon_Upgrade()  {

        Icon_Discription_Upgrade_Texture.resize(4);
        Icon_Coins_Upgrade_Texture.resize(12);
        Icon_Skills_Upgrade_Texture.resize(19);

        Icon_Discription_Upgrade_Sprite.resize(4);
        Icon_Coins_Upgrade_Sprite.resize(12);
        Icon_Skills_Upgrade_Sprite.resize(103);

        vector<tuple< int , string , float , float , float , float >>  Path_Description = { 

            { 0 , "Left.png"    , 50   , 730 , 0.8  , 0.8  } , { 1 , "Scroll.png"  , 50   , 805 , 0.8  , 0.8  } ,
            { 2 , "Right.png"   , 50   , 882 , 0.9  , 0.8  } , { 3 , "ESC.png"     , 47.5 , 955 , 0.9  , 0.8  } ,

        };

        for( auto [ Index , Content , Position_X , Position_Y , Size_X , Size_Y ] : Path_Description ){

            if (!Icon_Discription_Upgrade_Texture[Index].loadFromFile("assets/Icon/" + Content )){}

            Icon_Discription_Upgrade_Sprite[Index].emplace( Icon_Discription_Upgrade_Texture[Index] );
            Icon_Discription_Upgrade_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Discription_Upgrade_Sprite[Index]->setScale({ Size_X , Size_Y });
            
        }

        vector<tuple< int , int , string , float , float , float  >>  Path_Coins = { 

            { 0  , 0 , "Poison1.png" , 40 , 47  , 1.4 } , 
            { 6  , 0 , "Poison1.png" , 40 , 45  , 0.6 } ,   
            { 1  , 1 , "Poison2.png" , 40 , 117 , 1.4 } , 
            { 7  , 1 , "Poison2.png" , 40 , 115 , 0.6 } , 
            { 2  , 2 , "Poison3.png" , 40 , 187 , 1.4 } , 
            { 8  , 2 , "Poison3.png" , 40 , 185 , 0.6 } , 
            { 3  , 3 , "Poison4.png" , 40 , 257 , 1.4 } , 
            { 9  , 3 , "Poison4.png" , 40 , 255 , 0.6 } , 
            { 4  , 4 , "Poison5.png" , 40 , 327 , 1.4 } , 
            { 10 , 4 , "Poison5.png" , 40 , 325 , 0.6 } ,
            { 5  , 5 , "Poison6.png" , 40 , 397 , 1.4 } , 
            { 11 , 5 , "Poison6.png" , 40 , 397 , 0.65 } ,

        };
        
        for( auto [ Index , Icon , Content , Position_X , Position_Y , Size ] : Path_Coins ){

            if(Icon_Coins_Upgrade_Texture[Icon].getSize().x == 0 )
                if(!Icon_Coins_Upgrade_Texture[Icon].loadFromFile("assets/Skills/" + Content )){}

            Icon_Coins_Upgrade_Sprite[Index].emplace( Icon_Coins_Upgrade_Texture[Icon] );
            Icon_Coins_Upgrade_Sprite[Index]->setPosition({ Position_X , Position_Y });
            Icon_Coins_Upgrade_Sprite[Index]->setScale({ Size , Size });
            
        }

       vector<tuple<int, int, string, float, float , float >> Path_Skills = {

            { 0  , 15 , "Power.png"  , 428  , 155 , 0.08 } , { 1  , 13 , "Time.png"    , 528  , 155 , 0.08 } , 
            { 2  , 6  , "Head.png"   , 628  , 155 , 0.08 } , { 3  , 4  , "Area.png"    , 730  , 155 , 0.08 } , 
            { 4  , 7  , "Double.png" , 828  , 155 , 0.08 } , { 5  , 16 , "Power.png"   , 903  , 155 , 0.08 } ,
            { 6  , 2  , "Damag.png"  , 1003 , 155 , 0.08 } , { 7  , 8  , "Rate.png"    , 1103 , 155 , 0.08 } , 
            { 8  , 5  , "Luck.png"   , 1203 , 155 , 0.08 } , { 9  , 0  , "Poison.png"  , 1303 , 155 , 0.08 } , 
            { 10 , 12 , "Time.png"   , 1403 , 155 , 0.08 } , { 11 , 2  , "Damag.png"   , 355  , 255 , 0.08 } ,
            { 12 , 9  , "Fress.png"  , 453  , 255 , 0.08 } , { 13 , 7  , "Double.png"  , 553  , 255 , 0.08 } , 
            { 14 , 3  , "Timer.png"  , 653  , 255 , 0.08 } , { 15 , 8  , "Rate.png"    , 753  , 255 , 0.08 } , 
            { 16 , 5  , "Luck.png"   , 828  , 255 , 0.08 } , { 17 , 3  , "Timer.png"   , 903  , 255 , 0.08 } ,
            { 18 , 4  , "Area.png"   , 980  , 255 , 0.08 } , { 19  , 6  , "Head.png"   , 1078 , 255 , 0.08 } , 
            { 20 , 10 , "Tholt.png"  , 1178 , 255 , 0.08 } , { 21  , 3  , "Timer.png"  , 1278 , 255 , 0.08 } , 
            { 22 , 8  , "Rate.png"   , 1378 , 255 , 0.08 } , { 23  , 11 , "Bomb.png"   , 1478 , 255 , 0.08 } ,
            { 24 , 14 , "Power.png"  , 828  , 330 , 0.08 } , { 25  , 7  , "Double.png" , 978  , 330 , 0.08 } , 
            { 26 , 3  , "Timer.png"  , 248  , 355 , 0.08 } , { 27  , 2  , "Damag.png"  , 350  , 355 , 0.08 } , 
            { 28 , 8  , "Rate.png"   , 548  , 355 , 0.08 } , { 29  , 2  , "Damag.png"  , 1153 , 355 , 0.08 } ,
            { 30 , 12 , "Time.png"   , 1353 , 355 , 0.08 } , { 31  , 5  , "Luck.png"   , 1453 , 355 , 0.08 } , 
            { 32 , 7  , "Double.png" , 1553 , 355 , 0.08 } , { 33  , 17 , "Power.png"  , 223  , 430 , 0.08 } , 
            { 34 , 5  , "Luck.png"   , 323  , 430 , 0.08 } , { 35  , 4  , "Area.png"   , 425  , 430 , 0.08 } ,
            { 36 , 6  , "Head.png"   , 523  , 430 , 0.08 } , { 37  , 0  , "Poison.png" , 625  , 430 , 0.08 } , 
            { 38 , 7  , "Double.png" , 723  , 430 , 0.08 } , { 39  , 2  , "Damag.png"  , 904  , 405 , 0.08 } , 
            { 40 , 6  , "Head.png"   , 1078 , 430 , 0.08 } , { 41  , 3  , "Timer.png"  , 1178 , 430 , 0.08 } ,
            { 42 , 4  , "Area.png"   , 1280 , 430 , 0.08 } , { 43  , 15 , "Power.png"  , 1378 , 430 , 0.08 } , 
            { 44 , 13 , "Time.png"   , 1478 , 430 , 0.08 } , { 45  , 6  , "Head.png"   , 1578 , 430 , 0.08 } ,
            { 46 , 13 , "Time.png"   , 249  , 505 , 0.08 } , { 47  , 16 , "Power.png"  , 349  , 505 , 0.08 } , 
            { 48 , 11 , "Bomb.png"   , 549  , 505 , 0.08 } , { 49  , 5  , "Luck.png"   , 649  , 505 , 0.08 } , 
            { 50 , 4  , "Area.png"   , 804  , 505 , 0.08 } , { 51  , 1  , "Tree.png"   , 904  , 505 , 0.08 } ,
            { 52 , 5  , "Luck.png"   , 1004 , 505 , 0.08 } , { 53  , 8  , "Rate.png"   , 1153 , 505 , 0.08 } , 
            { 54 , 7  , "Double.png" , 1253 , 505 , 0.08 } , { 55  , 0  , "Poison.png" , 1453 , 505 , 0.08 } , 
            { 56 , 18 , "End.png"    , 1553 , 505 , 0.08 } , { 57  , 6  , "Head.png"   ,  223 , 580 , 0.08 } , 
            { 58 , 9  , "Fress.png"  , 323  , 580 , 0.08 } , { 59  , 4  , "Area.png"   , 425  , 580 , 0.08 } ,
            { 60 , 3  , "Timer.png"  , 523  , 580 , 0.08 } , { 61  , 10 , "Tholt.png"  , 623  , 580 , 0.08 } , 
            { 62 , 2  , "Damag.png"  , 725  , 580 , 0.08 } , { 63  , 4  , "Area.png"   , 1080 , 580 , 0.08 } , 
            { 64 , 9  , "Fress.png"  , 1178 , 580 , 0.08 } , { 65  , 5  , "Luck.png"   , 1278 , 580 , 0.08 } ,
            { 66 , 8  , "Rate.png"   , 1378 , 580 , 0.08 } , { 67  , 3  , "Timer.png"  , 1478 , 580 , 0.08 } , 
            { 68 , 12 , "Time.png"   , 1578 , 580 , 0.08 } , { 69  ,  8 , "Rate.png"   , 248  , 655 , 0.08 } , 
            { 70 , 5  , "Luck.png"   , 348  , 655 , 0.08 } , { 71  , 7  , "Double.png" , 448  , 655 , 0.08 } ,
            { 72 , 6  , "Head.png"   , 648  , 655 , 0.08 } , { 73  , 3  , "Timer.png"  , 903  , 605 , 0.08 } , 
            { 74 , 6  , "Head.png"   , 1253 , 655 , 0.08 } , { 75  , 2  , "Damag.png"  , 1453 , 655 , 0.08 } , 
            { 76 , 4  , "Area.png"   , 1555 , 655 , 0.08 } , { 77  , 7  , "Double.png" , 828  , 680 , 0.08 } ,
            { 78 , 11 , "Bomb.png"   , 978  , 680 , 0.08 } , { 79  , 17 , "Power.png"  , 329  , 755 , 0.08 } , 
            { 80 , 5  , "Luck.png"   , 429  , 755 , 0.08 } , { 81  , 2  , "Damag.png"  , 529  , 755 , 0.08 } , 
            { 82 , 8  , "Rate.png"   , 629  , 755 , 0.08 } , { 83  , 4  , "Area.png"   , 729  , 755 , 0.08 } , 
            { 84 , 14 , "Power.png"  , 829  , 755 , 0.08 } , { 85  , 8  , "Rate.png"   , 903  , 755 , 0.08 } , 
            { 86 , 6  , "Head.png"   , 978  , 755 , 0.08 } , { 87  , 10 , "Tholt.png"  , 1053 , 755 , 0.08 } , 
            { 88 , 3  , "Timer.png"  , 1153 , 755 , 0.08 } , { 89  , 15 , "Power.png"  , 1253 , 755 , 0.08 } , 
            { 90 , 7  , "Double.png" , 1353 , 755 , 0.08 } , { 91  , 2  , "Damag.png"  , 1453 , 755 , 0.08 } ,
            { 92 , 7  , "Double.png" , 403  , 855 , 0.08 } , { 93  , 6  , "Head.png"   , 503  , 855 , 0.08 } , 
            { 94 , 3  , "Timer.png"  , 603  , 855 , 0.08 } , { 95  , 0  , "Poison.png" , 703  , 855 , 0.08 } , 
            { 96 , 16 , "Power.png"  , 803  , 855 , 0.08 } , { 97  , 2  , "Damag.png"  , 903  , 855 , 0.08 } ,
            { 98 , 14 , "Power.png"  , 978  , 855 , 0.08 } , { 99  , 5  , "Luck.png"   , 1078 , 855 , 0.08 } , 
            { 100 , 4 , "Area.png"   , 1180 , 855 , 0.08 } , { 101 , 8  , "Rate.png"   , 1278 , 855 , 0.08 } , 
            { 102 , 17 , "Power.png" , 1378 , 855 , 0.08 } ,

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

        Frame_Description_Upgrade.resize(10);
        Frame_Coins_Upgrade.resize(12);
        Frame_Skills_Upgrade.resize(2);
        
        Frame_Rectangle_Upgrade.resize(126);
        Frame_Circle_Upgrade.resize(103);
       
        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Description = {
        
            { 0  , 2 , 30 , 955 , 200 , 65  , 12 , Color(41, 132, 64,100) , Color(41, 132, 64,100) } ,
            { 1  , 2 , 35 , 950 , 200 , 65  , 12 , Color(0, 0, 0, 220 )   , Color(41, 132, 64,100) } ,
            { 2  , 2 , 30 , 880 , 340 , 65  , 12 , Color(41, 132, 64,100) , Color(41, 132, 64,100) } , 
            { 3  , 2 , 35 , 875 , 340 , 65  , 12 , Color(0, 0, 0, 220 )   , Color(41, 132, 64,100) } , 
            { 4  , 2 , 30 , 805 , 315 , 65  , 12 , Color(41, 132, 64,100) , Color(41, 132, 64,100) } ,
            { 5  , 2 , 35 , 800 , 315 , 65  , 12 , Color(0, 0, 0, 220 )   , Color(41, 132, 64,100) } ,
            { 6  , 2 , 30 , 730 , 250 , 65  , 12 , Color(41, 132, 64,100) , Color(41, 132, 64,100) } , 
            { 7  , 2 , 35 , 725 , 250 , 65  , 12 , Color(0, 0, 0, 220 )   , Color(41, 132, 64,100) } , 
            
            { 8  , 2 , 1560 , 900 , 280 , 105 , 12 , Color(41, 132, 64,100) , Color(41, 132, 64,100) } ,
            { 9  , 2 , 1560 , 900 , 280 , 95  , 12 , Color(0, 0, 0, 220 )   , Color(41, 132, 64,100) } ,
            
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Description){
              
            Frame_Edge_System( Frame_Description_Upgrade[Index] , Size_X , Size_Y ,Radius );
            Frame_Description_Upgrade[Index].setPosition({ Position_X, Position_Y });
            Frame_Description_Upgrade[Index].setOutlineThickness( Thickness );
            Frame_Description_Upgrade[Index].setOutlineColor( Outline );
            Frame_Description_Upgrade[Index].setFillColor( Rgba );
            
        }

        vector<tuple< int , float , float , float , float , float , float , Color , Color >> Path_Coins = {
           
            { 0  , 2 , 20 , 45  , 250 , 60 , 12 , Color(4,82,33, 150)  ,  Color(41, 132, 64,100) } ,
            { 6  , 2 , 25 , 40  , 250 , 60 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
            { 1  , 2 , 20 , 115 , 250 , 60 , 12 , Color(4,82,33, 150)  ,  Color(41, 132, 64,100) } ,
            { 7  , 2 , 25 , 110 , 250 , 60 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
            { 2  , 2 , 20 , 185 , 250 , 60 , 12 , Color(4,82,33, 150)  ,  Color(41, 132, 64,100) } ,
            { 8  , 2 , 25 , 180 , 250 , 60 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
            { 3  , 2 , 20 , 255 , 250 , 60 , 12 , Color(4,82,33, 150)  ,  Color(41, 132, 64,100) } ,
            { 9  , 2 , 25 , 250 , 250 , 60 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
            { 4  , 2 , 20 , 325 , 250 , 60 , 12 , Color(4,82,33, 150)  ,  Color(41, 132, 64,100) } ,
            { 10 , 2 , 25 , 320 , 250 , 60 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
            { 5  , 2 , 20 , 395 , 250 , 60 , 12 , Color(4,82,33, 150)  ,  Color(41, 132, 64,100) } ,
            { 11 , 2 , 25 , 390 , 250 , 60 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
           
        };

        for (auto [ Index , Thickness , Position_X , Position_Y , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Coins){
              
            Frame_Edge_System( Frame_Coins_Upgrade[Index] , Size_X , Size_Y ,Radius );
            Frame_Coins_Upgrade[Index].setPosition({ Position_X, Position_Y });
            Frame_Coins_Upgrade[Index].setOutlineThickness( Thickness );
            Frame_Coins_Upgrade[Index].setOutlineColor( Outline );
            Frame_Coins_Upgrade[Index].setFillColor( Rgba );
            
        }
        
        vector<tuple< int , float , float , float , float , Color , Color >> Path_Skills = {
           
            { 0 , 2 , 270 , 83 , 12 , Color(4,82,33, 150 ) ,  Color(41, 132, 64,100) } ,
            { 1 , 2 , 270 , 83 , 12 , Color(0, 0, 0, 220 ) ,  Color(41, 132, 64,100) } ,
           
        };

        for (auto [ Index , Thickness , Size_X , Size_Y , Radius , Rgba , Outline ] : Path_Skills){
              
            Frame_Edge_System( Frame_Skills_Upgrade[Index] , Size_X , Size_Y ,Radius );
            Frame_Skills_Upgrade[Index].setOutlineThickness( Thickness );
            Frame_Skills_Upgrade[Index].setOutlineColor( Outline );
            Frame_Skills_Upgrade[Index].setFillColor( Rgba );
            
        }

        vector<tuple< int , float , int , float, float , Color , Color >> Path_Circle ={
    
            { 0   , 3 , 25 , 425  , 150 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 1   , 3 , 25 , 525  , 150 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 2   , 3 , 25 , 625  , 150 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 3   , 3 , 25 , 725  , 150 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 4   , 3 , 25 , 825  , 150 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 5   , 3 , 25 , 900  , 150 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 6   , 3 , 25 , 1000 , 150 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 7   , 3 , 25 , 1100 , 150 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 8   , 3 , 25 , 1200 , 150 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 9   , 3 , 25 , 1300 , 150 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 10  , 3 , 25 , 1400 , 150 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 11  , 3 , 25 , 350  , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 12  , 3 , 25 , 450  , 250 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 13  , 3 , 25 , 550  , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 14  , 3 , 25 , 650  , 250 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 15  , 3 , 25 , 750  , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 16  , 3 , 25 , 825  , 250 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 17  , 3 , 25 , 900  , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 18  , 3 , 25 , 975  , 250 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 19  , 3 , 25 , 1075 , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 20  , 3 , 25 , 1175 , 250 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 21  , 3 , 25 , 1275 , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 22  , 3 , 25 , 1375 , 250 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 23  , 3 , 25 , 1475 , 250 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 24  , 3 , 25 , 825  , 325 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 25  , 3 , 25 , 975  , 325 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 26  , 3 , 25 , 245  , 350 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 27  , 3 , 25 , 345  , 350 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 28  , 3 , 25 , 545  , 350 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 29  , 3 , 25 , 1150 , 350 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 30  , 3 , 25 , 1350 , 350 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 31  , 3 , 25 , 1450 , 350 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 32  , 3 , 25 , 1550 , 350 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 33  , 3 , 25 , 220  , 425 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 34  , 3 , 25 , 320  , 425 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 35  , 3 , 25 , 420  , 425 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 36  , 3 , 25 , 520  , 425 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 37  , 3 , 25 , 620  , 425 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 38  , 3 , 25 , 720  , 425 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 39  , 3 , 25 , 900  , 400 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 40  , 3 , 25 , 1075 , 425 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 41  , 3 , 25 , 1175 , 425 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 42  , 3 , 25 , 1275 , 425 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 43  , 3 , 25 , 1375 , 425 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 44  , 3 , 25 , 1475 , 425 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 45  , 3 , 25 , 1575 , 425 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 46  , 3 , 25 , 245  , 500 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 47  , 3 , 25 , 345  , 500 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 48  , 3 , 25 , 545  , 500 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 49  , 3 , 25 , 645  , 500 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 50  , 3 , 25 , 800  , 500 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 51  , 3 , 25 , 900  , 500 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 52  , 3 , 25 , 1000 , 500 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 53  , 3 , 25 , 1150 , 500 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 54  , 3 , 25 , 1250 , 500 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 55  , 3 , 25 , 1450 , 500 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 56  , 3 , 25 , 1550 , 500 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 57  , 3 , 25 , 220  , 575 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 58  , 3 , 25 , 320  , 575 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 59  , 3 , 25 , 420  , 575 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 60  , 3 , 25 , 520  , 575 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 61  , 3 , 25 , 620  , 575 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 62  , 3 , 25 , 720  , 575 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 63  , 3 , 25 , 1075 , 575 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 64  , 3 , 25 , 1175 , 575 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 65  , 3 , 25 , 1275 , 575 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 66  , 3 , 25 , 1375 , 575 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 67  , 3 , 25 , 1475 , 575 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 68  , 3 , 25 , 1575 , 575 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 69  , 3 , 25 , 245  , 650 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 70  , 3 , 25 , 345  , 650 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 71  , 3 , 25 , 445  , 650 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 72  , 3 , 25 , 645  , 650 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 73  , 3 , 25 , 900  , 600 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 74  , 3 , 25 , 1250 , 650 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 75  , 3 , 25 , 1450 , 650 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 76  , 3 , 25 , 1550 , 650 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 77  , 3 , 25 , 825  , 675 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 78  , 3 , 25 , 975  , 675 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 79  , 3 , 25 , 325  , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 80  , 3 , 25 , 425  , 750 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 81  , 3 , 25 , 525  , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 82  , 3 , 25 , 625  , 750 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 83  , 3 , 25 , 725  , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 84  , 3 , 25 , 825  , 750 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 85  , 3 , 25 , 900  , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 86  , 3 , 25 , 975  , 750 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 87  , 3 , 25 , 1050 , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 88  , 3 , 25 , 1150 , 750 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 89  , 3 , 25 , 1250 , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 90  , 3 , 25 , 1350 , 750 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 91  , 3 , 25 , 1450 , 750 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 92  , 3 , 25 , 400  , 850 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 93  , 3 , 25 , 500  , 850 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 94  , 3 , 25 , 600  , 850 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 95  , 3 , 25 , 700  , 850 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 96  , 3 , 25 , 800  , 850 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 97  , 3 , 25 , 900  , 850 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 98  , 3 , 25 , 975  , 850 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 99  , 3 , 25 , 1075 , 850 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 100 , 3 , 25 , 1175 , 850 , Color(11,21,35,50) , Color(128,8,8) } , 
            { 101 , 3 , 25 , 1275 , 850 , Color(11,21,35,50) , Color(128,8,8) } ,
            { 102 , 3 , 25 , 1375 , 850 , Color(11,21,35,50) , Color(128,8,8) } 

        };

        for( auto [ i , Thickness , Radius , Position_X , Position_Y , Rgba , Outline ] : Path_Circle ){

            Frame_Circle_Upgrade[i].setPosition({ Position_X , Position_Y });
            Frame_Circle_Upgrade[i].setOutlineThickness(Thickness);
            Frame_Circle_Upgrade[i].setOutlineColor(Outline);
            Frame_Circle_Upgrade[i].setFillColor(Rgba);
            Frame_Circle_Upgrade[i].setRadius(Radius);
            
        }

        vector<tuple<int, int, float, float, float, float, Color>> Path_Rectangle = {

            { 0  , 0 , 475  , 175 , 50 , 3  , Color(18, 73, 132) } , { 1  , 0 , 575  , 175 , 50 , 3  , Color(18, 73, 132) } ,
            { 2  , 0 , 675  , 175 , 50 , 3  , Color(18, 73, 132) } , { 3  , 0 , 775  , 175 , 50 , 3  , Color(18, 73, 132) } ,
            { 4  , 0 , 950  , 175 , 50 , 3  , Color(18, 73, 132) } , { 5  , 0 , 1050 , 175 , 50 , 3  , Color(18, 73, 132) } ,
            { 6  , 0 , 1150 , 175 , 50 , 3  , Color(18, 73, 132) } , { 7  , 0 , 1250 , 175 , 50 , 3  , Color(18, 73, 132) } ,
            { 8  , 0 , 1350 , 175 , 50 , 3  , Color(18, 73, 132) } , { 9  , 0 , 400  , 275 , 50 , 3  , Color(18, 73, 132) } ,
            { 10 , 0 , 500  , 275 , 50 , 3  , Color(18, 73, 132) } , { 11 , 0 , 600  , 275 , 50 , 3  , Color(18, 73, 132) } ,
            { 12 , 0 , 700  , 275 , 50 , 3  , Color(18, 73, 132) } , { 13 , 0 , 1025 , 275 , 50 , 3  , Color(18, 73, 132) } ,
            { 14 , 0 , 1125 , 275 , 50 , 3  , Color(18, 73, 132) } , { 15 , 0 , 1225 , 275 , 50 , 3  , Color(18, 73, 132) } ,
            { 16 , 0 , 1325 , 275 , 50 , 3  , Color(18, 73, 132) } , { 17 , 0 , 1425 , 275 , 50 , 3  , Color(18, 73, 132) } ,
            { 18 , 0 , 775  , 350 , 50 , 3  , Color(18, 73, 132) } , { 19 , 0 , 875  , 350 , 50 , 3  , Color(18, 73, 132) } ,
            { 20 , 0 , 295  , 375 , 50 , 3  , Color(18, 73, 132) } , { 21 , 0 , 395  , 375 , 50 , 3  , Color(18, 73, 132) } ,
            { 22 , 0 , 595  , 375 , 50 , 3  , Color(18, 73, 132) } , { 23 , 0 , 1100 , 375 , 50 , 3  , Color(18, 73, 132) } ,
            { 24 , 0 , 1300 , 375 , 50 , 3  , Color(18, 73, 132) } , { 25 , 0 , 1400 , 375 , 50 , 3  , Color(18, 73, 132) } ,
            { 26 , 0 , 1500 , 375 , 50 , 3  , Color(18, 73, 132) } , { 27 , 0 , 270  , 450 , 50 , 3  , Color(18, 73, 132) } ,
            { 28 , 0 , 370  , 450 , 50 , 3  , Color(18, 73, 132) } , { 29 , 0 , 470  , 450 , 50 , 3  , Color(18, 73, 132) } ,
            { 30 , 0 , 570  , 450 , 50 , 3  , Color(18, 73, 132) } , { 31 , 0 , 670  , 450 , 50 , 3  , Color(18, 73, 132) } ,
            { 32 , 0 , 770  , 450 , 56 , 3  , Color(18, 73, 132) } , { 33 , 0 , 850  , 425 , 50 , 3  , Color(18, 73, 132) } ,
            { 34 , 0 , 950  , 425 , 50 , 3  , Color(18, 73, 132) } , { 35 , 0 , 1025 , 450 , 50 , 3  , Color(18, 73, 132) } ,
            { 36 , 0 , 1125 , 450 , 50 , 3  , Color(18, 73, 132) } , { 37 , 0 , 1225 , 450 , 50 , 3  , Color(18, 73, 132) } ,
            { 38 , 0 , 1325 , 450 , 50 , 3  , Color(18, 73, 132) } , { 39 , 0 , 1425 , 450 , 50 , 3  , Color(18, 73, 132) } ,
            { 40 , 0 , 1525 , 450 , 50 , 3  , Color(18, 73, 132) } , { 41 , 0 , 295  , 525 , 50 , 3  , Color(18, 73, 132) } ,
            { 42 , 0 , 395  , 525 , 50 , 3  , Color(18, 73, 132) } , { 43 , 0 , 595  , 525 , 50 , 3  , Color(18, 73, 132) } ,
            { 44 , 0 , 695  , 525 , 50 , 3  , Color(18, 73, 132) } , { 45 , 0 , 850  , 525 , 50 , 3  , Color(18, 73, 132) } ,
            { 46 , 0 , 950  , 525 , 50 , 3  , Color(18, 73, 132) } , { 47 , 0 , 1000 , 800 , 3  , 50 , Color(18, 73, 132) } ,
            { 48 , 0 , 1100 , 525 , 50 , 3  , Color(18, 73, 132) } , { 49 , 0 , 1200 , 525 , 50 , 3  , Color(18, 73, 132) } ,
            { 50 , 0 , 1400 , 525 , 50 , 3  , Color(18, 73, 132) } , { 51 , 0 , 1500 , 525 , 50 , 3  , Color(18, 73, 132) } ,
            { 52 , 0 , 270  , 600 , 50 , 3  , Color(18, 73, 132) } , { 53 , 0 , 370  , 600 , 50 , 3  , Color(18, 73, 132) } ,
            { 54 , 0 , 470  , 600 , 50 , 3  , Color(18, 73, 132) } , { 55 , 0 , 570  , 600 , 50 , 3  , Color(18, 73, 132) } ,
            { 56 , 0 , 670  , 600 , 50 , 3  , Color(18, 73, 132) } , { 57 , 0 , 770  , 600 , 56 , 3  , Color(18, 73, 132) } ,
            { 58 , 0 , 1025 , 600 , 50 , 3  , Color(18, 73, 132) } , { 59 , 0 , 1125 , 600 , 50 , 3  , Color(18, 73, 132) } ,
            { 60 , 0 , 1225 , 600 , 50 , 3  , Color(18, 73, 132) } , { 61 , 0 , 1325 , 600 , 50 , 3  , Color(18, 73, 132) } ,
            { 62 , 0 , 1425 , 600 , 50 , 3  , Color(18, 73, 132) } , { 63 , 0 , 1525 , 600 , 50 , 3  , Color(18, 73, 132) } ,
            { 64 , 0 , 295  , 675 , 50 , 3  , Color(18, 73, 132) } , { 65 , 0 , 395  , 675 , 50 , 3  , Color(18, 73, 132) } ,
            { 66 , 0 , 495  , 675 , 50 , 3  , Color(18, 73, 132) } , { 67 , 0 , 695  , 675 , 50 , 3  , Color(18, 73, 132) } ,
            { 68 , 0 , 850  , 625 , 50 , 3  , Color(18, 73, 132) } , { 69 , 0 , 950  , 625 , 50 , 3  , Color(18, 73, 132) } ,
            { 70 , 0 , 1200 , 675 , 50 , 3  , Color(18, 73, 132) } , { 71 , 0 , 1400 , 675 , 50 , 3  , Color(18, 73, 132) } ,
            { 72 , 0 , 1500 , 675 , 50 , 3  , Color(18, 73, 132) } , { 73 , 0 , 925  , 700 , 50 , 3  , Color(18, 73, 132) } ,
            { 74 , 0 , 1025 , 700 , 50 , 3  , Color(18, 73, 132) } , { 75 , 0 , 375  , 775 , 50 , 3  , Color(18, 73, 132) } ,
            { 76 , 0 , 475  , 775 , 50 , 3  , Color(18, 73, 132) } , { 77 , 0 , 575  , 775 , 50 , 3  , Color(18, 73, 132) } ,
            { 78 , 0 , 675  , 775 , 50 , 3  , Color(18, 73, 132) } , { 79 , 0 , 775  , 775 , 50 , 3  , Color(18, 73, 132) } ,
            { 80 , 0 , 1100 , 775 , 50 , 3  , Color(18, 73, 132) } , { 81 , 0 , 1200 , 775 , 50 , 3  , Color(18, 73, 132) } ,
            { 82 , 0 , 1300 , 775 , 50 , 3  , Color(18, 73, 132) } , { 83 , 0 , 1400 , 775 , 50 , 3  , Color(18, 73, 132) } ,
            { 84 , 0 , 450  , 875 , 50 , 3  , Color(18, 73, 132) } , { 85 , 0 , 550  , 875 , 50 , 3  , Color(18, 73, 132) } ,
            { 86 , 0 , 650  , 875 , 50 , 3  , Color(18, 73, 132) } , { 87 , 0 , 750  , 875 , 50 , 3  , Color(18, 73, 132) } ,
            { 88 , 0 , 850  , 875 , 50 , 3  , Color(18, 73, 132) } , { 89 , 0 , 1025 , 875 , 50 , 3  , Color(18, 73, 132) } ,
            { 90 , 0 , 1125 , 875 , 50 , 3  , Color(18, 73, 132) } , { 91 , 0 , 1225 , 875 , 50 , 3  , Color(18, 73, 132) } ,
            { 92 , 0 , 1325 , 875 , 50 , 3  , Color(18, 73, 132) } , { 93 , 0 , 850  , 200 , 3  , 50 , Color(18, 73, 132) } ,
            { 94 , 0 , 925  , 200 , 3  , 50 , Color(18, 73, 132) } , { 95 , 0 , 775  , 300 , 3  , 50 , Color(18, 73, 132) } ,
            { 96 , 0 , 850  , 300 , 3  , 25 , Color(18, 73, 132) } , { 97 , 0 , 922  , 300 , 3  , 50 , Color(18, 73, 132) } ,
            { 98 , 0 , 997  , 300 , 3  , 25 , Color(18, 73, 132) } , { 99 , 0 , 445  , 375 , 3  , 50 , Color(18, 73, 132) } ,
            { 100, 0 , 645  , 375 , 3  , 50 , Color(18, 73, 132) } , { 101, 0 , 850  , 375 , 3  , 50 , Color(18, 73, 132) } ,
            { 102, 0 , 997  , 375 , 3  , 50 , Color(18, 73, 132) } , { 103, 0 , 1100 , 375 , 3  , 50 , Color(18, 73, 132) } ,
            { 104, 0 , 1300 , 375 , 3  , 50 , Color(18, 73, 132) } , { 105, 0 , 823  , 450 , 3  , 50 , Color(18, 73, 132) } ,
            { 106, 0 , 923  , 450 , 3  , 50 , Color(18, 73, 132) } , { 107, 0 , 1025 , 450 , 3  , 50 , Color(18, 73, 132) } ,
            { 108, 0 , 1100 , 475 , 3  , 50 , Color(18, 73, 132) } , { 109, 0 , 1400 , 475 , 3  , 50 , Color(18, 73, 132) } ,
            { 110, 0 , 445  , 525 , 3  , 50 , Color(18, 73, 132) } , { 111, 0 , 745  , 525 , 3  , 50 , Color(18, 73, 132) } ,
            { 112, 0 , 823  , 550 , 3  , 50 , Color(18, 73, 132) } , { 113, 0 , 923  , 550 , 3  , 50 , Color(18, 73, 132) } ,
            { 114, 0 , 1025 , 550 , 3  , 50 , Color(18, 73, 132) } , { 115, 0 , 542  , 625 , 3  , 50 , Color(18, 73, 132) } ,
            { 116, 0 , 742  , 625 , 3  , 50 , Color(18, 73, 132) } , { 117, 0 , 850  , 625 , 3  , 50 , Color(18, 73, 132) } ,
            { 118, 0 , 1000 , 625 , 3  , 50 , Color(18, 73, 132) } , { 119, 0 , 1200 , 625 , 3  , 50 , Color(18, 73, 132) } ,
            { 120, 0 , 1400 , 625 , 3  , 50 , Color(18, 73, 132) } , { 121, 0 , 847  , 725 , 3  , 25 , Color(18, 73, 132) } ,
            { 122, 0 , 997  , 725 , 3  , 25 , Color(18, 73, 132) } , { 123, 0 , 922  , 700 , 3  , 50 , Color(18, 73, 132) } ,
            { 124, 0 , 1072 , 700 , 3  , 50 , Color(18, 73, 132) } , { 125, 0 , 925  , 800 , 3  , 50 , Color(18, 73, 132) } ,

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

        Group_Hover = {
          
            { 78   , -96 , 75   , -100 , 150  , -50 , 85   , -90 , 200  , -50 } ,
         
        };

        view_Upgrade = window.getDefaultView();
        view_Upgrade.move({-40,0});
        view_Upgrade.zoom(0.6);

        Default_Upgrade = view_Upgrade ;
        
        End_Skills = 0; 

        for( int Count = 0 ; Count < Coins_Actuel.size() ; Count++ )
            Coins_Actuel[Count] = 9999999;

    }

     void Page_Upgrade::Animation_Actuel_Upgrade()
{
    // =====================================================
    // INITIALISATION
    // =====================================================

    if (!Animation_Initialized)
    {
        const int Number_Of_Circles = 100;

        circle_Animation.resize(Number_Of_Circles);
        velocities_Animation.resize(Number_Of_Circles);
        phases_Animation.resize(Number_Of_Circles);

        for (int i = 0; i < Number_Of_Circles; i++)
        {
            // ---------------------------------------------
            // Position
            // ---------------------------------------------

            float Position_X =
                static_cast<float>(rand() % 1920);

            float Position_Y =
                static_cast<float>(rand() % 1080);

            // ---------------------------------------------
            // Radius
            // ---------------------------------------------

            float Radius =
                2.f + static_cast<float>(rand() % 10);

            // ---------------------------------------------
            // Alpha
            // ---------------------------------------------

            int Alpha =
                50 + rand() % 120;

            // ---------------------------------------------
            // Vitesse
            // ---------------------------------------------

            float speedX =
                -20.f + static_cast<float>(rand() % 41);

            float speedY =
                -20.f + static_cast<float>(rand() % 41);

            // ---------------------------------------------
            // Circle
            // ---------------------------------------------

            circle_Animation[i].setRadius(Radius);

            circle_Animation[i].setOrigin(
                sf::Vector2f(Radius, Radius)
            );

            circle_Animation[i].setPosition(
                sf::Vector2f(
                    Position_X,
                    Position_Y
                )
            );

            // ---------------------------------------------
            // SKY BLUE
            // ---------------------------------------------

            circle_Animation[i].setFillColor(
                sf::Color(
                    80,
                    200,
                    255,
                    static_cast<std::uint8_t>(Alpha)
                )
            );

            // ---------------------------------------------
            // Velocity
            // ---------------------------------------------

            velocities_Animation[i] =
                sf::Vector2f(
                    speedX,
                    speedY
                );

            // ---------------------------------------------
            // Phase
            // ---------------------------------------------

            phases_Animation[i] =
                static_cast<float>(rand() % 628) / 100.f;
        }

        Animation_Initialized = true;

        clock_Animation.restart();
    }

    // =====================================================
    // DELTA TIME
    // =====================================================

    float dt =
        clock_Animation.restart().asSeconds();

    // Évite un gros déplacement après un freeze
    if (dt > 0.05f)
        dt = 0.05f;

    // =====================================================
    // ANIMATION
    // =====================================================

    for (std::size_t i = 0;
         i < circle_Animation.size();
         i++)
    {
        // ---------------------------------------------
        // Déplacement
        // ---------------------------------------------

        circle_Animation[i].move(
            velocities_Animation[i] * dt
        );

        // ---------------------------------------------
        // Animation de pulsation
        // ---------------------------------------------

        phases_Animation[i] += dt * 2.f;

        float scale =
            0.75f +
            0.25f *
            std::sin(phases_Animation[i]);

        circle_Animation[i].setScale(
            sf::Vector2f(
                scale,
                scale
            )
        );

        // ---------------------------------------------
        // Position actuelle
        // ---------------------------------------------

        sf::Vector2f pos =
            circle_Animation[i].getPosition();

        // =================================================
        // RESPAWN
        // =================================================

        if (
            pos.x < -100.f ||
            pos.x > 2020.f ||
            pos.y < -100.f ||
            pos.y > 1180.f
        )
        {
            pos.x =
                static_cast<float>(rand() % 1920);

            pos.y =
                static_cast<float>(rand() % 1080);

            circle_Animation[i].setPosition(pos);

            // Nouvelle vitesse
            velocities_Animation[i] =
                sf::Vector2f(
                    -20.f +
                        static_cast<float>(rand() % 41),

                    -20.f +
                        static_cast<float>(rand() % 41)
                );

            // Nouvelle phase
            phases_Animation[i] =
                static_cast<float>(
                    rand() % 628
                ) / 100.f;
        }
    }

    // =====================================================
    // DRAW
    // =====================================================

    for (auto& circle : circle_Animation)
    {
        window.draw(circle);
    }
}


    // void Page_Upgrade::Animation_Actuel_Upgrade(){
    
    //     if (!Animation_Initialized){

    //         circle_Animation.resize(100);
    //         velocities_Animation.resize(100);
    //         phases_Animation.resize(100);

    //         for (int i = 0; i < 100; i++){

    //             float Position_X = rand() % 1920;
    //             float Position_Y = rand() % 1080;

    //             float Radius = 2.f + rand() % 10;
    //             int Alpha = 50 + rand() % 120;

    //             float speedX = -20.f + rand() % 41;
    //             float speedY = -20.f + rand() % 41;

    //             circle_Animation[i].setRadius(Radius);
    //             circle_Animation[i].setPosition({ Position_X , Position_Y });
    //             circle_Animation[i].setFillColor( Color(255, 255, 255, Alpha) );

    //             velocities_Animation[i] = { speedX , speedY };
    //             phases_Animation[i] = rand() % 628 / 100.f;

    //         }

    //         Animation_Initialized = true;
    //         clock_Animation.restart();
    //     }

    //     float dt = clock_Animation.restart().asSeconds();

    //     for (size_t i = 0; i < circle_Animation.size(); i++){

    //         circle_Animation[i].move( velocities_Animation[i] * dt );
    //         phases_Animation[i] += dt * 2.f;

    //         float scale = 0.75f + 0.25f * sin(phases_Animation[i]);
    //         circle_Animation[i].setScale({ scale , scale });

    //         Vector2f pos = circle_Animation[i].getPosition();

    //         if (pos.x < -100.f || pos.x > 2020.f || pos.y < -100.f || pos.y > 1180.f){

    //             pos.x = rand() % 1920;
    //             pos.y = rand() % 1080;

    //             circle_Animation[i].setPosition(pos);

    //             velocities_Animation[i] = { -20.f + rand() % 41 , -20.f + rand() % 41 };

    //             phases_Animation[i] = rand() % 628 / 100.f;
    //         }
            
    //     }

    //     for (auto& c : circle_Animation)
    //         window.draw(c);
    
    // }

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
                        
                Icon_Skills_Upgrade_Sprite[Index]->setColor(Color(41, 132, 64));
                Frame_Circle_Upgrade[Index].setOutlineColor(Color(41, 132, 64));

            }else if(Coins_Actuel[Coins] < Content && !Is_Unlocks_Skills[Index]){
                                
                Icon_Skills_Upgrade_Sprite[Index]->setColor(Color(127, 29, 29));
                Frame_Circle_Upgrade[Index].setOutlineColor(Color(127, 29, 29));

            }  

        }

    }

    void Page_Upgrade::Hover_Actuel_Upgrade(Vector2f Mouse_View , Vector2f Mouse_Hover){

        vector<tuple< int , Color , Color >> Path_Hover = {
        
            { 8  , Color(41,132,64,100) , Color(41, 132, 64,100) } ,
            { 9  , Color( 8 , 39 , 16 ) , Color( 0 , 0 , 0 ,220) } ,
        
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

            { {51} , "      Unlocks a new combat path" },
            { {56} , "          Final Boss" } ,
            { {9,37,55,95 } , "       Unlocks a new poison with\n               unique effects" } ,
            { {6,11,27,39,29,62,75,81,91,97 }  , "    Increase attack power by 10%" } ,
            { {14,17,21,26,41,60,67,73,88,94 } , "  Increases skill cooldown by 10%" } ,
            { {3,18,35,42,50,59,63,76,83,100 } , "  Increases area of effect by 10%" } ,
            { {8,16,31,34,49,52,65,70,80,99 }  , "     Increases the chance of rare\n                drops by 5%" } ,
            { {2,19,36,40,45,57,72,74,86,93 }  , "     Increases headshot critical\n               chance by 5%" } ,
            { {4,13,25,32,38,54,71,77,90,92 }  , "     Doubles the effectiveness of\n           all bonuses by 2%" } ,
            { {7,15,22,28,53,66,69,82,85,101 } , "        Reduces the time between\n                shotsby 10%" } ,
            { {12,58,64 } , "       Chance to freeze enemies\n              for 2 seconds" } ,
            { {20,61,87 } , "    Calls down a bolt of lightning\n            to strike enemies" } ,
            { {23,48,78 } , "     Bombs spawn randomly across\n              the battlefield" } , 
            { {10,30,68 } , "  The frost timer increases by 30%" } ,
            { {1,44,46 }  , "    The Lightning timer increases\n                  by 30%" } ,
            { {24,84,98 } , "  The Bombs timer increases by 30%" } ,
            { {0,43,89 }  , "   Increases Frost Damage by 30%" } ,
            { {5,47,96 }  , "     Increases Lightning Damag\n                     by 30%" } ,
            { {33,79,102}  , "  Increases Bombs Damage by 30%" } 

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
            
            for( auto [ Back_X  , Back_Y , Front_X , Front_Y , Coins_X , Coins_Y , Description_X , Description_Y , Cost_X , Cost_Y ] : Group_Hover ){

                if(Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View)&& Is_Draw_Skills[Index]){

                    Vector2f Position_Circle = Frame_Circle_Upgrade[Index].getPosition();

                    Frame_Skills_Upgrade[0].setPosition({ Position_Circle.x + Back_X  , Position_Circle.y + Back_Y });
                    Frame_Skills_Upgrade[1].setPosition({ Position_Circle.x + Front_X , Position_Circle.y + Front_Y });
                                                
                    Text_Skills_Upgrade[0].setPosition({ Position_Circle.x  + Cost_X  , Position_Circle.y + Cost_Y });
                    Text_Skills_Upgrade[1].setPosition({ Position_Circle.x  + Description_X , Position_Circle.y + Description_Y });
                    Text_Skills_Upgrade[2].setPosition({ Position_Circle.x  + Coins_X , Position_Circle.y + Coins_Y });

                    Vector2f Position_Coins = Text_Skills_Upgrade[0].getPosition();

                    for( int i = 0 ; i < Is_Hover_Poison.size() ; i++ ){

                        if( Is_Hover_Poison[i] ){

                            if( Content == 10 || Content == 50 || Content == 2000 ||Content == 1000000 ){
                                Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 20 , Position_Coins.y - 1});
                            }else if( Content == 200 || Content == 500 || Content == 10000 ||Content == 50000 ){
                                Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 30 , Position_Coins.y - 1 });
                            }else if( Content == 200000 || Content == 500000 ){
                                Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 40 , Position_Coins.y - 1 });
                            }else if( Content == 10000000 ){
                                Icon_Coins_Upgrade_Sprite[i+6]->setPosition({Position_Coins.x + 30 , Position_Coins.y - 1 });
                            }

                        }
                    
                    }

                }
            
            }

        }
    
    }

    void Page_Upgrade::Click_Actuel_Upgrade( Event event , Vector2f Mouse_View , Vector2f Mouse_Hover ){

        if(event.is<Event::MouseButtonPressed>()){

            if(Mouse::isButtonPressed(Mouse::Button::Left)){

                if(Frame_Description_Upgrade[8].getGlobalBounds().contains(Mouse_Hover) || 
                    Frame_Description_Upgrade[9].getGlobalBounds().contains(Mouse_Hover) ){

                        Local = Location::Start;
                        Choix = Menu::None;
                        Button_System->play();
                    
                }

            }

        }

        if (event.is<Event::MouseButtonPressed>()){

            if (Mouse::isButtonPressed(Mouse::Button::Left)){

               for( auto [ Index , Coins , Content , Text , Is_Hover ] : Prix_Actuel ){

                    if(Frame_Circle_Upgrade[Index].getGlobalBounds().contains(Mouse_View) && !Is_Unlocks_Skills[Index] && Is_Draw_Skills[Index] && Coins_Actuel[Coins] >= Content ){

                        Icon_Skills_Upgrade_Sprite[Index]->setColor(Color(18, 73, 132));
                        Frame_Circle_Upgrade[Index].setOutlineColor(Color(18, 73, 132));

                        Is_Unlocks_Skills[Index] = true ;
                        Coins_Actuel[Coins] -= Content;
                        End_Skills ++;
                        Skills_System->play();

                        if( Index == 37 ){   Is_Draw_Poison[1] = true;  }
                        if( Index == 55 ){   Is_Draw_Poison[2] = true;  }
                        if( Index == 95 ){   Is_Draw_Poison[3] = true;  }
                        if( Index == 9 ){    Is_Draw_Poison[4] = true;  }
                    
                    }

                }

            }
                      
        }

    }

    void Page_Upgrade::Zoom_Actuel_Upgrade( Event event , Vector2f Mouse_View  ){

        if (event.is<Event::MouseButtonPressed>()){

            if(Mouse::isButtonPressed(Mouse::Button::Right)){
                
                view_Upgrade = Default_Upgrade ;
                view_Upgrade.setCenter({922.f, 539.f});  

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
                    view_Upgrade.zoom(1.1f);  
            }

        }

    }


    void Page_Upgrade::Option_Upgrade(RenderWindow &window){

        // Animation_Actuel_Upgrade();

        Color_Actuel_Upgrade();

        if(End_Skills >= 102)
            Is_Draw_Poison[5] = true; 

        window.setView(view_Upgrade);

            window.draw(Icon_Skills_Upgrade_Sprite[51].value());
            window.draw(Frame_Circle_Upgrade[51]);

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

        Animation_Actuel_Upgrade();
        Option_Upgrade(window);
        Frame_Draw_Upgrade(window);
        Icon_Draw_Upgrade(window);
        Text_Draw_Upgrade(window,Coins_Actuel,Is_Draw_Poison);
        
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


    
