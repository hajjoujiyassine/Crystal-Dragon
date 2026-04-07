#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

#include "Location.h"
#include "Animation.h"
#include "Sound.h"

using namespace sf;
using namespace std;

        // Logic 
    void GameLogic(MenuState menuStateOption, GameState& gameStateOption, Sprite& player, float playerX, float playerY,
        float& Speed, float gravity, float jumpForce, bool& onGround, bool& isCurvature, bool& isProtect,
        float& obstacleSpeed, int& dead, int& score, int& highScore, Clock& obstacleSpawnClock, Clock& scoreClock,
        GameAnimation& animation, vector<Sprite>& obstacleListRun, vector<Sprite>& obstacleListFly,
        const vector<Texture>& playerRun, const vector<Texture>& playerJump, const vector<Texture>& obstacleRun,
        const vector<Texture>& obstacleFly, const Texture& playerProtect, const Texture& playerCurvature, float& shakeTime,
        bool& curvaturePressed, bool& damagePressed, GameSound& sound);
