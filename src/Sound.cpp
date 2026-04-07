#include "../include/Sound.h"

    bool GameSound::Download() {
        
        if (!music.openFromFile("sound/Music.mp3")) return false;
            music.setLooping(true);
            music.setVolume(10.f);
            music.play();

        if (!musicCurvature.openFromFile("sound/Curvature.wav")) return false;
            musicCurvature.setVolume(60.f);

        if (!musicJump.openFromFile("sound/Jump.wav")) return false;
            musicJump.setVolume(60.f);

        if (!musicButton.openFromFile("sound/Button.wav"))  return false;
            musicButton.setVolume(60.f);

        if (!musicDragon.openFromFile("sound/Dragon.wav"))return false;
            musicDragon.setVolume(80.f);

        if (!musicDamage.openFromFile("sound/Damage.wav"))return false;
            musicDamage.setVolume(60.f);

        if (!musicHover.openFromFile("sound/Hover.mp3"))return false;
            musicHover.setVolume(60.f);

        return true;
    }

    
    void GameSound::PlayMusic() {
        music.play();
    }

    void GameSound::StopMusic() {
        music.stop();
    }

    void GameSound::playCurvature() {
        DisplaySound(musicCurvature);
    }

    void GameSound::playJump() {
        DisplaySound(musicJump);
    }

    void GameSound::playButton() {
        DisplaySound(musicButton);
    }

    void GameSound::playDragon() {
        if (!dragonPlayed) {
            musicDragon.play(); 
            dragonPlayed = true;
        }
    }

    void GameSound::playDamage() {
        DisplaySound(musicDamage);
    }

    
    void GameSound::playHover() {
        DisplaySound(musicHover);
    }

    void GameSound::pauseJump() {
        if (musicJump.getStatus() == SoundSource::Status::Playing) {
            musicJump.pause();
        }
    }

    void GameSound::DisplaySound(Music& music) {
        music.stop();
        music.play();
    }
