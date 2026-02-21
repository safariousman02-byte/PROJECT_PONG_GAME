#include "Game.h"


Game::Game() {

    InitWindow(screenwidth, screenheight, "PONG GAME");
    SetTargetFPS(60);

    currentstate = GameState::MENU;
}

Game::~Game() {
    CloseWindow();
}

void Game::Update() {

    switch (currentstate) {

        case GameState::MENU:

            if (IsKeyPressed(KEY_ENTER)) currentstate = GameState::PLAYING;
        
        break;

        case GameState::PLAYING:

            if (IsKeyPressed(KEY_P)) currentstate = GameState::PAUSE;

        break;

        case GameState::PAUSE:

            if (IsKeyPressed(KEY_P)) currentstate = GameState::PLAYING;

    }
}

void Game::Draw() {

    BeginDrawing();
        ClearBackground(BLACK);

        switch(currentstate) {

            case GameState::SPLASH:

            break;

            case GameState::MENU:

                DrawText("PONG EVOLUTION", 400, 200, 40, (Color){ 255, 255, 255, 255 });
                DrawText("PRESS ENTER TO START", 420, 350, 20, RAYWHITE);

            break;

            case GameState::PAUSE:

                DrawText("PAUSE", 550, 300, 40, YELLOW);

            break;

            case GameState::PLAYING:

                DrawCircle(screenwidth/2, screenheight/2, 10, WHITE);
                DrawText("PRESS P TO PAUSE", 10, 10, 20, GRAY);

            break;
        }

    EndDrawing();

}

void Game::Run() {

    while (!WindowShouldClose()) {

        Update();
        Draw();

    }
}