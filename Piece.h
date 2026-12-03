#ifndef PIECE_H
#define PIECE_H

#include "Coord.h"
#include "PieceType.h"
#include "MoveCommandList.h"

class Piece {

    int colour;
    bool moved = false;

    public:

    Piece(const int colour);
    Piece(const int colour, const bool moved);

    int getColour() const;
    bool getMoved() const;
    void setMoved(bool moved);

    virtual PieceType getType() const = 0;
    virtual bool validateMoveNaive(const Coord &c1, const Coord &c2) const = 0;
    virtual MoveCommandList generateUnvalidatedMoveCommands(const Coord &c1) const = 0;

};

#endif