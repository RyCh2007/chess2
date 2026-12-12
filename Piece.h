#ifndef PIECE_H
#define PIECE_H

#include <vector>
#include "Coord.h"
#include "PieceType.h"
#include "ListCommand.h"
#include "ErrorType.h"
#include "MoveEncoder.h"
#include "PieceArchetype.h"

class Piece {

    int player;
    bool moved = false;
    std::vector<PieceArchetype> archetypes;

    public:

    Piece(const int player) : player{player} {}
    Piece(const int player, const int moved) : player{player}, moved{moved} {}

    static Piece *CreatePiece(const PieceType &type); //only for board initialization

    int getPlayer() const;
    bool getMoved() const;
    void setMoved(const bool b);

    ErrorType validateMoveNaive(const Coord &c1, const Coord &c2, const PieceType &p) const;
    MoveCommand generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &promotion) const;
    ListCommand generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const;

    virtual PieceType getType() const = 0;
    // virtual ErrorType validateMoveByPieceNaive(const Coord &c1, const Coord &c2, const PieceType &promotion) const = 0;
    // virtual MoveCommand generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &promotion) const = 0;
    // virtual ListCommand generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const = 0;

};

#endif