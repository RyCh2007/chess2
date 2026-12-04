#ifndef BISHOP_H
#define BISHOP_H

#include "Piece.h"

class Bishop : public Piece {

    public:

    Bishop(const int colour);
    Bishop(const int colour, const bool moved);

    virtual PieceType getType() const override;
    virtual bool validateMoveNaive(const Coord &c1, const Coord &c2) const override;
    virtual MoveCommand generateUnvalidatedMoveCommand(const Coord &c1, const Coord &c2) const override;
    virtual ListCommand generateUnvalidatedMoveCommands(const Coord &c1) const override;

    };

#endif
