#ifndef MOVECOMMANDLIST_H
#define MOVECOMMANDLIST_H

#include <vector>
#include "MoveCommand.h"

class ListCommand {

    std::vector<MoveCommand> list;

    public:

    void add(const MoveCommand &move);
    void add(const ListCommand &other);
    int getLength() const;
    std::vector<MoveCommand>::const_iterator begin() const;
    std::vector<MoveCommand>::const_iterator end() const;

};

#endif
