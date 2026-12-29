//
// Created by Srinith on 29-12-2026.
//

#ifndef TETRIS_TRIAL_PIECE_H
#define TETRIS_TRIAL_PIECE_H

#include "position.h"
#include "random.h"

class Piece {
    public:
        Piece();
            int pieceRow;
            int pieceCol;
            int cellSize;
            int currentPiece;
            Random random;

            static constexpr Position shape[7][4] {
            {{0,1},{1,0},{1,1},{1,2}},
            {{0,0},{0,1},{0,2},{0,3}},
            {{0,0},{0,1},{1,0},{1,1}},
            {{0,0},{1,0},{1,1},{1,2}},
            {{0,2},{1,0},{1,1},{1,2}},
            {{1,0},{1,1},{0,1},{0,2}},
            {{0,0},{0,1},{1,1},{1,2}}

    };
    private:

};

#endif //TETRIS_TRIAL_PIECE_H
