#include "Knight.h"
#include "Constants.h"

PieceType Knight::getType() const {
    return PieceType::Knight;
}

ErrorType Knight::validateMoveByPieceNaive(const Coord &c1, const Coord &c2, const PieceType &p) const {

    if (p != PieceType::NULL_PROMOTION) return ErrorType::ExtraneousPromotion;

    Coord moveVector = c2 - c1;

    int  disX = moveVector.getX();
    int disY = moveVector.getY();

    int absDisX = disX > 0 ? disX : disX * -1;
    int absDisY = disY > 0 ? disY : disY * -1;

    if ((absDisX == 2 && absDisY == 1) || (absDisX == 1 && absDisY == 2)){
        return ErrorType::Valid;
    }
    
    return ErrorType::InvalidMove;

}

MoveCommand Knight::generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &p) const {

    MoveEncoder encoder;
    
    encoder.setCanCapture(true);
    encoder.setVerifyPath(false);
    encoder.setUseDirectPath(false); 

    return MoveCommand(piece, c1, c2, p, encoder);

}

ListCommand Knight::generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const {

    Coord iterator = c1;
    ListCommand commandList;
    
    MoveEncoder encoder;
    encoder.setCanCapture(true);
    encoder.setVerifyPath(false); 
    encoder.setUseDirectPath(false);

    PieceType p = PieceType::NULL_PROMOTION;

    for (Coord vector : Constants::KNIGHT_MOVE_VECTORS){
        
        iterator = c1;
        iterator.move(vector);

        if(iterator.validate()){

            MoveCommand command = MoveCommand(piece, c1, iterator, p, encoder);
            commandList.add(command);

        }

    }

    return commandList;

}