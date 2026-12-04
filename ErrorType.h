#ifndef ERROR_TYPE_H
#define ERROR_TYPE_H

enum class ErrorType { //add more later, to be used as communication layer
    Valid,
    InvalidCoordinate,
    SameCoordinate,
    NoPiece,
    UnownedPiece,
    InvalidMove,
    MissingPromotion,
    ExtraneousPromotion,
    InvalidPromotion
};

#endif
