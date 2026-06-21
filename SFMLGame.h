//
// Created by choomek on 6/16/26.
//

#ifndef UNTITLED1_SFMLGAME_H
#define UNTITLED1_SFMLGAME_H

#include <SFML/Graphics.hpp>
#include "GameManager.h"

class SFMLGame {
    static const int ROZMIAR_KAFELKA = 40;
    GameManager gameManager;
    sf::RenderWindow& window;
    sf::Clock zegarGry;
    sf::Font font;
    bool buforKierunku;
public:
    SFMLGame(sf::RenderWindow& window, int rozmiar=15, int predkosc=700);
    void handleInput(sf::Event& event);
    void update();
    void render();
    void renderGameOver();
    const GameManager& getGameManager();
};

#endif //UNTITLED1_SFMLGAME_H
