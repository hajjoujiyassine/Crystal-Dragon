#pragma once

#include <SFML/Graphics.hpp>
#include <optional>
#include <vector>

#include "Animation.h"
#include "Sound.h"

using namespace sf;
using namespace std;

    // Menu

        enum class MenuState {
            Menu,
            Game,
            About,
            Quit
        };

    // game

        enum class GameState {
            Loading,
            Playing,
            GameOver
        };
    
    // Restart 

        void restartGame(int& dead, int& score, float& velocityY, bool& onGround, bool& isDucking, bool& isProtect,
            bool& duckPressed, bool& damagePressed, float& obstacleSpeed, GameAnimation& animation, Sprite& player,
            float playerX, float playerY, vector<Sprite>& obstacleListRun, vector<Sprite>& obstacleListFly,
            Clock& obstacleSpawnClock, Clock& scoreClock, const vector<Texture>& playerRun);

    // Location

        void handleLocationClick(const optional<Event>& event, const RenderWindow& window, MenuState& menuStateOption,
            GameState& gameStateOption, Sprite& spriteButtonStart, Sprite& spriteButtonAbout, Sprite& spriteButtonQuit,
            Sprite& spriteButtonBack, Sprite& spriteButtonReplayGameOver, Sprite& spriteButtonBackGameOver,
            Clock& clockLoading, Clock& scoreClock, int& dead, int& score, float& velocityY, bool& onGround,
            bool& isDucking, bool& isProtect, bool& duckPressed, bool& damagePressed, float& obstacleSpeed,
            GameAnimation& animation, Sprite& player, float playerX, float playerY, vector<Sprite>& obstacleListRun,
            vector<Sprite>& obstacleListFly, Clock& obstacleSpawnClock, const vector<Texture>& playerRun,
            GameSound& sound);
