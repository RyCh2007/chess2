#ifndef PAWN_H
#define PAWN_H

#include "Piece.h"

class Pawn : public Piece {

    public:
    
    Pawn(const int colour) : Piece{colour} {}
    Pawn(const int colour, const bool moved) : Piece{colour, moved} {}

    virtual PieceType getType() const override;
    virtual bool validateMoveNaive(const Coord &c1, const Coord &c2) const override;
    virtual MoveCommand generateUnvalidatedMoveCommand(const Coord &c1, const Coord &c2) const override;
    virtual ListCommand generateUnvalidatedMoveCommands(const Coord &c1) const override;

    };

#endif
