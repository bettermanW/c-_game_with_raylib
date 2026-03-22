#pragma once

#include <raylib.h>

class Laser
{
private:
    /* data */
    Vector2 position;
    int speed;
    bool active;
public:
    Laser(Vector2 position, int speed);
    ~Laser();
    void Draw();
    void Update();
};

