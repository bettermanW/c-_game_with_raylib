#include <raylib.h>
#include "game.h"

int main()
{
    

    const int screenWidth = 800;
    const int screenHeight = 600;


    InitWindow(screenWidth, screenHeight, "my C++ space invaders");
    SetTargetFPS(60);

    Game game;

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(DARKGRAY);

        game.Draw();
        game.HandleInput();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}