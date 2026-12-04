#ifndef COPY_BOARD_H
#define COPY_BOARD_H

#include "Board.h"

class CopyBoard{

    int board[Constants::BOARD_SIZE_Y][Constants::BOARD_SIZE_X];
    int currentPlayer;

    public:

    CopyBoard(const Board &board);

    int getPiece(const Coord &c) const;
    int getPiece(const int x, const int y) const;
    void setPiece(const Coord &c, const int piece);
    void setPiece(const int x, const int y, const int piece);
    void removePiece(const Coord &c);
    void removePiece(const int x, const int y);
    int getPlayer() const;
    void setPlayer(const int player);

    bool updateBoardstate(MoveEncoder encoder); //calls Ruleset
    bool validateBoardstate();
    void move(MoveResult move);

    int countPiecesOnBoard() const;
      
};


#endif