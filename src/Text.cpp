#include "../include/Text.h"

using namespace sf;

    GameText::GameText()
        : scoreText(fontBernhc, "", 45),
        highScoreText(fontBernhc, "", 45),
        scoreResult1(fontBernhc, "", 40),
        scoreResult2(fontBernhc, "", 40),
        loadingText(fontBernhc, "", 100),
        
        demo(fontGeorgia, "", 30),
        version(fontGeorgia, "", 30) {}


        bool GameText::load() {

            // Load font

                if (!fontBernhc.openFromFile("fonts/BERNHC.TTF")) {
                    return false;
                }

                if (!fontGeorgia.openFromFile("fonts/georgia.ttf")) {
                    return false;
                }

            // Text

                demo.setPosition({20, 850});
                version.setPosition({1300, 850});

                loadingText.setPosition({600, 450});

                scoreText.setPosition({190.f, 185.f});
                highScoreText.setPosition({140.f, 55.f});

                scoreText.setFillColor(Color(135, 206, 235));
                highScoreText.setFillColor(Color(135, 206, 235));

                scoreResult1.setPosition({1150.f, 330.f});
                scoreResult2.setPosition({1175.f, 430.f});

                scoreResult1.setFillColor(Color(135, 206, 235));
                scoreResult2.setFillColor(Color(135, 206, 235));

                return true;
        }
