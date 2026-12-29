//
// Created by Srinith on 29-12-2026.
//

#include "game.h"
Game::Game() {

}



void Game::moveLeft(Board& board,Piece& piece) {
    piece.pieceCol--;
    if (!board.canPlace(piece.shape[piece.currentPiece],piece.pieceRow, piece.pieceCol)) {
        piece.pieceCol++;
    }
}

void Game::moveRight(Board& board,Piece& piece) {
    piece.pieceCol++;
    if (!board.canPlace(piece.shape[piece.currentPiece],piece.pieceRow, piece.pieceCol)) {
        piece.pieceCol--;
    }
}

void Game::moveDown(Board& board,Piece& piece) {
    piece.pieceRow++;
    if (!board.canPlace(piece.shape[piece.currentPiece],piece.pieceRow, piece.pieceCol)) {
        piece.pieceRow--;
        for ( const Position& square : piece.shape[piece.currentPiece]) {
            board.setCell(piece.pieceRow + square.row, piece.pieceCol + square.column, piece.currentPiece + 1);
        }
        piece.pieceRow = -1;
        piece.pieceCol = 3;
        piece.currentPiece = random.getNumber();
        board.clearFullRows();

    }
}

void Game::Draw() {
    board.Draw();
    for (const Position& square : piece.shape[piece.currentPiece]) {
        DrawRectangle((piece.pieceCol + square.column) * piece.cellSize + 1, (piece.pieceRow + square.row) * piece.cellSize + 1, piece.cellSize - 1, piece.cellSize - 1, cellColors[piece.currentPiece + 1]);
    }
}