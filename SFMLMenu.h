//
// Created by choomek on 6/16/26.
//

#ifndef UNTITLED1_SFMLMENU_H
#define UNTITLED1_SFMLMENU_H
#include <SFML/Graphics.hpp>
#include <string>
#include <iostream>

class SFMLMenu {
    sf::RenderWindow &window;
    sf::Font font;
    int wybranyRozmiar=15;
    int wybranaPredkosc=400;
    bool startKlikniety = false;
public:
    SFMLMenu(sf::RenderWindow &window);
    void drawTittle();
    void drawMenuWindow();
    void drawButton(std::string aboveText, std::string buttonText, int x, int y);
    void handleEvent(sf::Event& even);
    bool czyZaczeto();
    int getWybranaPredkosc() const;
    int getWybranyRozmiar() const;
};


#endif //UNTITLED1_SFMLMENU_H
