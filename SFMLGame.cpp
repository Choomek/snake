//
// Created by choomek on 6/16/26.
//

#include "SFMLGame.h"
SFMLGame::SFMLGame(sf::RenderWindow &window, int rozmiar, int predkosc) : window(window), gameManager(rozmiar, predkosc){
    if (!font.loadFromFile("sfmlAssets/font.ttf"))
    {
        font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf");
    }
}

void SFMLGame::handleInput(sf::Event& event){
    if (event.type != sf::Event::KeyPressed)
    {
        return;
    }
    direction d = gameManager.getSnake().getKierunek();
    if (buforKierunku)
    {
        return;
    }
    switch (event.key.code) {
        case sf::Keyboard::Left:
            if (d==north)
            {
                gameManager.getSnake().turnLeft();
            }
            if (d==west)
            {}
            if (d==south)
            {
                gameManager.getSnake().turnRight();
            }
            if (d==east)
            {}
            break;
        case sf::Keyboard::Right:
            if (d==north)
            {
                gameManager.getSnake().turnRight();
            }
            if (d==west)
            {}
            if (d==south)
            {
                gameManager.getSnake().turnLeft();
            }
            if (d==east)
            {}
            break;
        case sf::Keyboard::Up:
            if (d==north)
            {}
            if (d==west)
            {
                gameManager.getSnake().turnRight();
            }
            if (d==south)
            {}
            if (d==east)
            {
                gameManager.getSnake().turnLeft();
            }
            break;
        case sf::Keyboard::Down:
            if (d==north)
            {}
            if (d==west)
            {
                gameManager.getSnake().turnLeft();
            }
            if (d==south)
            {}
            if (d==east)
            {
                gameManager.getSnake().turnRight();
            }
            break;
        default:
            break;
    }
    buforKierunku=true;
}

void SFMLGame::update(){
    int predkosc = gameManager.getPredkosc();
    if (gameManager.getGameState() == off)
    {
        return;
    }
    sf::Time czas = zegarGry.getElapsedTime();
    if (czas.asMilliseconds()>=predkosc)
    {
        buforKierunku = false;
        gameManager.step();
        zegarGry.restart();
    }
}

void SFMLGame::renderGameOver() {
    sf::Vector2u size = window.getSize();
    sf::Text looseText;
    looseText.setFont(font);
    looseText.setString("            Game Over\nNacisnij dowolny przycisk");
    looseText.setCharacterSize(size.x / 18);
    looseText.setFillColor(sf::Color::White);
    sf::FloatRect bounds = looseText.getLocalBounds();
    looseText.setOrigin(bounds.width / 2.f, bounds.height / 2.f);
    looseText.setPosition(size.x / 2.f, size.y / 2.f);
    window.draw(looseText);
}

void SFMLGame::render(){
    const Board &plansza = gameManager.getBoard();
    int row = plansza.getPlansza().size();
    int col = plansza.getPlansza()[0].size();
    for (int r=0; r<row; r++)
    {
        for (int c=0; c<col; c++)
        {
            sf::RectangleShape kafelek(sf::Vector2f(ROZMIAR_KAFELKA, ROZMIAR_KAFELKA));
            kafelek.setPosition(c * ROZMIAR_KAFELKA, r * ROZMIAR_KAFELKA);
            if(plansza.getPlansza()[r][c]=='F')
            {
                kafelek.setFillColor(sf::Color::Red);
            }
            if(plansza.getPlansza()[r][c]=='S')
            {
                kafelek.setFillColor(sf::Color::Green);
            }
            if(plansza.getPlansza()[r][c]=='_')
            {
                kafelek.setFillColor(sf::Color(50, 50, 50));
            }
            window.draw(kafelek);
        }
    }
    if (gameManager.getGameState()==off) {
        renderGameOver();
    }
}

const GameManager &SFMLGame::getGameManager() {
    return gameManager;
}
