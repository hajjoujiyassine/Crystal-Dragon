#pragma once

#include <SFML/Audio.hpp>

using namespace sf;

class GameSound {
    public:

            // Sounds
        Music music;
        Music musicCurvature;
        Music musicJump;
        Music musicButton;
        Music musicDragon;
        Music musicDamage;
        Music musicHover;
        
            // Download Sounds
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
