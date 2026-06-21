//
// Created by choomek on 6/16/26.
//

#include "SFMLMenu.h"

SFMLMenu::SFMLMenu(sf::RenderWindow &window): window(window) {
    if (!font.loadFromFile("sfmlAssets/font.ttf"))
    {
        font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf");
    }
}

void SFMLMenu::drawTittle() {
    sf::Text title;
    title.setFont(font);
    title.setString("SNAKE");
    title.setCharacterSize(70);
    title.setFillColor(sf::Color::Green);
    auto bounds = title.getLocalBounds();
    title.setPosition((600 - bounds.width) / 2, 50);
    window.draw(title);
}

void SFMLMenu::drawButton(std::string aboveText, std::string buttonText, int x, int y) {
    sf::RectangleShape rect;
    rect.setSize(sf::Vector2f(200, 60));
    rect.setPosition(x, y);
    rect.setFillColor(sf::Color(60, 60, 60));
    rect.setOutlineThickness(2);
    rect.setOutlineColor(sf::Color::White);
    window.draw(rect);
    sf::Text sfbuttonText;
    sfbuttonText.setFont(font);
    sfbuttonText.setString(buttonText);
    sfbuttonText.setCharacterSize(24);
    sfbuttonText.setFillColor(sf::Color::Green);
    auto btnBounds = sfbuttonText.getLocalBounds();
    sfbuttonText.setPosition(x + (200 - btnBounds.width) / 2,y + (60 - btnBounds.height) / 2 - 5);
    window.draw(sfbuttonText);
    sf::Text sfabovetext;
    sfabovetext.setFont(font);
    sfabovetext.setString(aboveText);
    sfabovetext.setCharacterSize(20);
    sfabovetext.setFillColor(sf::Color::Green);
    auto abBounds = sfabovetext.getLocalBounds();
    sfabovetext.setPosition(x + (200 - abBounds.width) / 2,y - 30);
    window.draw(sfabovetext);
}

void SFMLMenu::drawMenuWindow() {
    window.clear(sf::Color(30, 30, 30));
    std::string napisPredkosc;
    if (wybranaPredkosc == 400)
    {
        napisPredkosc = "Wolno";
    }
    else
    {
        napisPredkosc = "Szybko";
    }
    std::string napisRozmiar;
    if (wybranyRozmiar == 10)
    {
        napisRozmiar = "Mala";
    }
    else if (wybranyRozmiar == 15)
    {
        napisRozmiar = "Srednia";
    }
    else
    {
        napisRozmiar = "Duza";
    }
    drawTittle();
    drawButton("Kliknij aby rozpoczac","Zagraj w snake",200,220);
    drawButton("Predkosc",napisPredkosc,200,340);
    drawButton("Rozmiar Planszy",napisRozmiar,200,460);
    window.display();
}

void SFMLMenu::handleEvent(sf::Event& event) {
    if (event.type != sf::Event::MouseButtonPressed)
    {
        return;
    }
    sf::Vector2f m(event.mouseButton.x, event.mouseButton.y);
    auto kliknieto = [&](int x, int y, int w, int h)
    {
        return m.x >= x && m.x <= x+w && m.y >= y && m.y <= y+h;
    };
    if (kliknieto(200, 340, 200, 60))
    {
        if (wybranaPredkosc == 200)
        {
            wybranaPredkosc = 400;
        }
        else
        {
            wybranaPredkosc = 200;
        }
    }
    if (kliknieto(200, 460, 200, 60))
    {
        if (wybranyRozmiar == 10)
        {
            wybranyRozmiar = 15;
        }
        else if (wybranyRozmiar == 15)
        {
            wybranyRozmiar = 20;
        }
        else
        {
            wybranyRozmiar = 10;
        }
    }
    if (kliknieto(200, 220, 200, 60))
    {
        startKlikniety = true;
    }
}

bool SFMLMenu::czyZaczeto() {
    return startKlikniety;
}

int SFMLMenu::getWybranaPredkosc() const {
    return wybranaPredkosc;
}

int SFMLMenu::getWybranyRozmiar() const {
    return wybranyRozmiar;
}