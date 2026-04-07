#include "../include/Game.h"

using namespace sf;
using namespace std;

    void GameLogic(MenuState menuStateOption, GameState& gameStateOption, Sprite& player, float playerX, float playerY,
        float& Speed, float gravity, float jumpForce, bool& onGround, bool& isCurvature, bool& isProtect,
        float& obstacleSpeed, int& dead, int& score, int& highScore, Clock& obstacleSpawnClock, Clock& scoreClock,
        GameAnimation& animation, vector<Sprite>& obstacleListRun, vector<Sprite>& obstacleListFly,
        const vector<Texture>& playerRun, const vector<Texture>& playerJump, const vector<Texture>& obstacleRun,
        const vector<Texture>& obstacleFly, const Texture& playerProtect, const Texture& playerCurvature, float& shakeTime,
        bool& curvaturePressed, bool& damagePressed, GameSound& sound) {
        
            if (menuStateOption != MenuState::Game || gameStateOption != GameState::Playing) {
                return ;
            }

       
            if (Keyboard::isKeyPressed(Keyboard::Key::Up) && onGround && !isCurvature) {
                Speed = jumpForce;
                shakeTime = 0.2f;
                onGround = false;
                sound.playJump();
            }

            if (Keyboard::isKeyPressed(Keyboard::Key::Down) && onGround) {
                isCurvature = true;
                if (!curvaturePressed) {
                    sound.playCurvature();
                    curvaturePressed = true;
                }
            } else {
                isCurvature = false;
                curvaturePressed = false;
            }
        
            Speed += gravity;
            player.move({0.f, Speed});


            if (player.getPosition().y >= playerY) {
                Speed = 0.f;
                onGround = true;

                if (isCurvature) {
                    player.setPosition({playerX, playerY + 50});
                    if (!isProtect) {
                        player.setTexture(playerCurvature);
                    }
                } else if (isProtect) {
                    player.setPosition({playerX, playerY + 50});
                } else {
                    player.setPosition({playerX, playerY});
                    if (!isProtect) {
                        player.setTexture(playerRun[animation.currentPlayerRun]);
                    }
                }
            }

            if (obstacleSpawnClock.getElapsedTime().asSeconds() > 2.f) {
                int randObstacle = rand() % 2;

                if (randObstacle == 0) {
                    Sprite obs(obstacleFly[animation.currentObstacleFly]);

                    float desiredHeightFly = 200.f;
                    FloatRect bounds = obs.getLocalBounds();
                    float scale = desiredHeightFly / bounds.size.y;
                    
                    obs.setPosition({1500.f, 350.f});
                    obs.setScale({scale, scale});
                    obstacleListFly.push_back(obs);
                } else {
                    Sprite obs(obstacleRun[animation.currentObstacleRun]);
                    obs.setPosition({1500.f, 570.f});
                    obs.setScale({0.18f, 0.2f});
                    obstacleListRun.push_back(obs);
                }

                obstacleSpawnClock.restart();
            }

            for (int i = 0; i < obstacleListRun.size(); i++) {
                obstacleListRun[i].move({-obstacleSpeed, 0.f});
            }

            for (int i = 0; i < obstacleListFly.size(); i++) {
                obstacleListFly[i].move({-obstacleSpeed, 0.f});
            }

            for (int i = 0; i < obstacleListRun.size(); i++) {
                if (!isProtect && player.getGlobalBounds().findIntersection(obstacleListRun[i].getGlobalBounds())) {
                    if (obstacleListRun[i].getPosition().x > player.getPosition().x) {
                        if (!damagePressed) {
                            sound.playDamage();
                            damagePressed = true;
                        }
                    dead++;
                    isProtect = true;
                    player.setTexture(playerProtect);
                    animation.protectClock.restart();
                    obstacleListRun.erase(obstacleListRun.begin() + i);
                    i--;
                }

                if (dead == 3) {
                    gameStateOption = GameState::GameOver;

                    if (score > highScore) {
                        highScore = score;
                    }
                }
            }
        }


        for (int i = 0; i < obstacleListFly.size(); i++) {
            if (!isProtect && player.getGlobalBounds().findIntersection(obstacleListFly[i].getGlobalBounds())) {
                if (obstacleListFly[i].getPosition().x > player.getPosition().x || !onGround) {
                    if (!damagePressed) {
                        sound.playDamage();
                        damagePressed = true;
                    }
                    dead++;
                    isProtect = true;
                    player.setTexture(playerProtect);
                    animation.protectClock.restart();
                    obstacleListFly.erase(obstacleListFly.begin() + i);
                    i--;
                }

                if (dead == 3) {
                    gameStateOption = GameState::GameOver;

                    if (score > highScore) {
                        highScore = score;
                    }
                }
            }
        }

        score = static_cast<int>(scoreClock.getElapsedTime().asSeconds() * 10.f);
        obstacleSpeed = 7.5f + score / 40.f;
        
    }
