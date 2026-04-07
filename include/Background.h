#pragma once

#include <SFML/Graphics.hpp>
#include <string>
#include <vector>

using namespace sf;
using namespace std;

    class GameBackground {
        public:

            // Background 

                Texture backgroundMenu;
                Texture backgroundAbout;
                Texture backgroundSettings;
                Texture backgroundLoading;
                Texture backgroundStart;
                Texture backgroundGameOver;
                Texture backgroundGameOverAnimation;
                
                Texture backgroundNom;
                Texture backgroundFrame;
                Texture backgroundHeath;
                Texture backgroundDragon;
                Texture backgroundDragonAnimation;
                Texture backgroundFrameScore;
                Texture backgroundFrameHealt;
                
            // Buttons 

                Texture buttonStart;
                Texture buttonStartAnimation;
                Texture buttonAbout;
                Texture buttonAboutAnimation;
                Texture buttonExit;
                Texture buttonExitAnimation;
                Texture buttonSettings;
                Texture buttonSettingsAnimation;

                Texture buttonBack;
                Texture buttonBackAnimation;

                Texture buttonMusic;
                Texture buttonSound;
                Texture buttonMute;
                
                Texture buttonReplayGameOver;
                Texture buttonReplayGameOverAnimation;
                Texture buttonBackGameOver;
                Texture buttonBackGameOverAnimation;

            // Player and Obstacle

                vector<Texture> playerRun = vector<Texture>(6);
                vector<Texture> playerJump = vector<Texture>(2);
                vector<Texture> obstacleFly = vector<Texture>(8);
                vector<Texture> obstacleRun = vector<Texture>(5);

                Texture playerProtect;
                Texture playerCurvature;

                bool Download();

        private:

                static bool DownloadImage(Texture& Image, const string& Location);    
                static bool DownloadImages(vector<Texture>& Images, const string& Loacation);

    };
