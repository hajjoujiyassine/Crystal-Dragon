#include <SFML/Graphics.hpp>
#include <cstdlib>
#include <ctime>
#include <iostream>

#include "../include/Config.h"

using namespace sf;
using namespace std;

int main() {
    
    RenderWindow window(VideoMode({1500, 900}), "Crystal Dragon ");
    window.setFramerateLimit(120);

    Image icon;

    if (!icon.loadFromFile("image/Logo/Logo.png")) {
        cout << "Error loading icon\n";
    } else {
        window.setIcon(icon);
    }

    srand((time(0)));

    GameApp app;

    if (!app.Frame(window)) {
        return 1;
    }

    while (window.isOpen()) {
        app.View(window);
        app.Hover(window);
        app.Animation();
        app.Events(window);
        app.Game();
        app.Render(window);
    }

    return 0;
}
