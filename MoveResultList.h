#ifndef MOVERESULTLIST_H
#define MOVERESULTLIST_H

#include <vector>
#include "MoveResult.h"

class MoveResultList {

    std::vector<MoveResult> list;

    public:

    void add(const MoveResult &move);
    void add(const MoveResultList &other);
    int getLength() const;
    std::vector<MoveResult>::const_iterator begin() const;
    std::vector<MoveResult>::const_iterator end() const;

};

#endif
