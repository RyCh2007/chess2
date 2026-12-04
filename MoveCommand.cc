#include "MoveCommand.h"

int MoveCommand::getPiece() const{
    return piece;
}

Coord MoveCommand::getStart() const{
    return start;
}

Coord MoveCommand::getEnd() const{
    return end;
}

PieceType MoveCommand::getPromotion() const{
    return promotion;
}