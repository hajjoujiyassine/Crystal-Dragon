#include "../include/Background.h"

using namespace sf;
using namespace std;

    bool GameBackground::Download() {
            return
            
                // Player

                    DownloadImages(playerRun, "image/Sprite/Player/Run") &&
                    DownloadImages(playerJump, "image/Sprite/Player/Jump") &&
                    DownloadImage(playerProtect, "image/Sprite/Player/Protect.png") &&
                    DownloadImage(playerCurvature, "image/Sprite/Player/Curvature.png") &&

                // Obstacle

                    DownloadImages(obstacleFly, "image/Sprite/Obstacle/Fly") &&
                    DownloadImages(obstacleRun, "image/Sprite/Obstacle/Run") &&

                // Background

                    DownloadImage(backgroundNom, "image/Logo/Nom.png") &&
                    DownloadImage(backgroundFrame, "image/Logo/Frame.png") &&
                    
                    DownloadImage(backgroundMenu, "image/Background/BackgroundMenu.png") &&
                    DownloadImage(backgroundSettings, "image/Background/BackgroundMenu.png") &&
                    DownloadImage(backgroundAbout, "image/Background/BackgroundAbout.png") &&
                    DownloadImage(backgroundLoading, "image/Background/backgroundLoading.png") &&
                    DownloadImage(backgroundStart, "image/Background/BackgroundGame.png") &&
                    DownloadImage(backgroundGameOver, "image/Background/BackgroundGameOver.png") &&
                    DownloadImage(backgroundGameOverAnimation, "image/Background/BackgroundGameOverAnimation.png") &&
                    
                    DownloadImage(backgroundHeath, "image/Logo/Heath.png") &&
                    DownloadImage(backgroundFrameScore, "image/Logo/Frame.png") &&
                    DownloadImage(backgroundFrameHealt, "image/Logo/FrameHealt.png") &&
                    DownloadImage(backgroundDragon, "image/Logo/Dragon.png") &&
                    DownloadImage(backgroundDragonAnimation, "image/Logo/DragonAnimation.png") &&

                // Button

                    DownloadImage(buttonStart, "image/Button/ButtonStart.png") &&
                    DownloadImage(buttonStartAnimation, "image/Button/ButtonStartAnimation.png") &&
                    DownloadImage(buttonSettings, "image/Button/ButtonSettings.png") &&
                    DownloadImage(buttonSettingsAnimation, "image/Button/ButtonSettingsAnimation.png") &&
                    DownloadImage(buttonAbout, "image/Button/ButtonAbout.png") &&
                    DownloadImage(buttonAboutAnimation, "image/Button/ButtonAboutAnimation.png") &&
                    DownloadImage(buttonExit, "image/Button/ButtonExit.png") &&
                    DownloadImage(buttonExitAnimation, "image/Button/ButtonExitAnimation.png") &&
                    
                    DownloadImage(buttonBack, "image/Button/ButtonBack.png") &&
                    DownloadImage(buttonBackAnimation, "image/Button/ButtonBackAnimation.png") &&
                    DownloadImage(buttonSound, "image/Button/buttonSound.png") &&
                    DownloadImage(buttonMusic, "image/Button/buttonSound.png") &&
                    DownloadImage(buttonMute, "image/Button/buttonMute.png") &&

                    DownloadImage(buttonReplayGameOver, "image/Button/ButtonReplay.png") &&
                    DownloadImage(buttonReplayGameOverAnimation, "image/Button/ButtonReplayAnimation.png") &&
                    DownloadImage(buttonBackGameOver, "image/Button/ButtonBack.png") &&
                    DownloadImage(buttonBackGameOverAnimation, "image/Button/ButtonBackAnimation.png");
    }

    bool GameBackground::DownloadImage(Texture& Image, const string& Location) {
        return Image.loadFromFile(Location);
    }

    
    bool GameBackground::DownloadImages(vector<Texture>& Image, const string& Location) {
        int NombreImage = 1;
            for (Texture& Img : Image) {
                if (!Img.loadFromFile(Location + to_string(NombreImage) + ".png")) {
                     return false;
                }

            ++NombreImage;
            }
        return true;
    }
