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

class Board{

    int board[Constants::BOARD_SIZE_X][Constants::BOARD_SIZE_Y];
    std::vector<Piece> pieceSet;

    public:

    void initBoard(int initialState[Constants::BOARD_SIZE_X][Constants::BOARD_SIZE_Y]); 
    //validate first

    void initPieceSet(int initialPieces[]); 
    //careful of index out of bounds, run through first and validate before setting pieces?

    int getPiece(const Coord &c) const;
    void setPiece(const Coord &c, const int piece);
    void removePiece(const Coord &c);

    bool updateBoardstate(MoveEncoder encoder);
    bool validateBoardstate();
    void move(MoveResult move);
      
};


#endif