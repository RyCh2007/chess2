#include "Bishop.h"

PieceType Bishop::getType() const {
    return PieceType::Bishop;
}

ErrorType Bishop::validateMoveByPieceNaive(const Coord &c1, const Coord &c2, const PieceType &p) const {

    if (p != PieceType::NULL_PROMOTION) return ErrorType::ExtraneousPromotion;
    if (!c1.isDiagonal(c2)) return ErrorType::InvalidMove;
    
    return ErrorType::Valid;

}

MoveCommand Bishop::generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &p) const {

    MoveEncoder encoder;
    
    encoder.setCanCapture(true);
    encoder.setCanJump(false); //unnecessary, but explicit

    return MoveCommand(piece, c1, c2, p, encoder);

}

ListCommand Bishop::generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const {

    Coord iterator = c1;
    const int numVectors = 4;
    Coord bishopMove1 = Coord(1, 1);
    Coord bishopMove2 = Coord(1, -1);
    Coord bishopMove3 = Coord(-1, 1);
    Coord bishopMove4 = Coord(-1, -1);
    Coord bishopVectors[numVectors] = {bishopMove1, bishopMove2, bishopMove3, bishopMove4};

    ListCommand commandList;
    
    MoveEncoder encoder;
    encoder.setCanCapture(true);
    encoder.setCanJump(false); //unnecessary, but explicit

    PieceType p = PieceType::NULL_PROMOTION;

    for (int i = 0; i < numVectors; i++){
        Coord vector = bishopVectors[i];
        iterator.move(vector);

        while(iterator.validate()){

            MoveCommand command = MoveCommand(piece, c1, iterator, p, encoder);
            commandList.add(command);

            iterator.move(vector);

        }

        iterator = c1;

    }

    return commandList;

}