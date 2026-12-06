#include "Board.h"
#include "Constants.h"
#include "CopyBoard.h"
#include "Ruleset.h"

Board::Board(){

    initBoard(Constants::INIT_BOARDSTATE);
    //initPieceSet(Constants::INIT_PIECECOUNT, Constants::INIT_PIECESET);

}

void Board::initBoard(const PieceType initialState[Constants::BOARD_SIZE_Y][Constants::BOARD_SIZE_X]) {

    int xIndex;
    int yIndex;
    int pieceIndex = 0;

    for (int y = 0; y < Constants::BOARD_SIZE_Y; y++){

        yIndex = Constants::BOARD_SIZE_Y - y - 1;

        for (int x = 0; x < Constants::BOARD_SIZE_X; x++){
            
            xIndex = x;
            PieceType type = initialState[yIndex][xIndex];
            
            if (type != PieceType::NULL_INIT) {
                addPieceToSet(Piece::CreatePiece(type));
                setPiece(x, y, pieceIndex);
                pieceIndex++;
            }

        }
    }

}

// void Board::initPieceSet(const int initialPieceCount, const Piece *pieces[]){

//     for (int i = 0; i < initialPieceCount; i++){
//         addPieceToSet(pieces[i]);
//     }

// }

ErrorType Board::validateMove(const Coord &c1, const Coord &c2, const PieceType &p) {

    if (!c1.validate() || !c2.validate()) return ErrorType::InvalidCoordinate;

    if (c1 == c2) return ErrorType::SameCoordinate;

    int piece = getPiece(c1);
    if (piece == Constants::BOARD_NULL_PIECE) return ErrorType::NoPiece;

    Piece *actualPiece = AccessPiece(piece);

    int piecePlayer = actualPiece->getPlayer();
    if (piecePlayer != currentPlayer) return ErrorType::UnownedPiece;

    ErrorType pieceCheck = actualPiece->validateMoveNaive(c1, c2, p);
    if (pieceCheck != ErrorType::Valid) return pieceCheck;

    MoveCommand moveCommand = actualPiece->generateUnvalidatedMoveCommand(piece, c1, c2, p);
    Ruleset rulesetObject = Ruleset(*this); //REMINDER: Ruleset is constructed with an optimized copy of *this, a CopyBoard

    ErrorType moveUpdateCheck = rulesetObject.validateMoveNaive(moveCommand);
    if (moveUpdateCheck != ErrorType::Valid) return moveUpdateCheck;
    
    MoveResult moveResult = rulesetObject.generateMoveResult(moveCommand);
    ErrorType finalBoardCheck = rulesetObject.validateFinalBoardstate(moveResult);

    return finalBoardCheck;

}

ErrorType Board::validateGetMovesInput(const Coord &c1){

    if (!c1.validate()) return ErrorType::InvalidCoordinate;

    int piece = getPiece(c1);
    if (piece == Constants::BOARD_NULL_PIECE) return ErrorType::NoPiece;

    Piece *actualPiece = AccessPiece(piece);

    int piecePlayer = actualPiece->getPlayer();
    if (piecePlayer != currentPlayer) return ErrorType::UnownedPiece;

}

ListCommand Board::getValidMoveCommands(const Coord &c1){

    int piece = getPiece(c1);
    Piece *actualPiece = AccessPiece(piece);
    ListCommand unvalidatedMoveCommands = actualPiece->generateUnvalidatedMoveCommands(piece, c1); 
    ListCommand validCommands;

    for (auto command : unvalidatedMoveCommands){

        if (validateMove(command.getStart(), command.getEnd(), command.getPromotion()) == ErrorType::Valid){
            validCommands.add(command);
        }

    }

    return validCommands;

}

ListResult Board::getValidMoveResults(const Coord &c1){

    int piece = getPiece(c1);
    Piece *actualPiece = AccessPiece(piece);
    ListCommand unvalidatedMoveCommands = actualPiece->generateUnvalidatedMoveCommands(piece, c1); 
    ListResult validResults;

    for (auto command : unvalidatedMoveCommands){

        if (validateMove(command.getStart(), command.getEnd(), command.getPromotion()) == ErrorType::Valid){
            MoveResult result = generateMoveResult(command);
            validResults.add(result);
        }

    }

    return validResults;

}