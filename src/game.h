#pragma once

#include "spaceship.h"
#include "obstacle.hpp"
#include "alien.h"
#include "mysteryship.h"

class Game
{
private:
    /* data */
    Spaceship spaceship;
    void DeleteInactiveLasers();

    std::vector<Obstacle> obstacles;
    std::vector<Obstacle> CreateObstacles();
    std::vector<Alien> aliens;
    std::vector<Alien> CreateAliens();
    int aliensDirection;
    void MoveDownAliens(int distance);
    void MoveAliens();
    std::vector<Laser> alienLasers;
    constexpr static float alienLaserShootInterval = 0.35;
    float timeLastAlienFired;
    void AlienShootLaser();
    MysteryShip mysteryShip;

    float mysteryShipSpawnInterval;
    float timeLastSpawn;

    void CheckForCollisions();


public:
    Game(/* args */);
    ~Game();
    void Draw();
    void Update();
    void HandleInput();

};



