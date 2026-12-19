#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

using namespace sf;
using namespace std;
    class GameAnimation {
        public:

                // Clock
            Clock playerAnimClock;
            Clock protectClock;
            Clock obstacleAnimClockRun;
            Clock obstacleAnimClockFly;

                // Current
            int currentPlayerRun = 0;
            int currentPlayerJump = 0;
            int currentObstacleFly = 0;
            int currentObstacleRun = 0;

                // Animation player
            void ResetPlayer(Sprite& player, const vector<Texture>& playerRun);
            void AnimationPlayerRun(Sprite& player, const vector<Texture>& playerRun, 
                bool onGround, bool isCurvature, bool isProtect);
            void AnimationPlayerJump(Sprite& player, const vector<Texture>& playerJump, 
                bool onGround, bool isCurvature, bool isProtect);
            void AnimationProtect(Sprite& player, const vector<Texture>& playerRun, const vector<Texture>& playerJump, 
                const Texture& playerCurvature, bool& isProtect, bool onGround, bool isCurvature);
                
                // Animation Obstacle
            void AnimationObstacleFly(vector<Sprite>& obstacleListFly, const vector<Texture>& obstacleFly);
            void AnimationObstacleRun(vector<Sprite>& obstacleListRun, const vector<Texture>& obstacleRun);
            
    };
