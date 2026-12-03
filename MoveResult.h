#ifndef MOVERESULT_H
#define MOVERESULT_H

#include <vector>
#include <utility>
#include "MoveCommand.h"

class MoveResult {

    MoveCommand command;
    std::vector<std::pair<Coord, int>> insertions;

    public:

    MoveResult(const MoveCommand &command, std::vector<std::pair<Coord, int>> insertions)
     : command{command}, insertions{insertions} {}
    int getPiece();
    MoveCommand getCommand();

};

#endif