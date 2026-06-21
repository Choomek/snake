#include <iostream>
#include "Board.h"
#include "GameManager.h"
#include "SFMLController.h"

int main() {
    srand(time(nullptr));
    SFMLController controller;
    controller.run();
    return 0;
}