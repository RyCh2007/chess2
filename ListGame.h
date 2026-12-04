#ifndef LIST_GAME_H
#define LIST_GAME_H

#include <vector>
#include <moveCommand.h>

class ListGame {

    std::vector<MoveCommand> list;
    int currentIndex = -1;

public:

    ListGame() = default;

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
