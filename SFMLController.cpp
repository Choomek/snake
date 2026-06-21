//
// Created by choomek on 6/16/26.
//

#include "SFMLController.h"

SFMLController::SFMLController() : window(sf::VideoMode(600, 600), "Snake") {}

void SFMLController::run() {
    while (window.isOpen())
    {
        SFMLMenu menu(window);
        window.setSize(sf::Vector2u(600, 600));
        window.setView(sf::View(sf::FloatRect(0, 0, 600, 600)));
        while (window.isOpen() && !menu.czyZaczeto())
        {
            sf::Event event;
            while (window.pollEvent(event))
            {
                if (event.type == sf::Event::Closed) window.close();
                menu.handleEvent(event);
            }
            menu.drawMenuWindow();
        }
        int rozmiar = menu.getWybranyRozmiar();
        int predkosc = menu.getWybranaPredkosc();
        int rozmiarOkna = rozmiar * 40;
        window.setSize(sf::Vector2u(rozmiarOkna, rozmiarOkna));
        window.setView(sf::View(sf::FloatRect(0, 0, rozmiarOkna, rozmiarOkna)));
        SFMLGame gra(window, rozmiar, predkosc);
        bool powrotDoMenu = false;
        while (window.isOpen() && !powrotDoMenu)
        {
            sf::Event event;
            while (window.pollEvent(event))
            {
                if (event.type == sf::Event::Closed) window.close();
                gra.handleInput(event);
                if (gra.getGameManager().getGameState() == off &&
                    event.type == sf::Event::KeyPressed)
                {
                    powrotDoMenu = true;
                }
            }
            gra.update();
            window.clear(sf::Color::Black);
            gra.render();
            window.display();
        }
    }
}