#ifndef RULESET_H
#define RULESET_H

#include "Board.h"
#include "CopyBoard.h"
#include "MoveCommand.h"
#include "ErrorType.h"

class Ruleset {

    const Board &realBoard;
    CopyBoard copyBoard;

    public:

    Ruleset(const Board &board) : realBoard{board}, copyBoard{CopyBoard{board}} {}

    ErrorType validateMoveNaive(const MoveCommand &moveCommand);
    MoveResult generateMoveResult(const MoveCommand &moveCommand);
    ErrorType validateFinalBoardstate(const MoveResult &moveResult);
    
};

#endif