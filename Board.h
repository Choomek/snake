//
// Created by c on 5/27/26.
//

#ifndef SNAKE292778_BOARD_H
#define SNAKE292778_BOARD_H

#include <vector>
#include <cstdlib>

class Snake;

class Board {
    int row, col;
    std::pair<int, int> jedzenie;
    std::vector<std::vector<char>> plansza;
public:
    Board(int row, int col);
    void randFood();
    void clearBoard();
    void setSnake(Snake& snake);
    int getRow() const;
    int getCol() const;
    std::pair<int, int> getFood() const;
    const std::vector<std::vector<char>>& getPlansza() const;
    void updatePlansza(Snake& snake);
};

#endif //SNAKE292778_BOARD_H