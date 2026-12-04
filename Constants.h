#ifndef CONSTANTS_H
#define CONSTANTS_H

#include <vector>
#include "Piece.h"
#include "Pieces/Pawn.h"
#include "Pieces/Knight.h"
#include "Pieces/Bishop.h"
#include "Pieces/Rook.h"
#include "Pieces/Queen.h"
#include "Pieces/King.h"

namespace Constants{

    const int BOARD_SIZE_X = 8;
    const int BOARD_SIZE_Y = 8;

    const int PLAYER1 = 1;
    const int PLAYER2 = 2;

    const int BOARD_NULL_PIECE = -1;
    const int n = BOARD_NULL_PIECE;

    const int INIT_BOARDSTATE[BOARD_SIZE_Y][BOARD_SIZE_X] = 
    {
        {24, 25, 26, 27, 28, 29, 30, 31},
        {16, 17, 18, 19, 20, 21, 22, 23},
        {n, n, n, n, n, n, n, n},
        {n, n, n, n, n, n, n, n},
        {n, n, n, n, n, n, n, n},
        {n, n, n, n, n, n, n, n},
        {8, 9, 10, 11, 12, 13, 14, 15},
        {0, 1, 2, 3, 4, 5, 6, 7}
    };

    const int INIT_PIECECOUNT = 32;

    const Piece *P1 = new Pawn(PLAYER1), *P2 = new Pawn(PLAYER1), *P3 = new Pawn(PLAYER1), *P4 = new Pawn(PLAYER1), 
    *P5 = new Pawn(PLAYER1), *P6 = new Pawn(PLAYER1), *P7 = new Pawn(PLAYER1), *P8 = new Pawn(PLAYER1),
    *p1 = new Pawn(PLAYER2), *p2 = new Pawn(PLAYER2), *p3 = new Pawn(PLAYER2), *p4 = new Pawn(PLAYER2),
    *p5 = new Pawn(PLAYER2), *p6 = new Pawn(PLAYER2), *p7 = new Pawn(PLAYER2), *p8 = new Pawn(PLAYER2);
    const Piece *N1 = new Knight(PLAYER1), *N2 = new Knight(PLAYER1), *n1 = new Knight(PLAYER2), *n2 = new Knight(PLAYER2);
    const Piece *B1 = new Bishop(PLAYER1), *B2 = new Bishop(PLAYER1), *b1 = new Bishop(PLAYER2), *b2 = new Bishop(PLAYER2);
    const Piece *R1 = new Rook(PLAYER1), *R2 = new Rook(PLAYER1), *r1 = new Rook(PLAYER2), *r2 = new Rook(PLAYER2);
    const Piece *Q1 = new Queen(PLAYER1), *q1 = new Queen(PLAYER2);
    const Piece *K1 = new King(PLAYER1), *k1 = new King(PLAYER2);

    const Piece *INIT_PIECESET[INIT_PIECECOUNT] = {
        R1, N1, B1, Q1, K1, B2, N2, R2,
        P1, P2, P3, P4, P5, P6, P7, P8,
        p1, p2, p3, p4, p5, p6, p7, p8,
        r1, n1, b1, q1, k1, b2, n2, r2
    };

    const std::vector<Coord> BISHOP_MOVE_VECTORS = {Coord(1, 1), Coord(1, -1), Coord(-1, 1), Coord(-1, -1)};
    const std::vector<Coord> ROOK_MOVE_VECTORS = {Coord(1, 0), Coord(-1, 0), Coord(0, 1), Coord(0, -1)};
    const std::vector<Coord> QUEEN_MOVE_VECTORS = {Coord(1, 1), Coord(1, -1), Coord(-1, 1), Coord(-1, -1), 
        Coord(1, 0), Coord(-1, 0), Coord(0, 1), Coord(0, -1)};
    const std::vector<Coord> KNIGHT_MOVE_VECTORS = {Coord(1, 2), Coord(2, 1), Coord(2, -1), Coord(1, -2), Coord(-1, -2), 
        Coord(-2, -1), Coord(-2, 1), Coord(-1, 2)};


}

#endif