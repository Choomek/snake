#ifndef SNAKE292778_SNAKE_H
#define SNAKE292778_SNAKE_H

#include <vector>

enum direction{east, west, north, south};

class Snake {
    int size;
    std::vector<std::pair<int, int>> wektorWspolrzednych;
    direction kierunek;
public:
    Snake(int length);
    void eat();
    void turnLeft();
    void turnRight();
    int getSize() const;
    void move();
    bool isColliding(int boardWidth, int boardHeight);
    std::pair<int, int> getHead() const;
    direction getKierunek() const;
    const std::vector<std::pair<int,int>>& getCialo();
};

#endif //SNAKE292778_SNAKE_H