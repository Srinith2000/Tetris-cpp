#include <iostream>
#include "raylib.h"
#include "board.h"
#include "position.h"
#include "random.h"
#include "game.h"
#include "cmake-build-debug/_deps/raylib-src/src/raylib.h"

double lastUpdateTime = 0;

bool EventTriggered(double Interval) {
    double currentTime = GetTime();
    if (currentTime - lastUpdateTime >= Interval) {
        lastUpdateTime = currentTime;
        return true;
    }
    return false;
}
int main()
{

    Game game = Game();

    InitWindow(300,600,"Tetris");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {


        if (IsKeyPressed(KEY_RIGHT)) {
            game.moveRight(game.board,game.piece);
        }
        if (IsKeyPressed(KEY_LEFT)) {
            game.moveLeft(game.board,game.piece);
        }
        if (IsKeyPressed(KEY_DOWN)) {
            game.moveDown(game.board,game.piece);
        }
        if (EventTriggered(0.4)) {
            game.moveDown(game.board,game.piece);
        }

        BeginDrawing();
        ClearBackground(BLACK);
        game.Draw();
        EndDrawing();
        
    }
    CloseWindow();
}

