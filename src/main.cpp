#include <SFML/Graphics.hpp>
#include <cstdlib>
#include <ctime>

#include "../include/General.h"

using namespace sf;
using namespace std;

int main() {
    RenderWindow window(VideoMode({1500, 900}), "Crystal Dragon ");
    window.setFramerateLimit(120);

    srand((time(0)));

    GameApp app;
    if (!app.initialize(window)) {
        return 1;
    }

    while (window.isOpen()) {
        app.updateView(window);
        app.updateHover(window);
        app.updateAnimation();
        app.handleEvents(window);
        app.updateGame();
        app.render(window);
    }

    return 0;
}
