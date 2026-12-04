#include "King.h"
#include "Constants.h"

PieceType King::getType() const {
    return PieceType::King;
}

ErrorType King::validateMoveByPieceNaive(const Coord &c1, const Coord &c2, const PieceType &p) const {

    if (p != PieceType::NULL_PROMOTION) return ErrorType::ExtraneousPromotion;

    int  disX = c2.getX() - c1.getX();
    int disY = c2.getY() - c1.getY();

    int absDisX = disX > 0 ? disX : disX * -1;
    int absDisY = disY > 0 ? disY : disY * -1;

    if ((absDisX == 1 && absDisY == 0) || (absDisX == 0 && absDisY == 1) || (absDisX == 1 && absDisY == 1)) return ErrorType::Valid;
    
    if (absDisX == 2 && absDisY == 0) return ErrorType::Valid;
    
    return ErrorType::InvalidMove;

}

MoveCommand King::generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &p) const {

    MoveEncoder encoder;
    
    encoder.setCanCapture(true);
    encoder.setUseDirectPath(true);
    encoder.setVerifyPath(true); //unnecessary, but explicit

    return MoveCommand(piece, c1, c2, p, encoder);

}

ListCommand King::generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const {

    Coord iterator = c1;
    ListCommand commandList;
    
    MoveEncoder encoder;
    encoder.setCanCapture(true);
    encoder.setUseDirectPath(true);
    encoder.setVerifyPath(false); //unnecessary, but explicit

    PieceType p = PieceType::NULL_PROMOTION;

    for (Coord vector : Constants::KING_MOVE_VECTORS){
        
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