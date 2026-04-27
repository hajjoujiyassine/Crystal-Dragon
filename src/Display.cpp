#include "../include/Display.h"
#include <cstdlib>
#include <string>

using namespace sf;
using namespace std;

    ViewGame CreateDisplayView(const RenderWindow& window) {
        return window.getDefaultView();
    }

    void DisplayView(ViewGame& viewEffects, const RenderWindow& window, float& shakeTime) {
        viewEffects = window.getDefaultView();

        if (shakeTime > 0.f) {
            shakeTime -= 1.f / 60.f;

            float pointX = static_cast<float>((rand() % 21) - 10);
            float pointY = static_cast<float>((rand() % 21) - 10);

            viewEffects.move({pointX, pointY});
        }
    }

    void Display(RenderWindow& window, const ViewGame& viewEffects,MenuState menuOption,GameState& gameOption,GameText& text,
        GameSprites& sprites,Clock& clockLoading,Clock& scoreClock,int score,int highScore,int dead,GameSound& sound) {
        
            window.setView(viewEffects);
            window.clear();

        switch (menuOption) {

            case MenuState::Menu: {
                
                window.draw(sprites.spriteBackgroundMenu);
                window.draw(sprites.spriteBackgroundNom);
                window.draw(sprites.spriteBackgroundDragone);

                window.draw(sprites.spriteButtonStart);
                window.draw(sprites.spriteButtonSettings);
                window.draw(sprites.spriteButtonAbout);
                window.draw(sprites.spriteButtonExit);
            
                window.draw(text.demo);
                window.draw(text.version);
                
                break;
            }

            case MenuState::Game: {
                
                text.scoreText.setString("Score : " + to_string(score));
                text.highScoreText.setString("High Score : " + to_string(highScore));
                
                text.scoreResult1.setString(to_string(score));
                text.scoreResult2.setString(to_string(highScore));

                switch (gameOption) {

                    case GameState::Loading: {
                        float loadingTime = clockLoading.getElapsedTime().asSeconds();

                        if (loadingTime < 1.f) {
                            text.loadingText.setString("Loading.");
                        } else if (loadingTime < 2.f) {
                            text.loadingText.setString("Loading..");
                        } else {
                            text.loadingText.setString("Loading...");
                        }

                        window.draw(sprites.spriteBackgroundLoading);
                        window.draw(text.loadingText);

                        if (loadingTime > 3.f) {
                            scoreClock.restart();
                            gameOption = GameState::Playing;
                        }
                       
                        break;
                    }

                    case GameState::Playing: {
                        sound.playDragon();

                        window.draw(sprites.spriteBackgroundStart);
                        window.draw(sprites.spriteBackgroundFrameScore);
                        window.draw(sprites.spriteBackgroundFrameHeath);

                        if (dead <= 0) {
                            window.draw(sprites.spriteBackgroundHeath1);
                            window.draw(sprites.spriteBackgroundHeath2);
                            window.draw(sprites.spriteBackgroundHeath3);
                        } else if (dead == 1) {
                            window.draw(sprites.spriteBackgroundHeath1);
                            window.draw(sprites.spriteBackgroundHeath2);
                        } else if (dead == 2) {
                            window.draw(sprites.spriteBackgroundHeath1);
                        }

                        window.draw(text.scoreText);
                        window.draw(text.highScoreText);

                        for (int i = 0; i < sprites.obstacleListRun.size(); i++) {
                            window.draw(sprites.obstacleListRun[i]);
                        }

                        for (int i = 0; i < sprites.obstacleListFly.size(); i++) {
                            window.draw(sprites.obstacleListFly[i]);
                        }

                        window.draw(sprites.player);
                        
                        break;
                    }

                    case GameState::GameOver: {
                        
                        sound.dragonPlayed = false;
                        sound.pauseJump();

                        window.draw(sprites.spriteBackgroundGameOver);
                        
                        window.draw(text.scoreResult1);
                        window.draw(text.scoreResult2);
                        
                        window.draw(sprites.spriteButtonReplayGameOver);
                        window.draw(sprites.spriteButtonBackGameOver);
                       
                        break;
                    }
                }

                break;
            }
            
            case MenuState::Settings: {
                
                window.draw(sprites.spriteBackgroundSettings);
                window.draw(sprites.spriteBackgroundFrame);
                
                window.draw(sprites.spriteButtonBack);
                window.draw(sprites.spriteButtonMusic);
                window.draw(sprites.spriteButtonSound);
                
                window.draw(text.Music);
                window.draw(text.Sound);
               
                break;

            }

            case MenuState::About: {
                
                window.draw(sprites.spriteBackgroundAbout);
                window.draw(sprites.spriteButtonBack);
                
                break;
            }

            case MenuState::Exit: {
                
                window.close();
                
                break;
            }
        
        }

        window.display();
    }

