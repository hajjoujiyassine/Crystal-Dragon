#include "../include/Sprite.h"

using namespace sf;
using namespace std;

    GameSprites::GameSprites(const GameBackground& texture, const RenderWindow& window, float playerX, float playerY)
        
        : player(texture.playerRun[0]),

        spriteBackgroundMenu(texture.backgroundMenu),
        
        spriteBackgroundStart(texture.backgroundStart),
        spriteBackgroundSettings(texture.backgroundSettings),
        spriteBackgroundAbout(texture.backgroundAbout),

        spriteBackgroundLoading(texture.backgroundLoading),
        spriteBackgroundGameOver(texture.backgroundGameOver),

        
        spriteBackgroundNom(texture.backgroundNom),
        spriteBackgroundFrame(texture.backgroundFrame),
        spriteBackgroundHeath1(texture.backgroundHeath),
        spriteBackgroundHeath2(texture.backgroundHeath),
        spriteBackgroundHeath3(texture.backgroundHeath),
        spriteBackgroundFrameHeath(texture.backgroundFrameHealt),
        spriteBackgroundFrameScore(texture.backgroundFrameScore),
        spriteBackgroundDragone(texture.backgroundDragon),
        
        spriteButtonStart(texture.buttonStart),
        spriteButtonAbout(texture.buttonAbout),
        spriteButtonExit(texture.buttonExit),
        spriteButtonSettings(texture.buttonSettings),
        spriteButtonSound(texture.buttonSound),
        spriteButtonMusic(texture.buttonMusic),
        spriteButtonMute(texture.buttonMute),
        spriteButtonBack(texture.buttonBack),
        spriteButtonReplayGameOver(texture.buttonReplayGameOver),
        spriteButtonBackGameOver(texture.buttonBackGameOver),
        
        spriteButtonStartAnimation(texture.buttonStartAnimation),
        spriteButtonAboutAnimation(texture.buttonAboutAnimation),
        spriteButtonExitAnimation(texture.buttonExitAnimation),
        spriteButtonSettingsAnimation(texture.buttonSettingsAnimation),
        spriteButtonBackAnimation(texture.buttonBackAnimation),
        spriteButtonReplayGameOverAnimation(texture.buttonReplayGameOverAnimation),
        spriteButtonBackGameOverAnimation(texture.buttonBackGameOverAnimation) {   
    
        player.setScale({0.25f, 0.25f});
        player.setPosition({playerX, playerY});

        SpriteBackground(spriteBackgroundMenu, texture.backgroundMenu, window);
        SpriteBackground(spriteBackgroundLoading, texture.backgroundLoading, window);
        SpriteBackground(spriteBackgroundSettings, texture.backgroundSettings, window);
        SpriteBackground(spriteBackgroundAbout, texture.backgroundAbout, window);
        SpriteBackground(spriteBackgroundStart, texture.backgroundStart, window);
        SpriteBackground(spriteBackgroundGameOver, texture.backgroundGameOver, window);

        spriteBackgroundNom.setPosition({350.f, 30.f});
        spriteBackgroundFrame.setPosition({160.f, 0.f});
        
        spriteBackgroundHeath2.setPosition({1175.f, 45.f});
        spriteBackgroundHeath1.setPosition({1075.f, 45.f});
        spriteBackgroundHeath3.setPosition({1275.f, 45.f});
        spriteBackgroundFrameHeath.setPosition({950.f, 0.f});
        spriteBackgroundFrameScore.setPosition({50.f, 0.f});
        spriteBackgroundDragone.setPosition({1120.f, 0.f});

        spriteBackgroundNom.setScale({.55f, 0.4f});
        spriteBackgroundFrame.setScale({.8f, .8f});
        spriteBackgroundHeath1.setScale({0.04f, 0.04f});
        spriteBackgroundHeath2.setScale({0.04f, 0.04f});
        spriteBackgroundHeath3.setScale({0.04f, 0.04f});
        spriteBackgroundFrameHeath.setScale({.35f, .4f});
        spriteBackgroundFrameScore.setScale({.35f, .3f});
        spriteBackgroundDragone.setScale({0.4f, 0.4f});

        spriteButtonStart.setPosition({550.f, 370.f});
        spriteButtonSettings.setPosition({550.f, 490.f});
        spriteButtonAbout.setPosition({550.f, 610.f});
        spriteButtonExit.setPosition({550.f, 730.f});
        spriteButtonBack.setPosition({500.f, 750.f});

        spriteButtonSound.setPosition({50.f, 50.f});
        spriteButtonMusic.setPosition({600.f, 50.f});

        spriteButtonSound.setScale({.2f, .2f});
        spriteButtonMusic.setScale({0.2f, 0.2f});
       
        spriteButtonReplayGameOver.setPosition({200.f, 630.f});
        spriteButtonBackGameOver.setPosition({200.f, 750.f});
    }

    void GameSprites::HoverButton(const GameBackground& texture, const RenderWindow& window, MenuState MenuOption, GameState GameOption, bool &isMuteSound,bool &isMuteMusic,GameSound &Hover) {
        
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

            bool isHoverSettings= spriteButtonSettings.getGlobalBounds().contains(mousePos);
            if (isHoverSettings && !wasHoverSettings) {
                Hover.playHover();
            }

            wasHoverSettings = isHoverSettings;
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

            if (isHoverSettings){
                spriteButtonSettings.setScale({0.31f, 0.31f});
                spriteButtonSettings.setTexture(texture.buttonSettingsAnimation);
            }   
            else {
                spriteButtonSettings.setScale({0.3f, 0.3f});
                spriteButtonSettings.setTexture(texture.buttonSettings);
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
    

            if (isMuteMusic) {
                spriteButtonSound.setTexture(texture.buttonMute, true);
            } else {
                spriteButtonSound.setTexture(texture.buttonSound, true);
            }

        } else {
            wasHoverStart = false;
            wasHoverAbout = false;
            wasHoverExit = false;
            wasHoverSettings = false;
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
            
        }

        if (MenuOption == MenuState::Settings) {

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


            if (isMuteSound) {
                spriteButtonSound.setTexture(texture.buttonMute, true);
            } else {
                spriteButtonSound.setTexture(texture.buttonSound, true);
            }

            if (isMuteMusic) {
                spriteButtonMusic.setTexture(texture.buttonMute, true);
            } else {
                spriteButtonMusic.setTexture(texture.buttonMute, true);
            }
            
        } else {
            wasHoverBack = false;
            wasHoverSound = false;
        }
    }

        void GameSprites::SpriteBackground(Sprite& sprite, const Texture& texture, const RenderWindow& window) {
            sprite.setScale({
                window.getSize().x / static_cast<float>(texture.getSize().x),
                window.getSize().y / static_cast<float>(texture.getSize().y)
            });
        }
