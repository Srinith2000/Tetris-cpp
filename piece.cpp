//
// Created by Srinith on 29-12-2026.
//

#include "piece.h"

Piece::Piece() {
    pieceRow = -1;
    pieceCol = 3;
    cellSize = 30;
    currentPiece = random.getNumber();
}

