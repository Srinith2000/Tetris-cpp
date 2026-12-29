//
// Created by Srinith on 28-12-2026.
//

#include "board.h"

#include "position.h"

#include <iostream>

#include "raylib.h"

Board::Board()
{
    rowSize = 20;
    columnSize = 10;
    cellSize = 30;
    Initialize();
}

const Color colors[]{
    DARKBLUE,
    RED,
    GREEN,
};

void Board::Initialize()
{
    for (int row = 0; row < rowSize; row++) {
        for (int column = 0; column < columnSize; column++) {
            board[row][column] = 0;
        }
    }

}

void Board::Draw() {
    for (int row = 0; row < rowSize; row++) {
        for (int column = 0; column < columnSize; column++) {
            int number = board[row][column];
            DrawRectangle(column * cellSize + 1, row * cellSize + 1, cellSize - 1, cellSize - 1, cellColors[number]);
        }
    }
}

void Board::printBoard()
{
    for (int row = 0; row < rowSize; row++) {
        for (int column = 0; column < columnSize; column++) {
            std::cout << board[row][column] << " ";
        }
    }
}

void Board::setCell(int row, int column, int value)
{
    if (row >= 0 && row < rowSize && column >= 0 && column < columnSize) {
        board[row][column] = value;
    }
    return;
}

bool Board::isCellFree(int row, int column) const
{
    if (row < 0 || row > 19 || column < 0 || column > 9) {
        return false;
    }
    if (board[row][column] != 0) {
        return false;
    }

    return true;
}

bool Board::canPlace(const Position (&shape)[4], int pieceRow, int pieceColumn) const {

    for ( const Position& square : shape) {
        if (!isCellFree(pieceRow + square.row, pieceColumn + square.column)) {
            return false;
        }
    }
    return true;

}

bool Board::isRowFull(int row) const {
    for (int column = 0; column < columnSize; column++) {
        if (board[row][column] == 0) {
            return false;
        }
    }
    return true;
}

void Board::movingRowsDown(int fullRow) {
    for (int row = fullRow; row > 0; row--) {
        for (int column = 0; column < columnSize; column++) {
            board[row][column] = board[row - 1][column];
        }
    }
    for (int column = 0; column < columnSize; column++) {
        board[0][column] = 0;
    }
}

void Board::clearFullRows() {
    for (int row = 0; row < rowSize; row++) {
        if (isRowFull(row)) {
            movingRowsDown(row);
        }
    }
}