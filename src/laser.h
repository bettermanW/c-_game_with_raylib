#pragma once

#include <raylib.h>

class Laser
{
private:
    /* data */
    Vector2 position;
    int speed;
    
public:
bool active;
    Laser(Vector2 position, int speed);
    ~Laser();
    void Draw();
    void Update();
    Rectangle getRect();
};

