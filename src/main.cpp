#include <raylib.h>
#include "game.h"
#include "laser.h"
#include "obstacle.hpp"

int main()
{
    

    const int screenWidth = 800;
    const int screenHeight = 600;


    InitWindow(screenWidth, screenHeight, "my C++ space invaders");
    SetTargetFPS(60);

    Game game;

    while (!WindowShouldClose())
    {
        

        game.HandleInput();
        game.Update();
        BeginDrawing();
        ClearBackground(DARKGRAY);
        game.Draw();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}