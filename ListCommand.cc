#include "ListCommand.h"

void ListCommand::add(const MoveCommand &move){
    list.push_back(move);
}

void ListCommand::add(const ListCommand &other){
    if (this == &other) return;
    list.reserve(list.size() + other.list.size());
    list.insert(list.end(), other.list.begin(), other.list.end());
}

int ListCommand::getLength() const{
    return list.size();
}

std::vector<MoveCommand>::const_iterator ListCommand::begin() const{
    return list.begin();
}

std::vector<MoveCommand>::const_iterator ListCommand::end() const{
    return list.end();
}