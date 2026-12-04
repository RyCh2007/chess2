#ifndef LIST_RESULT_H
#define LIST_RESULT_H

#include <vector>
#include "MoveResult.h"

class ListResult {

    std::vector<MoveResult> list;

    public:

    ListResult() = default;

    void add(const MoveResult &move);
    void add(const ListResult &other);
    int getLength() const;
    std::vector<MoveResult>::const_iterator begin() const;
    std::vector<MoveResult>::const_iterator end() const;

};

#endif
