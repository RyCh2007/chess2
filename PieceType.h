#ifndef PIECE_TYPE_H
#define PIECE_TYPE_H

enum class PieceType {
    Pawn,
    King,
    Queen,
    Knight,
    Bishop,
    Rook,
    NULL_PROMOTION,
    P, p, N, n, B, b, R, r, Q, q, K, k, NULL_INIT //PieceTypes for board initialization

};

#endif
