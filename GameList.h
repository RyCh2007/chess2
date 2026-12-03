#ifndef GAMELIST_H
#define GAMELIST_H

#include <vector>
#include "MoveCommandList.h"

class GameList {

    std::vector<MoveCommand> list;
    int currentIndex = -1;

public:

    void add(const MoveCommand &move);
    int getLength() const;
    std::vector<MoveCommand>::const_iterator begin() const;
    std::vector<MoveCommand>::const_iterator end() const;

    void changeIndex(const int i);
    int getIndex() const;
    bool isEmpty() const;
    bool atStart() const;
    bool atEnd() const;
    MoveCommand getLastMove() const;
    MoveCommand getNextMove() const;
    void removeInvalidMoveAttempt();

};

#endif
