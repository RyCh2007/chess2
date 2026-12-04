#include "ListGame.h"

void ListGame::add(const MoveCommand &move){

    int length = list.size();

    if (currentIndex != length - 1){
        list.erase(list.begin() + currentIndex + 1, list.end());
    }

    list.push_back(move);
    currentIndex++;

}

void ListGame::changeIndex(const int i){
    currentIndex += i;
}

int ListGame::getIndex() const{
    return currentIndex;
}

bool ListGame::isEmpty() const{
    return list.size() == 0;
}

bool ListGame::atStart() const {
    return currentIndex == -1;
}

bool ListGame::atEnd() const{
    if (isEmpty()) return false;
    return currentIndex == (list.size() - 1);
}

MoveCommand ListGame::getLastMove() const{
    return list[currentIndex];
}

MoveCommand ListGame::getNextMove() const{
    return list[currentIndex + 1];
}

void ListGame::removeInvalidMoveAttempt(){
    if (isEmpty()) return;
    list.erase(list.end() - 1);
}