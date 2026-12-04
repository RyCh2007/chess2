#include "ListResult.h"

void ListResult::add(const MoveResult &move){
    list.push_back(move);
}

void ListResult::add(const ListResult &other){
    if (this == &other) return;
    list.reserve(list.size() + other.list.size());
    list.insert(list.end(), other.list.begin(), other.list.end());
}

int ListResult::getLength() const{
    return list.size();
}

std::vector<MoveResult>::const_iterator ListResult::begin() const{
    return list.begin();
}

std::vector<MoveResult>::const_iterator ListResult::end() const{
    return list.end();
}