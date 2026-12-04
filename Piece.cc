#include "Piece.h"

int Piece::getPlayer() const{
    return player;
}

bool Piece::getMoved() const{
    return moved;
}

void Piece::setMoved(const bool b){
    moved = b;
}