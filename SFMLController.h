//
// Created by choomek on 6/16/26.
//

#ifndef UNTITLED1_SFMLCONTROLLER_H
#define UNTITLED1_SFMLCONTROLLER_H


#include <SFML/Graphics.hpp>
#include "SFMLGame.h"
#include "SFMLMenu.h"



class SFMLController {
    sf::RenderWindow window;
public:
    SFMLController();
    void run();
};


#endif //UNTITLED1_SFMLCONTROLLER_H
