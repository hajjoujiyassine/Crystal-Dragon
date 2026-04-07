#include "../include/Location.h"

using namespace sf;
using namespace std;

    // Restart 

        void restartGame(int& dead, int& score, float& velocityY, bool& onGround, bool& isDucking, bool& isProtect,
            bool& duckPressed, bool& damagePressed, float& obstacleSpeed, GameAnimation& animation, Sprite& player,
            float playerX, float playerY, vector<Sprite>& obstacleListRun, vector<Sprite>& obstacleListFly,
            Clock& obstacleSpawnClock, Clock& scoreClock, const vector<Texture>& playerRun) {
            dead = 0;
            score = 0;
            velocityY = 0.f;
            onGround = true;
            isDucking = false;
            isProtect = false;
            duckPressed = false;
            damagePressed = false;
            obstacleSpeed = 7.f;
            animation.reset(player, playerRun);
            player.setPosition({playerX, playerY});
            obstacleListRun.clear();
            obstacleListFly.clear();
            obstacleSpawnClock.restart();
            scoreClock.restart();
        }

    // Location de mouse
        void handleLocationClick(const optional<Event>& event, const RenderWindow& window, MenuState& menuStateOption,
            GameState& gameStateOption, Sprite& spriteButtonStart, Sprite& spriteButtonAbout, Sprite& spriteButtonQuit,
            Sprite& spriteButtonBack, Sprite& spriteButtonReplayGameOver, Sprite& spriteButtonBackGameOver,
            Clock& clockLoading, Clock& scoreClock, int& dead, int& score, float& velocityY, bool& onGround,
            bool& isDucking, bool& isProtect, bool& duckPressed, bool& damagePressed, float& obstacleSpeed,
            GameAnimation& animation, Sprite& player, float playerX, float playerY, vector<Sprite>& obstacleListRun,
            vector<Sprite>& obstacleListFly, Clock& obstacleSpawnClock, const vector<Texture>& playerRun,
            GameSound& sound) {
            
                if (!event->is<Event::MouseButtonPressed>()) {
                return;
            }

            Vector2i mousePosLocation = Mouse::getPosition(window);
            Vector2f mousePosLocationEffects(static_cast<float>(mousePosLocation.x), static_cast<float>(mousePosLocation.y));

            // Menu

                if (menuStateOption == MenuState::Menu) {
                    if (spriteButtonStart.getGlobalBounds().contains(mousePosLocationEffects)) {
                        sound.playButton();
                        menuStateOption = MenuState::Game;
                        gameStateOption = GameState::Loading;
                        clockLoading.restart();
                        
                        restartGame(dead, score, velocityY, onGround, isDucking, isProtect, duckPressed, damagePressed,
                            obstacleSpeed, animation, player, playerX, playerY, obstacleListRun, obstacleListFly,
                            obstacleSpawnClock, scoreClock, playerRun);
                            
                    } else if (spriteButtonAbout.getGlobalBounds().contains(mousePosLocationEffects)) {
                        sound.playButton();
                        menuStateOption = MenuState::About;
                    } else if (spriteButtonQuit.getGlobalBounds().contains(mousePosLocationEffects)) {
                        sound.playButton();
                        menuStateOption = MenuState::Quit;
                    }
                } 
                
            // About

                else if (menuStateOption == MenuState::About) {
                    if (spriteButtonBack.getGlobalBounds().contains(mousePosLocationEffects)) {
                        sound.playButton();
                        menuStateOption = MenuState::Menu;
                    }
                }
                
            // Game over

                else if (menuStateOption == MenuState::Game && gameStateOption == GameState::GameOver) {
                    if (spriteButtonReplayGameOver.getGlobalBounds().contains(mousePosLocationEffects)) {
                        sound.playButton();
                        menuStateOption = MenuState::Game;
                        gameStateOption = GameState::Loading;
                        clockLoading.restart();
                        restartGame(dead, score, velocityY, onGround, isDucking, isProtect, duckPressed, damagePressed,
                            obstacleSpeed, animation, player, playerX, playerY, obstacleListRun, obstacleListFly,
                            obstacleSpawnClock, scoreClock, playerRun);
                    } else if (spriteButtonBackGameOver.getGlobalBounds().contains(mousePosLocationEffects)) {
                        sound.playButton();
                        menuStateOption = MenuState::Menu;
                        scoreClock.restart();
                    }
                }
        }
