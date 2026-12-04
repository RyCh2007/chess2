#ifndef MOVE_COMMAND_H
#define MOVE_COMMAND_H

#include "Coord.h"
#include "MoveEncoder.h"

class MoveCommand {

    int piece;
    Coord start;
    Coord end;
    MoveEncoder moveEncoder;

    public:

    MoveCommand(int piece, const Coord &start, const Coord &end, const MoveEncoder &moveEncoder)
     : piece{piece}, start{start}, end{end}, moveEncoder{moveEncoder} {}
    
    int getPiece() const;
    Coord getStart() const;
    Coord getEnd() const;

};

#endif