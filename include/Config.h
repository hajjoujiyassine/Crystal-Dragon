#pragma once

#include <optional>

#include "Display.h"
#include "Game.h"
#include "Animation.h"
#include "Background.h"
#include "Sprite.h"
#include "Sound.h"
#include "Text.h"

using namespace sf;
using namespace std;

    class Config {
         public:

                // Location
            MenuState menuStateOption = MenuState::Menu;
            GameState gameStateOption = GameState::Loading;

                // Core
            GameBackground texture;
            optional<GameSprites> sprites;
            GameAnimation animation;
            GameText text;
            GameSound sound;
            ViewGame viewEffects;

                // Clock
            Clock clockLoding;
            Clock obstacleSpawnClock;
            Clock scoreClock;

                // Position
            float playerX = 200.f;
            float playerY = 560.f;

                // Jump
            float Speed = 0.f;
            float gravity = .3f;
            float jumpForce = -13.5f;

                // Situation
            bool onGround = true;
            bool isCurvature = false;
            bool isProtect = false;
            bool curvaturePressed = false;
            bool damagePressed = false;

                // Logic
            float obstacleSpeed = 8.f;
            int dead = 0;
            int score = 0;
            int highScore = 0;
            
                //Sound
            bool isMuteSound = false;
            bool isMuteMusic = false;

                // Effect
            float shakeTime = 0.f;
            float shakeStrength = 10.f;

            bool Download(RenderWindow& window) {
                if (!texture.Download()) return false;
                if (!text.Position()) return false;
                if (!sound.Download()) return false;

                viewEffects = CreateDisplayView(window);
                sprites.emplace(texture, window, playerX, playerY);
                
                    return true;

            }
                // Change Sprite
            GameSprites& ChangeSprites() {
                return *sprites;
            }

    };

    class GameApp : public Config {
        public:
                
                // Window
            bool Frame(RenderWindow& window) {
                return Download(window);
            }
                
            // View Effect
            void View(RenderWindow& window) {
                DisplayView(viewEffects, window, shakeTime);
            }

                // Hover Button
            void Hover(RenderWindow& window) {
                ChangeSprites().HoverButton(texture, window, menuStateOption, gameStateOption, isMuteSound,isMuteMusic, sound);
            }

                // Animation Player & Obstacle
            void Animation() {
                GameSprites& sprites = ChangeSprites();

                animation.AnimationPlayerRun(sprites.player, texture.playerRun, onGround, isCurvature, isProtect);
                animation.AnimationPlayerJump(sprites.player, texture.playerJump, onGround, isCurvature, isProtect);
                animation.AnimationObstacleFly(sprites.obstacleListFly, texture.obstacleFly);
                animation.AnimationObstacleRun(sprites.obstacleListRun, texture.obstacleRun);
                
                animation.AnimationProtect(sprites.player, texture.playerRun, texture.playerJump, texture.playerCurvature, isProtect, onGround, isCurvature);
                
                if (!isProtect) {
                    damagePressed = false;
                }

            }
                // Event Game
            void Events(RenderWindow& window) {
                GameSprites& sprites = ChangeSprites();

                while (const optional<Event> event = window.pollEvent()) {
                    if (event->is<Event::Closed>()) {
                        window.close();
                    }
                    ChangeLocal(event, window, menuStateOption, gameStateOption, sprites.spriteButtonStart,
                        sprites.spriteButtonAbout, sprites.spriteButtonExit, sprites.spriteButtonBack,
                        sprites.spriteButtonReplayGameOver, sprites.spriteButtonBackGameOver, clockLoding, scoreClock,
                        dead, score, Speed, onGround, isCurvature, isProtect, curvaturePressed, damagePressed,
                        obstacleSpeed, animation, sprites.player, playerX, playerY, sprites.obstacleListRun,
                        sprites.obstacleListFly, obstacleSpawnClock, texture.playerRun, sound, sprites.spriteButtonSound, 
                        isMuteMusic,sprites.spriteButtonSettings,isMuteSound,sprites.spriteButtonMusic);
                }
            }

                // Logic Game
            void Game() {
                GameSprites& sprites = ChangeSprites();

                GameLogic(menuStateOption, gameStateOption, sprites.player, playerX, playerY, Speed, gravity,
                    jumpForce, onGround, isCurvature, isProtect, obstacleSpeed, dead, score, highScore,
                    obstacleSpawnClock, scoreClock, animation, sprites.obstacleListRun, sprites.obstacleListFly,
                    texture.playerRun, texture.playerJump, texture.obstacleRun, texture.obstacleFly,
                    texture.playerProtect, texture.playerCurvature, shakeTime, curvaturePressed, damagePressed, sound);
            }

                // Display Game
            void Render(RenderWindow& window) {
                GameSprites& sprites = ChangeSprites();
                    
                Display(window, viewEffects, menuStateOption, gameStateOption, text, sprites,
                    clockLoding, scoreClock, score, highScore, dead, sound);
            }
    };
