#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include "Constants.h"
#include "Piece.h"
#include "Coord.h"
#include "ListGame.h"
#include "MoveCommand.h"
#include "MoveResult.h"
#include "MoveEncoder.h"
#include "ErrorType.h"
#include "ListResult.h"
#include "PieceType.h"

class Board{

    int board[Constants::BOARD_SIZE_Y][Constants::BOARD_SIZE_X];
    std::vector<Piece> pieceSet;
    ListGame gameList;
    int currentPlayer;

    public:

    Board();

    void initBoard(const PieceType initialState[Constants::BOARD_SIZE_Y][Constants::BOARD_SIZE_X]); 
    //validate first

    //void initPieceSet(const int initialPieceCount, const Piece *pieces[]); 
    //careful of index out of bounds, run through first and validate before setting pieces?

    int getPiece(const Coord &c) const;
    int getPiece(const int x, const int y) const;
    void setPiece(const Coord &c, const int piece);
    void setPiece(const int x, const int y, const int piece);
    void removePiece(const Coord &c);
    void removePiece(const int x, const int y);
    int getPlayer() const;
    void setPlayer(const int player);
    Piece *AccessPiece(int piece);

    bool updateBoardstate(const MoveEncoder &encoder); //calls Ruleset
    bool validateBoardstate();
    void move(const MoveResult &move);

    void addPieceToSet(const Piece *piece);
    int countPiecesOnBoard() const;

    ErrorType validateMove(const Coord &c1, const Coord &c2, const PieceType &p);
    ErrorType validateGetMovesInput(const Coord &c1);
    ListCommand getValidMoveCommands(const Coord &c1);
    ListResult getValidMoveResults(const Coord &c1);
    
    MoveResult generateMoveResult(const MoveCommand &move);

    void undo();
    void redo();
      
};

#endif