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
            Settings,
            About,
            Exit
        };

    // game

        enum class GameState {
            Loading,
            Playing,
            GameOver
        };
    
    // Location

        void ChangeLocal(const optional<Event>& event, const RenderWindow& window, MenuState& MenuOption,
            GameState& GameOption, Sprite& spriteButtonStart, Sprite& spriteButtonAbout, Sprite& spriteButtonExit,
            Sprite& spriteButtonBack, Sprite& spriteButtonReplayGameOver, Sprite& spriteButtonBackGameOver,
            Clock& clockLoading, Clock& scoreClock, int& dead, int& score, float& Speed, bool& onGround,
            bool& isCurvature, bool& isProtect, bool& curvaturePressed, bool& damagePressed, float& obstacleSpeed,
            GameAnimation& animation, Sprite& player, float playerX, float playerY, vector<Sprite>& obstacleListRun,
            vector<Sprite>& obstacleListFly, Clock& obstacleSpawnClock, const vector<Texture>& playerRun,
            GameSound& sound, Sprite& spriteButtonSound, bool& isMuteMusic,Sprite& spriteButtonSettings,
            bool& isMuteSound,Sprite& spriteButtonMusic);
