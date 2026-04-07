#include "../include/Animation.h"

using namespace sf;
using namespace std;

        void GameAnimation::ResetPlayer(Sprite& player, const vector<Texture>& playerRun) {
            
            currentPlayerRun = 0;
            currentPlayerJump = 0;
            currentObstacleFly = 0;
            currentObstacleRun = 0;

            player.setTexture(playerRun[0]);

            playerAnimClock.restart();
            protectClock.restart();
            obstacleAnimClockRun.restart();
            obstacleAnimClockFly.restart();
        }


        void GameAnimation::AnimationPlayerRun(Sprite& player, const vector<Texture>& playerRun, bool onGround, bool isDucking, bool isProtect) {
            
            if (onGround && !isDucking && !isProtect &&
                playerAnimClock.getElapsedTime().asSeconds() > 0.1f) {
                currentPlayerRun++;
                if (currentPlayerRun >= static_cast<int>(playerRun.size()))
                    currentPlayerRun = 0;

                player.setTexture(playerRun[currentPlayerRun]);
                playerAnimClock.restart();
            }
        }


        void GameAnimation::AnimationPlayerJump(Sprite& player, const vector<Texture>& playerJump, bool onGround, bool isDucking, bool isProtect) {
            
            if (!onGround && !isProtect &&
                playerAnimClock.getElapsedTime().asSeconds() > 0.5f) {
                currentPlayerJump++;
                if (currentPlayerJump >= static_cast<int>(playerJump.size()))
                    currentPlayerJump = 0;

                player.setTexture(playerJump[currentPlayerJump]);
                playerAnimClock.restart();
            }
        }

    // Animation ObstacleFly

        void GameAnimation::AnimationObstacleFly(vector<Sprite>& obstacleListFly, const vector<Texture>& obstacleFly) {
            if (obstacleAnimClockFly.getElapsedTime().asSeconds() > 0.1f) {
                currentObstacleFly = (currentObstacleFly + 1) % obstacleFly.size();

                for (int i = 0; i < obstacleListFly.size(); i++) {
                    obstacleListFly[i].setTexture(obstacleFly[currentObstacleFly], true);

                    FloatRect newBounds = obstacleListFly[i].getLocalBounds();
                    float newScale = 200.f / newBounds.size.y;
                    obstacleListFly[i].setScale({newScale, newScale});
                }

                obstacleAnimClockFly.restart();
            }
        }

    // Animation ObstacleFly

        void GameAnimation::AnimationObstacleRun(vector<Sprite>& obstacleListRun, const vector<Texture>& obstacleRun) {
            if (obstacleAnimClockRun.getElapsedTime().asSeconds() > 0.15f) {
                currentObstacleRun++;
                if (currentObstacleRun >= static_cast<int>(obstacleRun.size()))
                    currentObstacleRun = 0;

                for (int i = 0; i < obstacleListRun.size(); i++) {
                    obstacleListRun[i].setTexture(obstacleRun[currentObstacleRun]);
                }

                obstacleAnimClockRun.restart();
            }
        }

    // Situation Player

void GameAnimation::AnimationProtect(Sprite& player, const vector<Texture>& playerRun, const vector<Texture>& playerJump, const Texture& playerCurvature, bool& isProtect, bool onGround, bool isDucking) {
            if (isProtect && protectClock.getElapsedTime().asSeconds() >= .3f) {
                isProtect = false;

                if (!onGround) {
                    player.setTexture(playerJump[currentPlayerJump]);
                } else if (isDucking) {
        player.setTexture(playerCurvature);
                } else {
                    player.setTexture(playerRun[currentPlayerRun]);
                }
            }
        }
