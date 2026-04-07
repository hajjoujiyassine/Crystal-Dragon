#include "../include/Display.h"
#include <cstdlib>

using namespace sf;
using namespace std;

    namespace {
        void fitBackgroundToView(Sprite& sprite, const ViewGame& viewEffects, float overscan = 1.05f) {
            const Texture& texture = sprite.getTexture();
            const Vector2u textureSize = texture.getSize();
            if (textureSize.x == 0 || textureSize.y == 0) {
                return;
            }

            const Vector2f viewSize = viewEffects.getSize();
            sprite.setOrigin({
                textureSize.x / 2.f,
                textureSize.y / 2.f
            });
            sprite.setPosition(viewEffects.getCenter());
            sprite.setScale({
                (viewSize.x * overscan) / textureSize.x,
                (viewSize.y * overscan) / textureSize.y
            });
        }

        void syncBackgroundsToView(GameSprites& sprites, const ViewGame& viewEffects) {
            fitBackgroundToView(sprites.spriteBackgroundMenu, viewEffects);
            fitBackgroundToView(sprites.spriteBackgroundAbout, viewEffects);
            fitBackgroundToView(sprites.spriteBackgroundStart, viewEffects);
            fitBackgroundToView(sprites.spriteBackgroundGameOver, viewEffects);
        }

        void updateGameTexts(GameText& text, int score, int highScore) {
            text.scoreText.setString("Score :" + to_string(score));
            text.highScoreText.setString("High Score :" + to_string(highScore));
            text.loadingText.setString("Loading");
            text.scoreResult1.setString(to_string(score));
            text.scoreResult2.setString(to_string(highScore));
        }

        void updateLoadingText(GameText& text, const Clock& clockLoading) {
            const float elapsed = clockLoading.getElapsedTime().asSeconds();

            if (elapsed < 1.f) {
                text.loadingText.setString("Loading.");
            } else if (elapsed < 2.f) {
                text.loadingText.setString("Loading..");
            } else if (elapsed < 3.f) {
                text.loadingText.setString("Loading...");
            }
        }

        void drawHealth(RenderWindow& window, GameSprites& sprites, int dead) {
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
        }

        void drawObstacles(RenderWindow& window, const vector<Sprite>& obstacles) {
            for (const Sprite& obstacle : obstacles) {
                window.draw(obstacle);
            }
        }

        void displayLoading(RenderWindow& window, GameState& gameStateOption, GameText& text, GameSprites& sprites,
            Clock& clockLoading, Clock& scoreClock) {
            updateLoadingText(text, clockLoading);

            window.draw(sprites.spriteBackgroundMenu);
            window.draw(text.loadingText);

            if (clockLoading.getElapsedTime().asSeconds() > 3.f) {
                scoreClock.restart();
                gameStateOption = GameState::Playing;
            }
        }

        void displayPlaying(RenderWindow& window, GameText& text, GameSprites& sprites, int dead, GameSound& sound) {
            sound.playDragon();
            window.draw(sprites.spriteBackgroundStart);
            window.draw(sprites.spriteBackgroundCadreScore);
            window.draw(sprites.spriteBackgroundCadreHealt);

            drawHealth(window, sprites, dead);

            window.draw(text.scoreText);
            window.draw(text.highScoreText);
            drawObstacles(window, sprites.obstacleListRun);
            drawObstacles(window, sprites.obstacleListFly);
            window.draw(sprites.player);
        }

        void displayGameOver(RenderWindow& window, GameText& text, GameSprites& sprites, GameSound& sound) {
            sound.dragonPlayed = false;
            sound.pauseJump();
            window.draw(sprites.spriteBackgroundGameOver);
            window.draw(text.scoreResult1);
            window.draw(text.scoreResult2);
            window.draw(sprites.spriteButtonReplayGameOver);
            window.draw(sprites.spriteButtonBackGameOver);
        }
    }

   // View

        ViewGame createDisplayView(const RenderWindow& window) {
            return window.getDefaultView();
        }

        void updateDisplayView(ViewGame& viewEffects, const RenderWindow& window, float& shakeTime) {
            viewEffects = window.getDefaultView();

            if (shakeTime > 0.f) {
                shakeTime -= 1.f / 60.f;

                float offSetX = static_cast<float>((rand() % 21) - 10);
                float offSetY = static_cast<float>((rand() % 21) - 10);

                viewEffects.move({offSetX, offSetY});
            }
        }

    // Menu
        void displayMenu(RenderWindow& window, GameText& text, GameSprites& sprites) {
            text.demo.setString("Demo\n");
            text.version.setString("Version 1.0.0\n");

            window.draw(sprites.spriteBackgroundMenu);
            window.draw(sprites.spriteButtonStart);
            window.draw(sprites.spriteButtonAbout);
            window.draw(sprites.spriteButtonQuit);
            window.draw(sprites.spriteBackgroundDragone);
            window.draw(sprites.spriteBackgroundNom);
            window.draw(text.demo);
            window.draw(text.version);
        }

    // Game

    void displayGame(RenderWindow& window, GameState& gameStateOption, GameText& text, GameSprites& sprites,
        Clock& clockLoading, Clock& scoreClock, int score, int highScore, int dead, GameSound& sound) {
        updateGameTexts(text, score, highScore);

        if (gameStateOption == GameState::Loading) {
            displayLoading(window, gameStateOption, text, sprites, clockLoading, scoreClock);
        }

        if (gameStateOption == GameState::Playing) {
            displayPlaying(window, text, sprites, dead, sound);
        }

        if (gameStateOption == GameState::GameOver) {
            displayGameOver(window, text, sprites, sound);
        }
    }

    // About

        void displayAbout(RenderWindow& window, GameSprites& sprites) {
            window.draw(sprites.spriteBackgroundAbout);
            window.draw(sprites.spriteButtonBack);
        }
        
    // window

    void displayWindow(RenderWindow& window, const ViewGame& viewEffects, MenuState menuStateOption, GameState& gameStateOption,
        GameText& text, GameSprites& sprites, Clock& clockLoading, Clock& scoreClock, int score, int highScore, int dead,
        GameSound& sound) {
        window.setView(viewEffects);
        syncBackgroundsToView(sprites, viewEffects);
        window.clear();

        switch (menuStateOption) {
            case MenuState::Menu:
                displayMenu(window, text, sprites);
                break;

            case MenuState::Game:
                displayGame(window, gameStateOption, text, sprites, clockLoading, scoreClock, score, highScore, dead, sound);
                break;

            case MenuState::About:
                displayAbout(window, sprites);
                break;

            case MenuState::Quit:
                window.close();
                break;
            }

        window.display();
    }
