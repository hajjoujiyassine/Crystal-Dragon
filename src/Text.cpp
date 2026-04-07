#include "../include/Text.h"

using namespace sf;

    GameText::GameText()
        : scoreText(fontBernhc, "", 45),
        highScoreText(fontBernhc, "", 45),
        scoreResult1(fontBernhc, "", 40),
        scoreResult2(fontBernhc, "", 40),
        loadingText(fontBernhc, "", 100),
        
        demo(fontGeorgia, "", 30),
        version(fontGeorgia, "", 30),

        Music(fontBernhc, "", 100),
        Sound(fontBernhc, "", 100) {}


    bool GameText::Download() {

        if (!fontBernhc.openFromFile("fonts/BERNHC.TTF")) return false;
        if (!fontGeorgia.openFromFile("fonts/georgia.ttf")) return false;

        demo.setPosition({20, 850});
        version.setPosition({1300, 850});

        Music.setPosition({550, 170});
        Sound.setPosition({430, 470});
        
        loadingText.setPosition({70, 730});
        
        scoreText.setPosition({230.f, 165.f});
        highScoreText.setPosition({170.f, 55.f});
        scoreResult1.setPosition({1150.f, 330.f});
        scoreResult2.setPosition({1175.f, 430.f});

        scoreText.setFillColor(Color(135, 206, 235));
        highScoreText.setFillColor(Color(135, 206, 235));
        scoreResult1.setFillColor(Color(135, 206, 235));
        scoreResult2.setFillColor(Color(135, 206, 235));

        Music.setFillColor(Color(135, 206, 235));
        Sound.setFillColor(Color(135, 206, 235));

        demo.setString("Demo\n");
        version.setString("Version 1.0.0\n");

        Music.setString("Music : \n");
        Sound.setString("Sound effects : \n");

        return true;
    }
