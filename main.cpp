#include <iostream>
#include "raylib.h"
#include "board.h"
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
    Board board = Board();
    constexpr int cellSize{ 30 };
    int pieceRow{ -1 };
    int pieceCol{ 3 };

    InitWindow(300,600,"Tetris");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {

        if (IsKeyPressed(KEY_RIGHT)) {
            pieceCol++;
            if (!board.canPlace(board,pieceRow, pieceCol)) {
                pieceCol--;
            }
        }
        if (IsKeyPressed(KEY_LEFT)) {
            pieceCol--;
            if (!board.canPlace(board,pieceRow, pieceCol)) {
                pieceCol++;
            }
        }
        if (IsKeyPressed(KEY_DOWN)) {
            pieceRow++;
            if (!board.canPlace(board,pieceRow, pieceCol)) {
                pieceRow--;
                board.setCell(pieceRow + 0, pieceCol + 1, 1);
                board.setCell(pieceRow + 1, pieceCol + 0, 1);
                board.setCell(pieceRow + 1, pieceCol + 1, 1);
                board.setCell(pieceRow + 1, pieceCol + 2, 1);
                pieceRow = -1;
                pieceCol = 3;

            }
        }
        if (EventTriggered(0.4)) {
            pieceRow++;
            if (!board.canPlace(board,pieceRow, pieceCol)) {
                pieceRow--;
                board.setCell(pieceRow + 0, pieceCol + 1, 1);
                board.setCell(pieceRow + 1, pieceCol + 0, 1);
                board.setCell(pieceRow + 1, pieceCol + 1, 1);
                board.setCell(pieceRow + 1, pieceCol + 2, 1);
                pieceRow = -1;
                pieceCol = 3;
            }
        }



        BeginDrawing();
        ClearBackground(BLACK);
        board.Draw();
        DrawRectangle((pieceCol + 1) * cellSize + 1, (pieceRow + 0) * cellSize + 1,
              cellSize - 1, cellSize - 1, RED);
        DrawRectangle((pieceCol + 0) * cellSize + 1, (pieceRow + 1) * cellSize + 1,
              cellSize - 1, cellSize - 1, RED);
        DrawRectangle((pieceCol + 1) * cellSize + 1, (pieceRow + 1) * cellSize + 1,
              cellSize - 1, cellSize - 1, RED);
        DrawRectangle((pieceCol + 2) * cellSize + 1, (pieceRow + 1) * cellSize + 1,
              cellSize - 1, cellSize - 1, RED);
        EndDrawing();


    }
    CloseWindow();
}

