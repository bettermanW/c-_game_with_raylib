#include "game.h"

Game::Game(/* args */)
{
}

Game::~Game()
{
    
}

void Game::Draw()
{
    spaceship.Draw();
}

void Game::Update()
{
}

void Game::HandleInput()
{
    if (IsKeyDown(KEY_LEFT))
    {
        spaceship.MoveLeft();
    }
    else if(IsKeyDown(KEY_RIGHT))
    {
        spaceship.MoveRight();
    }
}
