#include "../include/Sound.h"

    bool GameSound::load() {
        if (!music.openFromFile("sound/Music.mp3")) {
            return false;
        }

        music.setLooping(true);
        music.setVolume(10.f);
        music.play();


        if (!musicDuck.openFromFile("sound/Curvature.wav")) {
            return false;
        }
        musicDuck.setVolume(80.f);



        if (!musicJump.openFromFile("sound/Jump.wav")) {
            return false;
        }
        musicJump.setVolume(80.f);



        if (!musicButton.openFromFile("sound/Button.wav")) {
            return false;
        }
        musicButton.setVolume(100.f);



        if (!musicDragon.openFromFile("sound/Dragon.wav")) {
            return false;
        }
        musicDragon.setVolume(100.f);



        if (!musicDamage.openFromFile("sound/Damage.wav")) {
            return false;
        }
        musicDamage.setVolume(80.f);


        return true;
    }

    void GameSound::playDuck() {
        replay(musicDuck);
    }

    void GameSound::playJump() {
        replay(musicJump);
    }

    void GameSound::playButton() {
        replay(musicButton);
    }

    void GameSound::playDragon() {
        if (!dragonPlayed) {
            musicDragon.play(); 
            dragonPlayed = true;
        }
    }

    void GameSound::playDamage() {
        replay(musicDamage);
    }

    void GameSound::pauseJump() {
        if (musicJump.getStatus() == SoundSource::Status::Playing) {
            musicJump.pause();
        }
    }

    void GameSound::replay(Music& track) {
        track.stop();
        track.play();
    }