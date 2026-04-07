#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

#include "Background.h"
#include "Location.h"

using namespace sf;
using namespace std;

    class GameSprites {
        public:

            // Player

                Sprite player;

            // Obstacle

                vector<Sprite> obstacleListRun;
                vector<Sprite> obstacleListFly;

            // Background 

                Sprite spriteBackgroundMenu;
                Sprite spriteBackgroundLoading;
                Sprite spriteBackgroundSettings;
                Sprite spriteBackgroundAbout;
                Sprite spriteBackgroundStart;
                Sprite spriteBackgroundGameOver;
            
            // Logo

                Sprite spriteBackgroundNom;
                Sprite spriteBackgroundFrame;
                Sprite spriteBackgroundHeath1;
                Sprite spriteBackgroundHeath2;
                Sprite spriteBackgroundHeath3;
                Sprite spriteBackgroundFrameHeath;
                Sprite spriteBackgroundFrameScore;
                Sprite spriteBackgroundDragone;

            // Button

                Sprite spriteButtonStart;
                Sprite spriteButtonAbout;
                Sprite spriteButtonExit;
                Sprite spriteButtonBack;
                Sprite spriteButtonSettings;

                Sprite spriteButtonMusic;
                Sprite spriteButtonSound;
                Sprite spriteButtonMute;

                Sprite spriteButtonReplayGameOver;
                Sprite spriteButtonBackGameOver;

                Sprite spriteButtonStartAnimation;
                Sprite spriteButtonAboutAnimation;
                Sprite spriteButtonExitAnimation;
                Sprite spriteButtonBackAnimation;
                Sprite spriteButtonSettingsAnimation;

                Sprite spriteButtonReplayGameOverAnimation;
                Sprite spriteButtonBackGameOverAnimation;

    
            // constructor 
                GameSprites(const GameBackground& texture, const RenderWindow& window, float playerX, float playerY);

            // Hover 
                void HoverButton(const GameBackground& texture, const RenderWindow& window, MenuState menuStateOption, GameState gameStateOption,  bool &isMuteSound,bool &isMuteMusic,GameSound& hover);

        private:
            // Track hover transitions so sound only plays on enter.
                bool wasHoverStart = false;
                bool wasHoverAbout = false;
                bool wasHoverExit = false;
                bool wasHoverSound = false;
                bool wasHoverReplay = false;
                bool wasHoverBackGameOver = false;
                bool wasHoverBack = false;
                bool wasHoverSettings = false;

            // Full Background
                static void SpriteBackground(Sprite& sprite, const Texture& texture, const RenderWindow& window);

    };
