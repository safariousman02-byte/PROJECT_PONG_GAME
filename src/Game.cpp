#include "Game.h"

#include "Paddle.h"

#include "Ball.h"


Game::Game() {

    InitWindow(screenwidth, screenheight, "PONG GAME");
    SetTargetFPS(60);

    currentstate = GameState::MENU;

    Paddle* player1;
    Paddle* player2;
    Ball* ball;
}

Game::~Game() {

    delete player1;
    delete player2;
    delete ball;

    CloseWindow();
}

void Game::Update() {

    switch (currentstate) {

        case GameState::MENU:

            if (IsKeyPressed(KEY_ENTER)) currentstate = GameState::PLAYING;
        
        break;

        case GameState::PLAYING:

            if (IsKeyPressed(KEY_P)) currentstate = GameState::PAUSE;

            ball->Update();

            player1->Update(KEY_W, KEY_S);
            player2->Update(KEY_UP, KEY_DOWN);

            if (CheckCollisionCircleRec(ball->Getposition(), ball->GetRadius(), player1->GetRect())) {
                ball->Bouncex();
            }

            if (CheckCollisionCircleRec(ball->Getposition(), ball->GetRadius(), player2->GetRect())) {
                ball->Bouncex();
            }

            if (ball->Getposition().x < 0 || ball->Getposition().x > GetScreenWidth()) {
                ball->Reset(GetScreenWidth()/2, GetScreenHeight()/2);
            }

            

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

                DrawText("PRESS P TO PAUSE", 10, 10, 20, GRAY);

                player1->Draw();
                player2->Draw();
                ball->Draw();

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