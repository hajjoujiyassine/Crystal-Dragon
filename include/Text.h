#pragma once

#include <SFML/Graphics.hpp>

using namespace sf;
    class GameText {
        public:
            
                // fonts
            Font fontBernhc;
            Font fontGeorgia;
                
                //Texts
            Text scoreText;
            Text highScoreText;
            Text scoreResult1;
            Text scoreResult2;
            Text loadingText;
            Text demo;
            Text version;

            GameText();
            bool Download();
    };
