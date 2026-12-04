#ifndef MOVE_RESULT_H
#define MOVE_RESULT_H

#include <vector>
#include <utility>
#include "MoveCommand.h"
#include "PieceType.h"

class MoveResult {

    int piece;
    MoveCommand command;
    std::vector<std::pair<Coord, int>> insertions;
    std::vector<std::pair<PieceType, bool>> insertionMetadata;
    std::vector<std::pair<Coord, int>> deletions;
    std::vector<std::pair<PieceType, bool>> deletionMetadata;

    public:

    MoveResult(const int piece, const MoveCommand &command, const std::vector<std::pair<Coord, int>> &insertions, 
    std::vector<std::pair<PieceType, bool>> &insertionMetadata, const std::vector<std::pair<Coord, int>> &deletions, 
    std::vector<std::pair<PieceType, bool>> &deletionMetadata)
     : piece{piece}, command{command}, insertions{insertions}, insertionMetadata{insertionMetadata}, 
     deletions{deletions}, deletionMetadata{deletionMetadata} {}
    
    int getPiece() const;
    MoveCommand getCommand() const; 
    const std::vector<std::pair<Coord, int>> &getInsertions() const;
    const std::vector<std::pair<PieceType, bool>> &getInsertionMetadata() const;
    const std::vector<std::pair<Coord, int>> &getDeletions() const;
    const std::vector<std::pair<PieceType, bool>> &getDeletionMetadata() const;

};

#endif