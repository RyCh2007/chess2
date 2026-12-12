#include "PieceArchetype.h"

#include <vector>
#include "Constants.h"

ErrorType PieceArchetype::validateMoveByArchetypeNaive(const int player, const Coord &c1, const Coord &c2, const PieceType &promotion) const {

    bool validPromotion = false;
    bool nullAllowed = false;
    
    for(const PieceType &p : encoder.getValidPromotions()){
        if (p == PieceType::NULL_PROMOTION){
            nullAllowed = true;
        }
        if (p == promotion){
            validPromotion = true;
        }   
    }
    
    if (!validPromotion){
        if (promotion == PieceType::NULL_PROMOTION){
            return ErrorType::MissingPromotion;
        }
        else{
            if (nullAllowed){
                return ErrorType::ExtraneousPromotion;
            }
            else{
                return ErrorType::InvalidPromotion;
            }
        }
    }

    if (!rangeConstrained){

        switch (geo) {
            case GeometryType::Diagonal:
                if (c1.isDiagonal(c2)) return ErrorType::Valid;
                return ErrorType::InvalidMove;

            case GeometryType::Straight:
                if (c1.isStraight(c2)) return ErrorType::Valid;
                return ErrorType::InvalidMove;

            case GeometryType::Knight: {
                Coord moveVector = c2 - c1;
                int  disX = moveVector.getX();
                int disY = moveVector.getY();
                int absDisX = disX > 0 ? disX : disX * -1;
                int absDisY = disY > 0 ? disY : disY * -1;

                bool isKnightGeometry = (absDisX % 2 == 0 && absDisX == 2 * absDisY) || (absDisY % 2 == 0 && absDisY == 2 * absDisX);

                if (isKnightGeometry){
                    return ErrorType::Valid;
                }
                return ErrorType::InvalidMove;
            }

            case GeometryType::Forward: {
                Coord forward = getForward(player);
                if  (c1.isAligned(c2, forward)) return ErrorType::Valid;
                return ErrorType::InvalidMove;
            }
            
        }

    }

    else{

        std::vector<Coord> moveVectors;

        switch (geo) {
            case GeometryType::Diagonal:
                moveVectors = Constants::DIAGONAL_VECTORS;
                break;
            case GeometryType::Straight:
                moveVectors = Constants::STRAIGHT_VECTORS;
                break;
            case GeometryType::Knight:
                moveVectors = Constants::KNIGHT_VECTORS;
                break;
            case GeometryType::Forward:
                moveVectors.push_back(getForward(player));
                break;
        }

        for (const Coord &vector : moveVectors){
            for (int i = minRange; i <= maxRange; i += rangeIncrement){

                Coord destination = c1 + (vector * i);

                if (!destination.validate()) break;

                if (destination == c2){
                    return ErrorType::Valid;
                }

            }
        }

    }

    return ErrorType::InvalidMove;

}

MoveCommand PieceArchetype::generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &promotion) const {

    return MoveCommand(piece, c1, c2, promotion, encoder);

}

ListCommand PieceArchetype::generateUnvalidatedMoveCommands(const int player, const int piece, const Coord &c1) const {

    ListCommand commandList;

    std::vector<Coord> moveVectors;

    switch (geo) {
    case GeometryType::Diagonal:
        moveVectors = Constants::DIAGONAL_VECTORS;
        break;
    case GeometryType::Straight:
        moveVectors = Constants::STRAIGHT_VECTORS;
        break;
    case GeometryType::Knight:
        moveVectors = Constants::KNIGHT_VECTORS;
        break;
    case GeometryType::Forward:
        moveVectors.push_back(getForward(player));
        break;
    }

    if (!rangeConstrained) {

        Coord iterator = c1;

        for (Coord &vector: moveVectors) {

            iterator.move(vector);

            while(iterator.validate()){

                for (const PieceType promotion : encoder.getValidPromotions()){

                    MoveCommand command = MoveCommand(piece, c1, iterator, promotion, encoder);
                    commandList.add(command);

                }
                
                iterator.move(vector);

            }

        iterator = c1;

        }

    }
    else{

        for (Coord &vector : moveVectors){
            for (int i = minRange; i <= maxRange; i += rangeIncrement){

                Coord destination = c1 + (vector * i);

                if (!destination.validate()) break;

                for (const PieceType promotion : encoder.getValidPromotions()){

                    MoveCommand command = MoveCommand(piece, c1, destination, promotion, encoder);
                    commandList.add(command);

                }

            }
        }

    }

    return commandList;

}

Coord PieceArchetype::getForward(const int player){

    if (player == Constants::PLAYER1) {
        return Constants::PLAYER1_FORWARD;
    }
    else{
        return Constants::PLAYER2_FORWARD;
    }

}
