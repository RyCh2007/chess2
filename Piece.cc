#include "Piece.h"
#include "Constants.h"
#include "Pieces/Pawn.h"
#include "Pieces/Knight.h"
#include "Pieces/Bishop.h"
#include "Pieces/Rook.h"
#include "Pieces/Queen.h"
#include "Pieces/King.h"

int Piece::getPlayer() const{
    return player;
}

bool Piece::getMoved() const{
    return moved;
}

void Piece::setMoved(const bool b){
    moved = b;
}

ErrorType Piece::validateMoveNaive(const Coord &c1, const Coord &c2, const PieceType &p) const {
    
}

MoveCommand generateUnvalidatedMoveCommand(const int piece, const Coord &c1, const Coord &c2, const PieceType &promotion) const;
ListCommand generateUnvalidatedMoveCommands(const int piece, const Coord &c1) const;

// ErrorType Piece::validateMoveNaive(const Coord &c1, const Coord &c2, const PieceType &p) const{

//     if (!c1.validate() || !c2.validate()) return ErrorType::InvalidCoordinate;

//     if (c1 == c2) return ErrorType::SameCoordinate;

//     return this->validateMoveByPieceNaive(c1, c2, p);

// }

Piece* Piece::CreatePiece(const PieceType &type) {

    switch (type) {
        case PieceType::P:
            return new Pawn(Constants::PLAYER1);
        case PieceType::N:
            return new Knight(Constants::PLAYER1);
        case PieceType::B:
            return new Bishop(Constants::PLAYER1);
        case PieceType::R:
            return new Rook(Constants::PLAYER1);
        case PieceType::Q:
            return new Queen(Constants::PLAYER1);
        case PieceType::K:
            return new King(Constants::PLAYER1);
        case PieceType::p:
            return new Pawn(Constants::PLAYER2);
        case PieceType::n:
            return new Knight(Constants::PLAYER2);
        case PieceType::b:
            return new Bishop(Constants::PLAYER2);
        case PieceType::r:
            return new Rook(Constants::PLAYER2);
        case PieceType::q:
            return new Queen(Constants::PLAYER2);   
        case PieceType::k:
            return new King(Constants::PLAYER2);
    }

}
