#pragma once

#include <SFML/Audio.hpp>

using namespace sf;

class GameSound {
    public:

            // Sounds
        Music music;
        Music musicDragon;
        Music musicJump;
        Music musicCurvature;
        Music musicDamage;
        Music musicHover;
        Music musicButton;
        
            // Import Sounds
        bool Download();
        
            // Use Sounds
        void StopMusic();
        void PlayMusic();
        void SetEffectsMuted(bool muted);
        bool IsEffectsMuted() const;
        
        void stopSpund();
        void playSound();
        
        void playCurvature();
        void playJump();
        void playButton();
        void playDragon();
        void playDamage();
        void pauseJump();
        void playHover();

        bool dragonPlayed = false;
        bool effectsMuted = false;

    private:
            // Display Sounds
        static void DisplaySound(Music& music);
};
