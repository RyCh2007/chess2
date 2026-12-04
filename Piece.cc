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

ErrorType Piece::validateMoveNaive(const Coord &c1, const Coord &c2, const PieceType &p) const{

    if (!c1.validate() || !c2.validate()) return ErrorType::InvalidCoordinate;

    if (c1 == c2) return ErrorType::SameCoordinate;

    return this->validateMoveByPieceNaive(c1, c2, p);

}
