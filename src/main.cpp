#include <raylib.h>
#include "spaceship.h"

int main()
{
    

    const int screenWidth = 800;
    const int screenHeight = 600;


    InitWindow(screenWidth, screenHeight, "my C++ space invaders");
    SetTargetFPS(60);

    Spaceship spaceship;

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(DARKGRAY);

        spaceship.Draw();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}