#ifndef MOVE_COMMAND_H
#define MOVE_COMMAND_H

#include "Coord.h"
#include "MoveEncoder.h"
#include "PieceType.h"

class MoveCommand {

    int piece;
    Coord start;
    Coord end;
    PieceType promotion;
    MoveEncoder moveEncoder;

    public:

    MoveCommand(int piece, const Coord &start, const Coord &end, const PieceType &promotion, const MoveEncoder &moveEncoder)
     : piece{piece}, start{start}, end{end}, promotion{promotion}, moveEncoder{moveEncoder} {}
    
    int getPiece() const;
    Coord getStart() const;
    Coord getEnd() const;
    PieceType getPromotion() const;

};

#endif