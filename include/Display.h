#pragma once

#include <SFML/Graphics.hpp>

#include "Location.h" 
#include "Text.h"      
#include "Sprite.h"     
#include "Sound.h"  

using namespace sf;

    using ViewGame = View;

    
        // Make Animation Jump
    ViewGame CreateDisplayView(const RenderWindow& window);

        // Application View
    void DisplayView(ViewGame& viewEffects, const RenderWindow& window, float& shakeTime);

        // Display Game
    void Display(RenderWindow& window,const ViewGame& viewEffects,MenuState menuOption,GameState& gameOption,
        GameText& text,GameSprites& sprites, Clock& clockLoading,Clock& scoreClock,int score,int highScore,int dead,GameSound& sound
    );
