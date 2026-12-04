#ifndef BISHOP_H
#define BISHOP_H

#include "Piece.h"

class Bishop : public Piece {

    public:

    Bishop(const int colour) : Piece{colour} {}
    Bishop(const int colour, const bool moved) : Piece{colour, moved} {}

    PieceType getType() const override;
    ErrorType validateMoveByPieceNaive(const Coord &c1, const Coord &c2,  const PieceType &p) const override;
    MoveCommand generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &p) const override;
    ListCommand generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const override;

    };

#endif
