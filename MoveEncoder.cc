#include "MoveEncoder.h"

void MoveEncoder::setCanCapture(const bool b){
    canCapture = b;
}
void MoveEncoder::setMustCapture(const bool b){
    mustCapture = b;
}
void MoveEncoder::setCanJump(const bool b){
    canJump = b;
}
void MoveEncoder::setMustJump(const bool b){
    mustJump = b;
}
void MoveEncoder::setMustCastle(const bool b){
    mustCastle = b;
}

bool MoveEncoder::getCanCapture() const{
    return canCapture;
}
bool MoveEncoder::getMustCapture() const{
    return mustCapture;
}
bool MoveEncoder::getCanJump() const{
    return canJump;
}
bool MoveEncoder::getMustJump() const{
    return mustJump;
}
bool MoveEncoder::getMustCastle() const{
    return mustCastle;
}
