#include "MoveEncoder.h"

void MoveEncoder::setCanCapture(const bool b){
    canCapture = b;
}
void MoveEncoder::setMustCapture(const bool b){
    mustCapture = b;
}
void MoveEncoder::setVerifyPath(const bool b){
    verifyPath = b;
}
void MoveEncoder::setVerifyPathNoChecks(const bool b){
    verifyPathNoChecks = b;
}
void MoveEncoder::setMustCastle(const bool b){
    mustCastle = b;
}
void MoveEncoder::setCanPromote(const bool b){
    canPromote = b;
}
void MoveEncoder::setMustPromote(const bool b){
    mustPromote = b;
}
void MoveEncoder::setUseDirectPath(const bool b){
    useDirectPath = b;
}
void MoveEncoder::setValidPromotions(const std::vector<PieceType> promotions){
    validPromotions = promotions;
}

bool MoveEncoder::getCanCapture() const{
    return canCapture;
}
bool MoveEncoder::getMustCapture() const{
    return mustCapture;
}
bool MoveEncoder::getVerifyPath() const{
    return verifyPath;
}
bool MoveEncoder::getVerifyPathNoChecks() const{
    return verifyPathNoChecks;
}
bool MoveEncoder::getMustCastle() const{
    return mustCastle;
}
bool MoveEncoder::getCanPromote() const{
    return canPromote;
}
bool MoveEncoder::getMustPromote() const{
    return mustPromote;
}
bool MoveEncoder::getUseDirectPath() const{
    return useDirectPath;
}
std::vector<PieceType> MoveEncoder::getValidPromotions() const{
    return validPromotions;
}
