#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

#include "Location.h"
#include "Text.h"
#include "Sprite.h"
#include "Sound.h"

using namespace sf;
using namespace std;

    using ViewGame = View;

    ViewGame createDisplayView(const RenderWindow& window);
    void updateDisplayView(ViewGame& viewEffects, const RenderWindow& window, float& shakeTime);

    void displayMenu(RenderWindow& window, GameText& text, GameSprites& sprites);

    void displayGame(RenderWindow& window, GameState& gameStateOption, GameText& text, GameSprites& sprites,
        Clock& clockLoading, Clock& scoreClock, int score, int highScore, int dead, GameSound& sound);

    void displayAbout(RenderWindow& window, GameSprites& sprites);
    
    void displayWindow(RenderWindow& window, const ViewGame& viewEffects, MenuState menuStateOption, GameState& gameStateOption,
        GameText& text, GameSprites& sprites, Clock& clockLoading, Clock& scoreClock, int score, int highScore, int dead,
        GameSound& sound);
