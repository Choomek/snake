//
// Created by c on 5/27/26.
//

#include "GameManager.h"
#include <unistd.h>

GameManager::GameManager(int rozmiar, int predkosc) : stan(running), plansza(rozmiar, rozmiar), wonz(2), rozmiar(rozmiar), predkosc(predkosc) {}

void GameManager::step() {
    wonz.move();
    if (wonz.isColliding(rozmiar,rozmiar))
    {
        stan=off;
        return;
    }
    if (wonz.getHead()==plansza.getFood())
    {
        wonz.eat();
        plansza.randFood();
    }
    plansza.updatePlansza(wonz);
}

gameState GameManager::getGameState() const{
    return stan;
}
Board &GameManager::getBoard() {
    return plansza;
}

Snake &GameManager::getSnake() {
    return wonz;
}

int GameManager::getPredkosc() const{
    return predkosc;
}

int GameManager::getRozmiar() const {
    return rozmiar;
}