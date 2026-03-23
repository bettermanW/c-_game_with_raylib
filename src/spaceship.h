#pragma once
#include <raylib.h>
#include "laser.h"
#include "vector"

class Spaceship
{
    public:
        Spaceship();
        ~Spaceship();
        void Draw();
        void MoveLeft();
        void MoveRight();
        void FireLaser();
        std::vector<Laser> lasers; // 建立一个元素师Laser的容器
    private:
        Texture2D image;
        Vector2 position;
        double lastFireTime;

};