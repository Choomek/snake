#include "Snake.h"
#include <iostream>


Snake::Snake(int length) {
    size = length;
    for (int i = 0; i < size; i++)
    {
        wektorWspolrzednych.push_back({i, 0});
    }
    kierunek = east;
}

void Snake::move() {
    int x = wektorWspolrzednych.front().first;
    int y = wektorWspolrzednych.front().second;
    switch (kierunek)
    {
        case east:
            x++;
            break;
        case west:
            x--;
            break;
        case north:
            y--;
            break;
        case south:
            y++;
            break;
    }
    wektorWspolrzednych.insert(wektorWspolrzednych.begin(), {x, y});
    wektorWspolrzednych.pop_back();
}


int Snake::getSize() const{
    return size;
}

void Snake::eat() {
    size++;
    wektorWspolrzednych.push_back(wektorWspolrzednych.back());
}

void Snake::turnLeft() {
    switch (kierunek)
    {
        case east:
            kierunek=north;
            break;
        case west:
            kierunek=south;
            break;
        case north:
            kierunek=west;
            break;
        case south:
            kierunek=east;
            break;
    }
}

void Snake::turnRight() {
    switch (kierunek)
    {
        case east:
            kierunek=south;
            break;
        case west:
            kierunek=north;
            break;
        case north:
            kierunek=east;
            break;
        case south:
            kierunek=west;
            break;
    }
}

bool Snake::isColliding(int boardWidth, int boardHeight) {
    int x = wektorWspolrzednych.front().first;
    int y = wektorWspolrzednych.front().second;
    if (x<0 || x>=boardWidth || y<0 || y>=boardHeight)
    {
        return true;
    }
    for (int i=1; i<wektorWspolrzednych.size(); i++)
    {
        if (wektorWspolrzednych.front()==wektorWspolrzednych[i])
        {
            return true;
        }
    }
    return false;
}

std::pair<int, int> Snake::getHead() const{
    int x = wektorWspolrzednych.front().first;
    int y = wektorWspolrzednych.front().second;
    return {x, y};
}

direction Snake::getKierunek() const {
    return kierunek;
}

const std::vector<std::pair<int,int>>& Snake::getCialo() {
    return wektorWspolrzednych;
}