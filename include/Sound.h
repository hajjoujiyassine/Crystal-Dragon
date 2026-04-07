#pragma once

#include <SFML/Audio.hpp>

using namespace sf;

class GameSound {
public:
    
    Music music;
    Music musicDuck;
    Music musicJump;
    Music musicButton;
    Music musicDragon;
    Music musicDamage;
    
    bool dragonPlayed = false;

    bool load();

    void playDuck();

    void playJump();
    
    void playButton();
    
    void playDragon();
    
    void playDamage();
    
    void pauseJump();

private:
    static void replay(Music& track);
};