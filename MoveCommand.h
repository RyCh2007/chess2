#ifndef MOVE_COMMAND_H
#define MOVE_COMMAND_H

#include "Coord.h"
#include "MoveEncoder.h"

class MoveCommand {

    int piece;
    Coord start;
    Coord end;
    MoveEncoder MoveEncoder;

    public:

    MoveCommand(int piece, const Coord &start, const Coord &end) : piece{piece}, start{start}, end{end} {}
    
    int getPiece();

};

#endif