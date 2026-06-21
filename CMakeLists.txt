cmake_minimum_required(VERSION 3.27)
project(untitled1)

set(CMAKE_CXX_STANDARD 17)

find_package(SFML 2.6 COMPONENTS graphics window system REQUIRED)

add_executable(untitled1
        main.cpp
        GameManager.cpp
        Board.cpp
        Snake.cpp
        SFMLController.cpp
        SFMLController.h
        SFMLGame.cpp
        SFMLGame.h
        SFMLMenu.cpp
        SFMLMenu.h
)

target_link_libraries(untitled1 sfml-graphics sfml-window sfml-system)