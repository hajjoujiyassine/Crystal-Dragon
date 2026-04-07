#pragma once

#include <SFML/Graphics.hpp>

using namespace sf;

    class GameText {
        public:
        
            // font

                Font fontBernhc;
                Font fontGeorgia;
            
            //Text

                Text scoreText;
                Text highScoreText;
                Text scoreResult1;
                Text scoreResult2;
                Text loadingText;
                Text demo;
                Text version;
            
            // constructor 

                GameText();
                bool load();
    };
