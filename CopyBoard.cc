#include "CopyBoard.h"
#include "Constants.h"

CopyBoard::CopyBoard(const Board &board){

    for (int y = 0; y < Constants::BOARD_SIZE_Y; y++){
        for (int x = 0; x < Constants::BOARD_SIZE_X; x++){

            this->board[x][y] = board.getPiece(x, y);

        }

    }

    currentPlayer = board.getPlayer();

}