//
// Created by Srinith on 29-12-2026.
//

#ifndef TETRIS_TRIAL_GAME_H
#define TETRIS_TRIAL_GAME_H
#include "random.h"
#include "board.h"
#include "piece.h"

class Game {
    public:
        Game();

        void moveLeft(Board& board, Piece& piece);
        void moveRight(Board& board, Piece& piece);
        void moveDown(Board& board, Piece& piece);

        void Draw();
        Board board;
        Piece piece;
        Random random;
    private:


};

#endif //TETRIS_TRIAL_GAME_H
