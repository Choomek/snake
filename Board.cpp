//
// Created by c on 5/27/26.
//

#include "Board.h"
#include "Snake.h"

Board::Board(int row, int col) : row(row), col(col), plansza(row, std::vector<char>(col, '_')) {
    randFood();
}

void Board::randFood() {
    int xF = rand()%col;
    int yF = rand()%row;
    while(plansza[yF][xF] == 'S')
    {
        xF = rand()%col;
        yF = rand()%row;
    }
    jedzenie={xF, yF};
    plansza[yF][xF]='F';
}

void Board::clearBoard() {
    for (int r=0; r<row; r++)
    {
        for (int c=0; c<col; c++)
        {
            plansza[r][c] = '_';
        }
    }
}

void Board::setSnake(Snake& snake) {
    for (auto& fragment : snake.getCialo())
    {
        plansza[fragment.second][fragment.first] = 'S';
    }
}

int Board::getRow() const {
    return row;
}

int Board::getCol() const {
    return col;
}

std::pair<int,int> Board::getFood() const {
    return jedzenie;
}

const std::vector<std::vector<char>>& Board::getPlansza() const {
    return plansza;
}

void Board::updatePlansza(Snake& snake) {
    clearBoard();
    setSnake(snake);
    plansza[jedzenie.second][jedzenie.first] = 'F';
}