#include "Queen.h"
#include "Constants.h"

PieceType Queen::getType() const {
    return PieceType::Queen;
}

ErrorType Queen::validateMoveByPieceNaive(const Coord &c1, const Coord &c2, const PieceType &p) const {

    if (p != PieceType::NULL_PROMOTION) return ErrorType::ExtraneousPromotion;
    if (!c1.isStraight(c2) && !c1.isDiagonal(c2)) return ErrorType::InvalidMove;
    
    return ErrorType::Valid;

}

MoveCommand Queen::generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &p) const {

    MoveEncoder encoder;
    
    encoder.setCanCapture(true);
    encoder.setUseDirectPath(true);
    encoder.setVerifyPath(true); //unnecessary, but explicit

    return MoveCommand(piece, c1, c2, p, encoder);

}

ListCommand Queen::generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const {

    Coord iterator = c1;
    ListCommand commandList;
    
    MoveEncoder encoder;
    encoder.setCanCapture(true);
    encoder.setUseDirectPath(true);
    encoder.setVerifyPath(true); //unnecessary, but explicit

    PieceType p = PieceType::NULL_PROMOTION;

    for (Coord vector : Constants::QUEEN_MOVE_VECTORS){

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