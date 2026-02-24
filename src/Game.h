#pragma once 
#include <raylib.h>

#include "Paddle.h"

#include "Ball.h"

enum class GameState {
    SPLASH,
    MENU,
    PLAYING,
    GAMEOVER,
    PAUSE
};

class Game {

    public:
        Game();
        ~Game();

        void Run();

    private:
        void Update();
        void Draw();

        GameState currentstate;
        int screenwidth = 1200;
        int screenheight = 800;

        Paddle* player1;
        Paddle* player2;

        Ball* ball;

};