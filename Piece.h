#ifndef PIECE_H
#define PIECE_H

#include "Coord.h"
#include "PieceType.h"
#include "ListCommand.h"
#include "ErrorType.h"

class Piece {

    int player;
    bool moved = false;

    public:

    Piece(const int player) : player{player} {}
    Piece(const int player, const int moved) : player{player}, moved{moved} {}

    int getPlayer() const;
    bool getMoved() const;
    void setMoved(const bool b);

    virtual PieceType getType() const = 0;
    virtual ErrorType validateMoveNaive(const Coord &c1, const Coord &c2, const PieceType &p) const = 0;
    virtual MoveCommand generateUnvalidatedMoveCommand(const Coord &c1, const Coord &c2, const PieceType &p) const = 0;
    virtual ListCommand generateUnvalidatedMoveCommands(const Coord &c1) const = 0;

};

#endif