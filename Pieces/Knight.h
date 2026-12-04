#ifndef KNIGHT_H
#define KNIGHT_H

#include "Piece.h"

class Knight : public Piece {

    public:
    
    Knight(const int colour) : Piece{colour} {}
    Knight(const int colour, const bool moved) : Piece{colour, moved} {}

    virtual PieceType getType() const override;
    virtual bool validateMoveNaive(const Coord &c1, const Coord &c2) const override;
    virtual MoveCommand generateUnvalidatedMoveCommand(const Coord &c1, const Coord &c2) const override;
    virtual ListCommand generateUnvalidatedMoveCommands(const Coord &c1) const override;


    };

#endif
