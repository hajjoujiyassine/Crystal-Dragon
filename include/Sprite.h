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
            Sprite spriteBackgroundNom;
            Sprite spriteBackgroundMenu;
            Sprite spriteBackgroundSettings;
            Sprite spriteBackgroundAbout;
            Sprite spriteBackgroundDragone;

            Sprite spriteBackgroundLoading;
            Sprite spriteBackgroundStart;
            Sprite spriteBackgroundGameOver;
            
            Sprite spriteBackgroundFrame;
            Sprite spriteBackgroundHeath1;
            Sprite spriteBackgroundHeath2;
            Sprite spriteBackgroundHeath3;
            Sprite spriteBackgroundFrameHeath;
            Sprite spriteBackgroundFrameScore;

                // Button
            Sprite spriteButtonStart;
            Sprite spriteButtonStartAnimation;
            Sprite spriteButtonSettings;
            Sprite spriteButtonSettingsAnimation;
            Sprite spriteButtonAbout;
            Sprite spriteButtonAboutAnimation;
            Sprite spriteButtonExit;
            Sprite spriteButtonExitAnimation;

            Sprite spriteButtonBack;
            Sprite spriteButtonBackAnimation;   
            Sprite spriteButtonReplayGameOver;
            Sprite spriteButtonReplayGameOverAnimation;
            Sprite spriteButtonBackGameOver;
            Sprite spriteButtonBackGameOverAnimation;
                
            Sprite spriteButtonMusic;
            Sprite spriteButtonSound;
            Sprite spriteButtonMute;

                // Change Sprite 
            GameSprites(const GameBackground& texture, const RenderWindow& window, float playerX, float playerY);

                // Hover 
            void HoverButton(const GameBackground& texture, const RenderWindow& window, MenuState menuStateOption, 
                GameState gameStateOption,  bool &isMuteSound,bool &isMuteMusic,GameSound& hover);

        private:

            // Track Hover
                bool wasHoverStart = false;
                bool wasHoverSettings = false;
                bool wasHoverAbout = false;
                bool wasHoverExit = false;
                
                bool wasHoverBack = false;
                bool wasHoverReplayGameOver = false;
                bool wasHoverBackGameOver = false;
                
                bool wasHoverSound = false;

            // Full Background
                static void SpriteBackground(Sprite& sprite, const Texture& texture, const RenderWindow& window);

    };
