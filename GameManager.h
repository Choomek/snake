//
// Created by c on 5/27/26.
//

#ifndef UNTITLED1_GAMEMANAGER_H
#define UNTITLED1_GAMEMANAGER_H

#include "Board.h"
#include "Snake.h"

enum gameState {running, off};

class GameManager {
    Board plansza;
    Snake wonz;
    gameState stan;
    int predkosc;
    int rozmiar;
public:
    GameManager(int rozmiar, int predkosc);
    void step();
    gameState getGameState() const;
    Snake &getSnake();
    Board &getBoard();
    int getPredkosc() const;
    int getRozmiar() const;
};


#endif //UNTITLED1_GAMEMANAGER_H
