#pragma once

#include "spaceship.h"
#include "obstacle.hpp"

class Game
{
private:
    /* data */
    Spaceship spaceship;
    void DeleteInactiveLasers();

    std::vector<Obstacle> obstacles;
    std::vector<Obstacle> CreateObstacles();
public:
    Game(/* args */);
    ~Game();
    void Draw();
    void Update();
    void HandleInput();
};



