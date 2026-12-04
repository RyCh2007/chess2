#include "Rook.h"
#include "Constants.h"

PieceType Rook::getType() const {
    return PieceType::Rook;
}

ErrorType Rook::validateMoveByPieceNaive(const Coord &c1, const Coord &c2, const PieceType &p) const {

    if (p != PieceType::NULL_PROMOTION) return ErrorType::ExtraneousPromotion;
    if (!c1.isStraight(c2)) return ErrorType::InvalidMove;
    
    return ErrorType::Valid;

}

MoveCommand Rook::generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &p) const {

    MoveEncoder encoder;
    
    encoder.setCanCapture(true);
    encoder.setUseDirectPath(true);
    encoder.setVerifyPath(false); //unnecessary, but explicit

    return MoveCommand(piece, c1, c2, p, encoder);

}

ListCommand Rook::generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const {

    Coord iterator = c1;
    ListCommand commandList;
    
    MoveEncoder encoder;
    encoder.setCanCapture(true);
    encoder.setUseDirectPath(true);
    encoder.setVerifyPath(false); //unnecessary, but explicit

    PieceType p = PieceType::NULL_PROMOTION;

    for (Coord vector : Constants::ROOK_MOVE_VECTORS){
        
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