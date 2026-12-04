#ifndef MOVE_RESULT_H
#define MOVE_RESULT_H

#include <vector>
#include <utility>
#include "MoveCommand.h"

class MoveResult {

    MoveCommand command;
    std::vector<std::pair<Coord, int>> insertions;
    std::vector<bool> metadata;

    public:

    MoveResult(const MoveCommand &command, std::vector<std::pair<Coord, int>> insertions, std::vector<bool> metadata)
     : command{command}, insertions{insertions}, metadata{metadata} {}
    
    int getPiece();
    MoveCommand getCommand(); 
    const std::vector<std::pair<Coord, int>> &getInsertions() const;
    const std::vector<bool> &getMetadata() const;

};

#endif