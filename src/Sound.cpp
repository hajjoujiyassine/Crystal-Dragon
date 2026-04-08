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

    void GameSound::SetEffectsMuted(bool isMute) {
        effectsMuted = isMute;
        if (effectsMuted) {
            musicCurvature.stop();
            musicJump.stop();
            musicDragon.stop();
            musicDamage.stop();
            dragonPlayed = false;
        }
    }

    bool GameSound::IsEffectsMuted() const {
        return effectsMuted;
    }

    void GameSound::playSound() {
        if (effectsMuted) return;
        musicCurvature.play();
        musicJump.play();
        musicDragon.play();
        musicDamage.play();
    }

    void GameSound::stopSpund() {
        musicCurvature.stop();
        musicJump.play();
        musicDragon.play();
        musicDamage.play();
    }

    void GameSound::playCurvature() {
        if (effectsMuted) return;
        DisplaySound(musicCurvature);
    }

    void GameSound::playJump() {
        if (effectsMuted) return;
        DisplaySound(musicJump);
    }

    void GameSound::playButton() {
        DisplaySound(musicButton);
    }

    void GameSound::playDragon() {
        if (effectsMuted) return;
        if (!dragonPlayed) {
            musicDragon.play(); 
            dragonPlayed = true;
        }
    }

    void GameSound::playDamage() {
        if (effectsMuted) return;
        DisplaySound(musicDamage);
    }

    
    void GameSound::playHover() {
        if (effectsMuted) return;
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
