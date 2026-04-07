#include "../include/Sprite.h"

using namespace sf;
using namespace std;

    GameSprites::GameSprites(const GameBackground& texture, const RenderWindow& window, float playerX, float playerY)
        
        : player(texture.playerRun[0]),

        spriteBackgroundMenu(texture.backgroundMenu),
        spriteBackgroundLoading(texture.backgroundLoading),
        spriteBackgroundAbout(texture.backgroundAbout),
        spriteBackgroundStart(texture.backgroundStart),
        spriteBackgroundGameOver(texture.backgroundGameOver),

        spriteBackgroundNom(texture.backgroundNom),
        spriteBackgroundHeath1(texture.backgroundHeath),
        spriteBackgroundHeath2(texture.backgroundHeath),
        spriteBackgroundHeath3(texture.backgroundHeath),
        spriteBackgroundFrameHeath(texture.backgroundFrameHealt),
        spriteBackgroundFrameScore(texture.backgroundFrameScore),
        spriteBackgroundDragone(texture.backgroundDragon),
        
        spriteButtonStart(texture.buttonStart),
        spriteButtonAbout(texture.buttonAbout),
        spriteButtonExit(texture.buttonExit),
        spriteButtonSound(texture.buttonSound),
        spriteButtonMute(texture.buttonMute),
        spriteButtonBack(texture.buttonBack),
        spriteButtonReplayGameOver(texture.buttonReplayGameOver),
        spriteButtonBackGameOver(texture.buttonBackGameOver),
        
        spriteButtonStartAnimation(texture.buttonStartAnimation),
        spriteButtonAboutAnimation(texture.buttonAboutAnimation),
        spriteButtonExitAnimation(texture.buttonExitAnimation),
        spriteButtonBackAnimation(texture.buttonBackAnimation),
        spriteButtonReplayGameOverAnimation(texture.buttonReplayGameOverAnimation),
        spriteButtonBackGameOverAnimation(texture.buttonBackGameOverAnimation) {
        
        // Player

            player.setScale({0.25f, 0.25f});
            player.setPosition({playerX, playerY});

        // Background

            SpriteBackground(spriteBackgroundMenu, texture.backgroundMenu, window);
            SpriteBackground(spriteBackgroundLoading, texture.backgroundLoading, window);
            SpriteBackground(spriteBackgroundAbout, texture.backgroundAbout, window);
            SpriteBackground(spriteBackgroundStart, texture.backgroundStart, window);
            SpriteBackground(spriteBackgroundGameOver, texture.backgroundGameOver, window);

        // Logo

            // Position

            spriteBackgroundNom.setPosition({350.f, 30.f});
            spriteBackgroundHeath2.setPosition({1175.f, 45.f});
            spriteBackgroundHeath1.setPosition({1075.f, 45.f});
            spriteBackgroundHeath3.setPosition({1275.f, 45.f});
            spriteBackgroundFrameHeath.setPosition({950.f, 0.f});
            spriteBackgroundFrameScore.setPosition({50.f, 0.f});
            spriteBackgroundDragone.setPosition({1120.f, 0.f});

            // Scale

            spriteBackgroundNom.setScale({.55f, 0.4f});
            spriteBackgroundHeath1.setScale({0.04f, 0.04f});
            spriteBackgroundHeath2.setScale({0.04f, 0.04f});
            spriteBackgroundHeath3.setScale({0.04f, 0.04f});
            spriteBackgroundFrameHeath.setScale({.35f, .4f});
            spriteBackgroundFrameScore.setScale({.35f, .3f});
            spriteBackgroundDragone.setScale({0.4f, 0.4f});

        // Button

            spriteButtonStart.setPosition({550.f, 420.f});
            spriteButtonAbout.setPosition({550.f, 550.f});
            spriteButtonExit.setPosition({550.f, 670.f});
            spriteButtonBack.setPosition({500.f, 750.f});

            spriteButtonSound.setPosition({50.f, 50.f});
            spriteButtonSound.setScale({0.4, 0.4f});
            spriteButtonMute.setPosition({20.f, 20.f});

            spriteButtonReplayGameOver.setPosition({200.f, 630.f});
            spriteButtonBackGameOver.setPosition({200.f, 750.f});
    }

    void GameSprites::HoverButton(const GameBackground& texture, const RenderWindow& window, MenuState MenuOption, GameState GameOption, bool &isMute,GameSound &Hover) {
        
        Vector2f mousePos = (Vector2f)Mouse::getPosition(window);
       

        if (MenuOption == MenuState::Menu) {
            bool isHoverStart = spriteButtonStart.getGlobalBounds().contains(mousePos);
            
            if (isHoverStart && !wasHoverStart) {
                Hover.playHover();
            }
            bool isHoverAbout = spriteButtonAbout.getGlobalBounds().contains(mousePos);
            if (isHoverAbout && !wasHoverAbout) {
                Hover.playHover();
            }

            bool isHoverExit = spriteButtonExit.getGlobalBounds().contains(mousePos);
            if (isHoverExit && !wasHoverExit) {
                Hover.playHover();
            }
            bool isHoverSound = spriteButtonSound.getGlobalBounds().contains(mousePos);
            if (isHoverSound && !wasHoverSound) {
                Hover.playHover();
            }
            wasHoverSound = isHoverSound;
            wasHoverExit = isHoverExit;
              wasHoverAbout = isHoverAbout;
            wasHoverStart = isHoverStart;
            
            if (isHoverStart){
                spriteButtonStart.setScale({0.31f, 0.31f});
                spriteButtonStart.setTexture(texture.buttonStartAnimation);
                spriteBackgroundDragone.setTexture(texture.backgroundDragonAnimation);
            }   
            else {
                spriteButtonStart.setScale({0.3f, 0.3f});
                spriteButtonStart.setTexture(texture.buttonStart);
                spriteBackgroundDragone.setTexture(texture.backgroundDragon);
            }

            
          
            if (isHoverAbout) {
                spriteButtonAbout.setScale({0.325f, 0.325f});
                spriteButtonAbout.setTexture(texture.buttonAboutAnimation);
            } else {
                spriteButtonAbout.setScale({0.315f, 0.315f});
                spriteButtonAbout.setTexture(texture.buttonAbout);
            }

            
            if (isHoverExit) {
                spriteButtonExit.setScale({0.31f, 0.31f});
                spriteButtonExit.setTexture(texture.buttonExitAnimation);
            } else {
                spriteButtonExit.setScale({0.3f, 0.3f});
                spriteButtonExit.setTexture(texture.buttonExit);
            }
    

            if (isMute) {
                spriteButtonSound.setTexture(texture.buttonMute, true);
            } else {
                spriteButtonSound.setTexture(texture.buttonSound, true);
            }

            
            if (isHoverSound) {
                spriteButtonSound.setScale({0.11f, 0.11f});
            } else {
                spriteButtonSound.setScale({0.1f, 0.1f});
            }
        } else {
            wasHoverStart = false;
            wasHoverAbout = false;
            wasHoverExit = false;
            wasHoverSound = false;
        }

        if (MenuOption == MenuState::Game && GameOption == GameState::GameOver) {

            bool isHoverReplay = spriteButtonReplayGameOver.getGlobalBounds().contains(mousePos);
            if (isHoverReplay && !wasHoverReplay) {
                Hover.playHover();
            }
            wasHoverReplay = isHoverReplay;

            bool isHoverBackGameOver = spriteButtonBackGameOver.getGlobalBounds().contains(mousePos);
            if (isHoverBackGameOver && !wasHoverBackGameOver) {
                Hover.playHover();
            }
            wasHoverBackGameOver = isHoverBackGameOver;

            if (isHoverReplay) {
                spriteButtonReplayGameOver.setScale({0.36f, 0.36f});
                spriteButtonReplayGameOver.setTexture(texture.buttonReplayGameOverAnimation);
                spriteBackgroundGameOver.setTexture(texture.backgroundGameOverAnimation);
            } else {
                spriteButtonReplayGameOver.setScale({0.35f, 0.35f});
                spriteButtonReplayGameOver.setTexture(texture.buttonReplayGameOver);
                spriteBackgroundGameOver.setTexture(texture.backgroundGameOver);
            }

            
            if (isHoverBackGameOver) {
                spriteButtonBackGameOver.setScale({0.37f, 0.37f});
                spriteButtonBackGameOver.setTexture(texture.buttonBackGameOverAnimation);
            } else {
                spriteButtonBackGameOver.setScale({0.36f, 0.36f});
                spriteButtonBackGameOver.setTexture(texture.buttonBackGameOver);
            }
        } else {
            wasHoverReplay = false;
            wasHoverBackGameOver = false;
        }

        if (MenuOption == MenuState::About) {
            bool isHoverBack = spriteButtonBack.getGlobalBounds().contains(mousePos);
            if (isHoverBack && !wasHoverBack) {
                Hover.playHover();
            }
            wasHoverBack = isHoverBack;
            
            if (isHoverBack) {
                spriteButtonBack.setScale({0.36f, 0.36f});
                spriteButtonBack.setTexture(texture.buttonBackAnimation);
            } else {
                spriteButtonBack.setScale({0.35f, 0.35f});
                spriteButtonBack.setTexture(texture.buttonBack);
            }
            
        } else {
            wasHoverBack = false;
        }
    }

        void GameSprites::SpriteBackground(Sprite& sprite, const Texture& texture, const RenderWindow& window) {
            sprite.setScale({
                window.getSize().x / static_cast<float>(texture.getSize().x),
                window.getSize().y / static_cast<float>(texture.getSize().y)
            });
        }
