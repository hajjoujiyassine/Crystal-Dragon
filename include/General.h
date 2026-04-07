#pragma once

#include <optional>

#include "Display.h"
#include "Game.h"
#include "Animation.h"
#include "Background.h"
#include "Sprite.h"
#include "Sound.h"
#include "Text.h"

using namespace sf;
using namespace std;

class Genirela {
public:

    // State

        MenuState menuStateOption = MenuState::Menu;
        GameState gameStateOption = GameState::Loading;

    // Core

        GameBackground texture;
        GameText text;
        optional<GameSprites> sprites;
        GameAnimation animation;
        GameSound sound;
        ViewGame viewEffects;

    // Clock

        Clock clockLoding;
        Clock obstacleSpawnClock;
        Clock scoreClock;

    // Position

        float playerX = 200.f;
        float playerY = 520.f;

    // Jump

        float velocityY = 0.f;
        float gravity = .3f;
        float jumpForce = -13.5f;
        bool onGround = true;
        bool isCurvature = false;
        bool isProtect = false;
        bool curvaturePressed = false;
        bool damagePressed = false;

    // Game

        float obstacleSpeed = 8.f;
        int dead = 0;
        int score = 0;
        int highScore = 0;

    // Effect

        float shakeTime = 0.f;
        float shakeStrength = 10.f;

    // window 
    
        bool Download(RenderWindow& window) {
            if (!texture.Download()) return false;

            if (!text.Download()) {
                return false;
            }

            if (!sound.Download()) {
                return false;
            }

            sprites.emplace(texture, window, playerX, playerY);
            viewEffects = createDisplayView(window);
            return true;
        }

        GameSprites& getSprites() {
            return *sprites;
        }
};

class GameApp : public Genirela {
    public:
        
        bool initialize(RenderWindow& window) {
            return Download(window);
        }

        void updateView(RenderWindow& window) {
            updateDisplayView(viewEffects, window, shakeTime);
        }

        void updateHover(RenderWindow& window) {
            getSprites().HoverButton(texture, window, menuStateOption, gameStateOption);
        }

        void updateAnimation() {
            GameSprites& sprites = getSprites();

            animation.AnimationPlayerRun(sprites.player, texture.playerRun, onGround, isCurvature, isProtect);
            animation.AnimationPlayerJump(sprites.player, texture.playerJump, onGround, isCurvature, isProtect);
            animation.AnimationObstacleFly(sprites.obstacleListFly, texture.obstacleFly);
            animation.AnimationObstacleRun(sprites.obstacleListRun, texture.obstacleRun);
            bool wasProtect = isProtect;
            animation.AnimationProtect(sprites.player, texture.playerRun, texture.playerJump, texture.playerCurvature, isProtect, onGround, isCurvature);
            if (wasProtect && !isProtect) {
                damagePressed = false;
            }
        }

        void handleEvents(RenderWindow& window) {
            GameSprites& sprites = getSprites();

            while (const optional<Event> event = window.pollEvent()) {
                if (event->is<Event::Closed>()) {
                    window.close();
                }

                ChangeLocal(event, window, menuStateOption, gameStateOption, sprites.spriteButtonStart,
                    sprites.spriteButtonAbout, sprites.spriteButtonQuit, sprites.spriteButtonBack,
                    sprites.spriteButtonReplayGameOver, sprites.spriteButtonBackGameOver, clockLoding, scoreClock,
                    dead, score, velocityY, onGround, isCurvature, isProtect, curvaturePressed, damagePressed,
                    obstacleSpeed, animation, sprites.player, playerX, playerY, sprites.obstacleListRun,
                    sprites.obstacleListFly, obstacleSpawnClock, texture.playerRun, sound);
            }
        }

        void updateGame() {
            GameSprites& sprites = getSprites();

            handleGameLogic(menuStateOption, gameStateOption, sprites.player, playerX, playerY, velocityY, gravity,
                jumpForce, onGround, isCurvature, isProtect, obstacleSpeed, dead, score, highScore,
                obstacleSpawnClock, scoreClock, animation, sprites.obstacleListRun, sprites.obstacleListFly,
                texture.playerRun, texture.playerJump, texture.obstacleRun, texture.obstacleFly,
                texture.playerProtect, texture.playerCurvature, shakeTime, curvaturePressed, damagePressed, sound);
        }

        void render(RenderWindow& window) {
            displayWindow(window, viewEffects, menuStateOption, gameStateOption, text, getSprites(),
                clockLoding, scoreClock, score, highScore, dead, sound);
        }
};
