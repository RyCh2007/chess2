#ifndef CONSTANTS_H
#define CONSTANTS_H

#include <vector>
#include "Coord.h"
#include "PieceTYpe.h"

namespace Constants{

    const int BOARD_SIZE_X = 8;
    const int BOARD_SIZE_Y = 8;

    const int PLAYER1 = 1;
    const int PLAYER2 = 2;

    const int BOARD_NULL_PIECE = -1;
    const PieceType n = PieceType::NULL_INIT;
    const PieceType P = PieceType::P, p = PieceType::p, N = PieceType::N, n = PieceType::n, B = PieceType::B, b = PieceType::b, 
    R = PieceType::R, r = PieceType::r, Q = PieceType::Q, q = PieceType::q, K = PieceType::K, k = PieceType::k, 

    const PieceType INIT_BOARDSTATE[BOARD_SIZE_Y][BOARD_SIZE_X] = 
    {
        {r, n, b, q, k, b, n, r},
        {p, p, p, p, p, p, p, p},
        {n, n, n, n, n, n, n, n},
        {n, n, n, n, n, n, n, n},
        {n, n, n, n, n, n, n, n},
        {n, n, n, n, n, n, n, n},
        {P, P, P, P, P, P, P, P},
        {R, N, B, Q, K, B, N, R}
    };

    const std::vector<Coord> BISHOP_MOVE_VECTORS = {Coord(1, 1), Coord(1, -1), Coord(-1, 1), Coord(-1, -1)};
    const std::vector<Coord> ROOK_MOVE_VECTORS = {Coord(1, 0), Coord(-1, 0), Coord(0, 1), Coord(0, -1)};
    const std::vector<Coord> QUEEN_MOVE_VECTORS = {Coord(1, 1), Coord(1, -1), Coord(-1, 1), Coord(-1, -1), 
        Coord(1, 0), Coord(-1, 0), Coord(0, 1), Coord(0, -1)};
    const std::vector<Coord> KNIGHT_MOVE_VECTORS = {Coord(1, 2), Coord(2, 1), Coord(2, -1), Coord(1, -2), Coord(-1, -2), 
        Coord(-2, -1), Coord(-2, 1), Coord(-1, 2)};
    const std::vector<Coord> KING_CASTLE_VECTORS = {Coord(2, 0), Coord(-2, 0)};


}

#endif