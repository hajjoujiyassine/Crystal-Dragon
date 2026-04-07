#include "../include/Game.h"

using namespace sf;
using namespace std;

    void handleGameLogic(MenuState menuStateOption, GameState& gameStateOption, Sprite& player, float playerX, float playerY,
        float& velocityY, float gravity, float jumpForce, bool& onGround, bool& isCurvature, bool& isProtect,
        float& obstacleSpeed, int& dead, int& score, int& highScore, Clock& obstacleSpawnClock, Clock& scoreClock,
        GameAnimation& animation, vector<Sprite>& obstacleListRun, vector<Sprite>& obstacleListFly,
        const vector<Texture>& playerRun, const vector<Texture>& playerJump, const vector<Texture>& obstacleRun,
        const vector<Texture>& obstacleFly, const Texture& playerProtect, const Texture& playerCurvature, float& shakeTime,
        bool& curvaturePressed, bool& damagePressed, GameSound& sound) {
        
            if (menuStateOption != MenuState::Game || gameStateOption != GameState::Playing) {
                return ;
        }

        // Mouvement Player

            if (Keyboard::isKeyPressed(Keyboard::Key::Up) && onGround && !isCurvature) {
                velocityY = jumpForce;
                shakeTime = 0.1f;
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
        
        // Logique game

            velocityY += gravity;
            player.move({0.f, velocityY});

        // position player

            if (player.getPosition().y >= playerY) {
                velocityY = 0.f;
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

        // Spaen obstacle

            if (obstacleSpawnClock.getElapsedTime().asSeconds() > 2.f) {
                int randObstacle = rand() % 2;

                if (randObstacle == 0) {
                    Sprite obs(obstacleFly[animation.currentObstacleFly]);

                    float desiredHeightFly = 200.f;
                    FloatRect bounds = obs.getLocalBounds();
                    float scale = desiredHeightFly / bounds.size.y;
                    obs.setScale({scale, scale});

                    obs.setPosition({1500.f, 350.f});
                    obstacleListFly.push_back(obs);
                } else {
                    Sprite obs(obstacleRun[animation.currentObstacleRun]);
                    obs.setPosition({1500.f, 570.f});
                    obs.setScale({0.18f, 0.2f});
                    obstacleListRun.push_back(obs);
                }

                obstacleSpawnClock.restart();
            }

        // Mouvement Obstacle

            for (int i = 0; i < obstacleListRun.size(); i++) {
                obstacleListRun[i].move({-obstacleSpeed, 0.f});
            }

            for (int i = 0; i < obstacleListFly.size(); i++) {
                obstacleListFly[i].move({-obstacleSpeed, 0.f});
            }

        // List Obstacle Run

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

        // List Obstacle Fly  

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

        // Score 

        score = static_cast<int>(scoreClock.getElapsedTime().asSeconds() * 10.f);
        obstacleSpeed = 7.5f + score / 30.f;
        
    }
