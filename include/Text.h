#pragma once

#include <SFML/Graphics.hpp>

using namespace sf;
    class GameText {
        public:
            
                // fonts
            Font fontBernhc;
            Font fontGeorgia;
                
                //Texts
            Text demo;
            Text version;
            Text loadingText;

            Text scoreText;
            Text highScoreText;
            Text scoreResult1;
            Text scoreResult2;

            Text Music;
            Text Sound;
               
                // State 
            GameText();
                // Position text
            bool Position();
    };
