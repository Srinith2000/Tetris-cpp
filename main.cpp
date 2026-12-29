#include <iostream>
#include "raylib.h"
#include "board.h"
#include "position.h"
#include "random.h"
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
    Random random = Random();
    constexpr int cellSize{ 30 };
    int pieceRow{ -1 };
    int pieceCol{ 3 };

    InitWindow(300,600,"Tetris");
    SetTargetFPS(60);
    int currentPiece = random.getNumber();
    const Position shape[7][4] {
        {{0,1},{1,0},{1,1},{1,2}},
        {{0,0},{0,1},{0,2},{0,3}},
        {{0,0},{0,1},{1,0},{1,1}},
        {{0,0},{1,0},{1,1},{1,2}},
        {{0,2},{1,0},{1,1},{1,2}},
        {{1,0},{1,1},{0,1},{0,2}},
        {{0,0},{0,1},{1,1},{1,2}}

    };
    while (!WindowShouldClose()) {


        if (IsKeyPressed(KEY_RIGHT)) {
            pieceCol++;
            if (!board.canPlace(shape[currentPiece],pieceRow, pieceCol)) {
                pieceCol--;
            }
        }
        if (IsKeyPressed(KEY_LEFT)) {
            pieceCol--;
            if (!board.canPlace(shape[currentPiece],pieceRow, pieceCol)) {
                pieceCol++;
            }
        }
        if (IsKeyPressed(KEY_DOWN)) {
            pieceRow++;
            if (!board.canPlace(shape[currentPiece],pieceRow, pieceCol)) {
                pieceRow--;
                for ( const Position& square : shape[currentPiece]) {
                    board.setCell(pieceRow + square.row, pieceCol + square.column, 1);
                }

                pieceRow = -1;
                pieceCol = 3;
                currentPiece = random.getNumber();
                board.clearFullRows();

            }
        }
        if (EventTriggered(0.4)) {
            pieceRow++;
            if (!board.canPlace(shape[currentPiece],pieceRow, pieceCol)) {
                pieceRow--;
                for ( const Position& square : shape[currentPiece]) {
                    board.setCell(pieceRow + square.row, pieceCol + square.column, 1);
                }
                pieceRow = -1;
                pieceCol = 3;
                currentPiece = random.getNumber();
                board.clearFullRows();
            }
        }



        BeginDrawing();
        ClearBackground(BLACK);
        board.Draw();
        for (const Position& square : shape[currentPiece]) {
            DrawRectangle((pieceCol + square.column) * cellSize + 1, (pieceRow + square.row) * cellSize + 1, cellSize - 1, cellSize - 1, RED);
        }
        EndDrawing();


    }
    CloseWindow();
}

