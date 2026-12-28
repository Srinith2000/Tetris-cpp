//
// Created by Srinith on 28-12-2026.
//

#ifndef TETRIS_TRIAL_BOARD_H
#define TETRIS_TRIAL_BOARD_H
#include "raylib.h"

class Board {
    public:
        Board();
        void Initialize();
        void Draw();
        void printBoard();
        void setCell(int row, int column, int value);

        bool isCellFree(int row, int column) const;

        bool canPlace(const Board &board, int pieceRow, int pieceColumn);

        bool isRowFull(int row) const;

        void movingRowsDown(int fullRow);

        void clearFullRows();

    private:
        int rowSize;
        int columnSize;
        int cellSize;
        int board[20][10]{};
};

#endif //TETRIS_TRIAL_BOARD_H
