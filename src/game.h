#pragma once

#include "spaceship.h"

class Game
{
private:
    /* data */
    Spaceship spaceship;
public:
    Game(/* args */);
    ~Game();
    void Draw();
    void Update();
    void HandleInput();
};



