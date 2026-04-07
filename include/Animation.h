#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

using namespace sf;
using namespace std;

    class GameAnimation {
        public:

            // Clock.

                Clock playerAnimClock;
                Clock protectClock;
                Clock obstacleAnimClockRun;
                Clock obstacleAnimClockFly;

            // Current

                int currentPlayerRun = 0;
                int currentPlayerJump = 0;
                int currentObstacleFly = 0;
                int currentObstacleRun = 0;

            // Animation

                void reset(Sprite& player, const vector<Texture>& playerRun);
                
                void updatePlayer(Sprite& player, const vector<Texture>& playerRun, const vector<Texture>& playerJump, bool onGround, bool isDucking, bool isProtect);
                
                void updateObstacleFly(vector<Sprite>& obstacleListFly, const vector<Texture>& obstacleFly);
                
                void updateObstacleRun(vector<Sprite>& obstacleListRun, const vector<Texture>& obstacleRun);
                
                void updateProtect(Sprite& player, const vector<Texture>& playerRun, const vector<Texture>& playerJump, const Texture& playerCurvature, bool& isProtect, bool onGround, bool isDucking);
    };
