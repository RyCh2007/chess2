#ifndef PIECE_ARCHETYPE_H
#define PIECE_ARCHETYPE_H

#include "MoveEncoder.h"
#include "GeometryType.h"
#include "Coord.h"
#include "ErrorType.h"
#include "MoveCommand.h"
#include "ListCommand.h"

class PieceArchetype {

    MoveEncoder encoder;
    GeometryType geo;
    bool rangeConstrained; 
    int minRange;
    int maxRange;
    int rangeIncrement = 1;

    public:

    PieceArchetype(const MoveEncoder encoder, const GeometryType geo, const bool rangeConstrained, const int minRange, const int maxRange)
     : encoder{encoder}, geo{geo}, rangeConstrained{rangeConstrained}, minRange{minRange}, maxRange{maxRange} {}

    ErrorType validateMoveByArchetypeNaive(const int player, const Coord &c1, const Coord &c2, const PieceType &promotion) const;
    MoveCommand generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &promotion) const;
    ListCommand generateUnvalidatedMoveCommands(const int player, const int piece, const Coord &c1) const;

    static Coord getForward(const int player);


};

#endif
