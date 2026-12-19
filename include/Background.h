#pragma once

#include <SFML/Graphics.hpp>
#include <string>
#include <vector>

using namespace sf;
using namespace std;

    class GameBackground {
        public:

                // Background
            Texture backgroundNom;
            Texture backgroundMenu;
            Texture backgroundSettings;
            Texture backgroundAbout;
            Texture backgroundDragon;
            Texture backgroundDragonAnimation;
            
            Texture backgroundLoading;
            Texture backgroundStart;
            Texture backgroundGameOver;
            Texture backgroundGameOverAnimation;
                      
            Texture backgroundFrame;
            Texture backgroundHeath;
            Texture backgroundFrameScore;
            Texture backgroundFrameHealt;
                    
                // Buttons 
            Texture buttonStart;
            Texture buttonStartAnimation;
            Texture buttonAbout;
            Texture buttonAboutAnimation;
            Texture buttonSettings;
            Texture buttonSettingsAnimation;
            Texture buttonExit;
            Texture buttonExitAnimation;
                    
            Texture buttonBack;
            Texture buttonBackAnimation;
            Texture buttonReplayGameOver;
            Texture buttonReplayGameOverAnimation;
            Texture buttonBackGameOver;
            Texture buttonBackGameOverAnimation;

            Texture buttonMusic;
            Texture buttonSound;
            Texture buttonMute;
                    
                // Player and Obstacle
            vector<Texture> playerRun = vector<Texture>(6);
            vector<Texture> playerJump = vector<Texture>(2);
            Texture playerProtect;
            Texture playerCurvature;
            
            vector<Texture> obstacleFly = vector<Texture>(8);
            vector<Texture> obstacleRun = vector<Texture>(5);

                // Import Background
            bool Download();

        private:
        
            static bool DownloadImage(Texture& Image, const string& Location);    
            static bool DownloadImages(vector<Texture>& Images, const string& Loacation);

    };
