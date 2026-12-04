#include "MoveResult.h"
#include "PieceType.h"

int MoveResult::getPiece() const {
    return piece;
}

MoveCommand MoveResult::getCommand() const {
    return command;
}

const std::vector<std::pair<Coord, int>> &MoveResult::getDeletions() const {
    return deletions;
}
const std::vector<std::pair<Coord, int>> &MoveResult::getInsertions() const {
    return insertions;
}
const std::vector<std::pair<PieceType, bool>> &MoveResult::getDeletionMetadata() const {
    return deletionMetadata;
}
const std::vector<std::pair<PieceType, bool>> &MoveResult::getInsertionMetadata() const {
    return insertionMetadata;
}