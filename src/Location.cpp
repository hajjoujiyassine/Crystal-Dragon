#include "../include/Location.h"

using namespace sf;
using namespace std;

    void ChangeLocal(const optional<Event>& event, const RenderWindow& window, MenuState& menuStateOption,
        GameState& gameStateOption, Sprite& spriteButtonStart, Sprite& spriteButtonAbout, Sprite& spriteButtonExit,
        Sprite& spriteButtonBack, Sprite& spriteButtonReplayGameOver, Sprite& spriteButtonBackGameOver,
        Clock& clockLoading, Clock& scoreClock, int& dead, int& score, float& Speed, bool& onGround,
        bool& isCurvature, bool& isProtect, bool& curvaturePressed, bool& damagePressed, float& obstacleSpeed,
        GameAnimation& animation, Sprite& player, float playerX, float playerY, vector<Sprite>& obstacleListRun,
        vector<Sprite>& obstacleListFly, Clock& obstacleSpawnClock, const vector<Texture>& playerRun,
        GameSound& sound, Sprite& spriteButtonSound, bool& isMuteMusic,Sprite& spriteButtonSettings,bool& isMuteSound,
        Sprite& spriteButtonMusic) {
            
            if (!event->is<Event::MouseButtonPressed>()) {
                return;
            }

        Vector2f mousePosLocationEffects = window.mapPixelToCoords(Mouse::getPosition(window));

        if (menuStateOption == MenuState::Menu) {
            if (spriteButtonStart.getGlobalBounds().contains(mousePosLocationEffects)) {
                 
                sound.playButton();
               
                menuStateOption = MenuState::Game;
                gameStateOption = GameState::Loading;
                
                dead = 0;
                score = 0;
                Speed = 0.f;
                obstacleSpeed = 7.f;
                
                onGround = true;
                isCurvature = false;
                isProtect = false;
                curvaturePressed = false;
                damagePressed = false;
                        
                animation.ResetPlayer(player, playerRun);
                player.setPosition({playerX, playerY});
                obstacleListRun.clear();
                obstacleListFly.clear();
                        
                obstacleSpawnClock.restart();
                scoreClock.restart();
                clockLoading.restart();
                        
            }

            else if (spriteButtonSettings.getGlobalBounds().contains(mousePosLocationEffects)) {
                sound.playButton();
                menuStateOption = MenuState::Settings;
            } 

            else if (spriteButtonAbout.getGlobalBounds().contains(mousePosLocationEffects)) {
                sound.playButton();
                menuStateOption = MenuState::About;
            } 

            else if (spriteButtonExit.getGlobalBounds().contains(mousePosLocationEffects)) {
                sound.playButton();
                menuStateOption = MenuState::Exit;
            }
        } 
                
        else if (menuStateOption == MenuState::About) {
            if (spriteButtonBack.getGlobalBounds().contains(mousePosLocationEffects)) {
                sound.playButton();
                menuStateOption = MenuState::Menu;
            }
        }
        
        else if (menuStateOption == MenuState::Settings) {
            if (spriteButtonBack.getGlobalBounds().contains(mousePosLocationEffects)) {
                sound.playButton();
                menuStateOption = MenuState::Menu;
            }

            else if (spriteButtonSound.getGlobalBounds().contains(mousePosLocationEffects)) {
                if (!isMuteSound) {
                    sound.playButton();
                    sound.SetEffectsMuted(true);
                    isMuteSound = true;
                } else {
                    sound.playButton();
                    sound.SetEffectsMuted(false);
                    isMuteSound = false;
                }
            }

            else if (spriteButtonMusic.getGlobalBounds().contains(mousePosLocationEffects)) {
                if (!isMuteMusic) {
                    sound.StopMusic();
                    isMuteMusic = true;
                    sound.playButton();
                } else {
                    sound.playButton();
                    sound.PlayMusic();
                    isMuteMusic = false;
                }
            }
            
        }
                

        else if (menuStateOption == MenuState::Game && gameStateOption == GameState::GameOver) {
            if (spriteButtonReplayGameOver.getGlobalBounds().contains(mousePosLocationEffects)) {
                
                sound.playButton();
               
                menuStateOption = MenuState::Game;
                gameStateOption = GameState::Loading;
                
                dead = 0;
                score = 0;
                Speed = 0.f;
                obstacleSpeed = 7.f;
                
                onGround = true;
                isCurvature = false;
                isProtect = false;
                curvaturePressed = false;
                damagePressed = false;
                        
                animation.ResetPlayer(player, playerRun);
                player.setPosition({playerX, playerY});
                obstacleListRun.clear();
                obstacleListFly.clear();
                        
                obstacleSpawnClock.restart();
                scoreClock.restart();
                clockLoading.restart();
                        
            } 
            
            else if (spriteButtonBackGameOver.getGlobalBounds().contains(mousePosLocationEffects)) {
                sound.playButton();
                menuStateOption = MenuState::Menu;
                scoreClock.restart();
            }
        }
    }
