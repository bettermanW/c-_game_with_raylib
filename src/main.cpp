#include <raylib.h>
#include "game.h"
#include "laser.h"

int main()
{
    

    const int screenWidth = 800;
    const int screenHeight = 600;


    InitWindow(screenWidth, screenHeight, "my C++ space invaders");
    SetTargetFPS(60);

    Game game;
    Laser laser = Laser({100, 100}, 7);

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