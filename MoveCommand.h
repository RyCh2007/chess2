#ifndef MOVE_COMMAND_H
#define MOVE_COMMAND_H

#include "Coord.h"

class MoveCommand {

    int piece;
    Coord start;
    Coord end;

    public:

    MoveCommand(int piece, const Coord &start, const Coord &end) : piece{piece}, start{start}, end{end} {}
    int getPiece();

};

#endif