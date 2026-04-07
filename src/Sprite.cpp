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
            spriteBackgroundHeath2.setPosition({1175.f, 55.f});
            spriteBackgroundHeath1.setPosition({1075.f, 55.f});
            spriteBackgroundHeath3.setPosition({1275.f, 55.f});
            spriteBackgroundFrameHeath.setPosition({900.f, 0.f});
            spriteBackgroundFrameScore.setPosition({10.f, 0.f});
            spriteBackgroundDragone.setPosition({1120.f, 0.f});

            // Scale

            spriteBackgroundNom.setScale({.55f, 0.4f});
            spriteBackgroundHeath1.setScale({0.04f, 0.04f});
            spriteBackgroundHeath2.setScale({0.04f, 0.04f});
            spriteBackgroundHeath3.setScale({0.04f, 0.04f});
            spriteBackgroundFrameHeath.setScale({.4f, .45f});
            spriteBackgroundFrameScore.setScale({.35f, .4f});
            spriteBackgroundDragone.setScale({0.4f, 0.4f});

        // Button

            spriteButtonStart.setPosition({550.f, 420.f});
            spriteButtonAbout.setPosition({550.f, 550.f});
            spriteButtonExit.setPosition({550.f, 670.f});
            spriteButtonBack.setPosition({500.f, 750.f});

            spriteButtonSound.setPosition({20.f, 20.f});
            spriteButtonMute.setPosition({20.f, 20.f});

            spriteButtonReplayGameOver.setPosition({200.f, 630.f});
            spriteButtonBackGameOver.setPosition({200.f, 750.f});
    }

    void GameSprites::HoverButton(const GameBackground& texture, const RenderWindow& window, MenuState MenuOption, GameState GameOption, bool &isMute) {
        
        static bool wasPressed = false;
        bool isPressed = Mouse::isButtonPressed(Mouse::Button::Left);
        Vector2f mousePos = (Vector2f)Mouse::getPosition(window);
       

        if (MenuOption == MenuState::Menu) {

            if (spriteButtonStart.getGlobalBounds().contains(mousePos)){
                spriteButtonStart.setScale({0.31f, 0.31f});
                spriteButtonStart.setTexture(texture.buttonStartAnimation);
                spriteBackgroundDragone.setTexture(texture.backgroundDragonAnimation);
            }   
            else {
                spriteButtonStart.setScale({0.3f, 0.3f});
                spriteButtonStart.setTexture(texture.buttonStart);
                spriteBackgroundDragone.setTexture(texture.backgroundDragon);
            }

            if (spriteButtonAbout.getGlobalBounds().contains(mousePos)) {
                spriteButtonAbout.setScale({0.325f, 0.325f});
                spriteButtonAbout.setTexture(texture.buttonAboutAnimation);
            } else {
                spriteButtonAbout.setScale({0.315f, 0.315f});
                spriteButtonAbout.setTexture(texture.buttonAbout);
            }

            if (spriteButtonExit.getGlobalBounds().contains(mousePos)) {
                spriteButtonExit.setScale({0.31f, 0.31f});
                spriteButtonExit.setTexture(texture.buttonExitAnimation);
            } else {
                spriteButtonExit.setScale({0.3f, 0.3f});
                spriteButtonExit.setTexture(texture.buttonExit);
            }
    

            if (spriteButtonSound.getGlobalBounds().contains(mousePos)) {
                spriteButtonSound.setScale({0.31f, 0.31f});
            } else {
                spriteButtonSound.setScale({0.3f, 0.3f});
            }

            if (isPressed && !wasPressed) {
                if (spriteButtonSound.getGlobalBounds().contains(mousePos)) {
                    isMute = !isMute;
                        
                        if (isMute) {
                            spriteButtonSound.setTexture(texture.buttonMute, true);
                        } else {
                            spriteButtonSound.setTexture(texture.buttonSound, true);
                        }
                }
            }

            wasPressed = isPressed;
            

        }

        if (MenuOption == MenuState::Game && GameOption == GameState::GameOver) {

            if (spriteButtonReplayGameOver.getGlobalBounds().contains(mousePos)) {
                spriteButtonReplayGameOver.setScale({0.36f, 0.36f});
                spriteBackgroundGameOver.setTexture(texture.backgroundGameOverAnimation);
            } else {
                spriteButtonReplayGameOver.setScale({0.35f, 0.35f});
                spriteBackgroundGameOver.setTexture(texture.backgroundGameOver);
            }

            if (spriteButtonBackGameOver.getGlobalBounds().contains(mousePos)) {
                spriteButtonBackGameOver.setScale({0.37f, 0.37f});
            } else {
                spriteButtonBackGameOver.setScale({0.36f, 0.36f});
            }
        }

        if (MenuOption == MenuState::About) {

            if (spriteButtonBack.getGlobalBounds().contains(mousePos)) {
                spriteButtonBack.setScale({0.36f, 0.36f});
                spriteButtonBack.setTexture(texture.buttonBackAnimation);
            } else {
                spriteButtonBack.setScale({0.35f, 0.35f});
                spriteButtonBack.setTexture(texture.buttonBack);
            }
        }
    }

        void GameSprites::SpriteBackground(Sprite& sprite, const Texture& texture, const RenderWindow& window) {
            sprite.setScale({
                window.getSize().x / static_cast<float>(texture.getSize().x),
                window.getSize().y / static_cast<float>(texture.getSize().y)
            });
        }
