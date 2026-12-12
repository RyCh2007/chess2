#include "Coord.h"

Coord::Coord(int x, int y) : x{x}, y{y} {}

Coord Coord::operator+(const Coord &other) const {
    return Coord(this->x + other.x, this->y + other.y);
}

Coord Coord::operator-(const Coord &other) const {
    return Coord(this->x - other.x, this->y - other.y);
}

Coord Coord::operator*(const int factor) const {
    return Coord(this->x * factor, this->y * factor);
}

bool Coord::operator==(const Coord &other) const {
    return (this->x == other.x) && (this->y == other.y);
}

bool Coord::operator!=(const Coord &other) const {
    return !(*this == other);
}

int Coord::getX() const {
    return x;
}

int Coord::getY() const {
    return y;
}

bool Coord::validate() const {
    return (this->x >= 0 && this->x <= 7 && this->y >= 0 && this->y <= 7);
}

void Coord::move(const Coord &other){
    this->x += other.x;
    this->y += other.y;
}

bool Coord::isDiagonal(const Coord &other) const{
    Coord distance = other - *this;
    return (distance.getX() == distance.getY()) || (distance.getX() == (distance.getY() * -1));
}

bool Coord::isStraight(const Coord &other) const{
    Coord distance = other - *this;
    return (distance.getX() == 0) || (distance.getY() == 0);
}

bool Coord::isAligned(const Coord &other, const Coord &vector) const {
    
    Coord iterator = *this;

    while (iterator.validate()){
        if (iterator == other) return true;
        iterator.move(vector);
    }

    return false;

}

Coord Coord::getDiagonalOrStraightVector(const Coord &other) const{

    if (*this == other){
        return Coord(0, 0);
    }

    int  disX = other.getX() - getX();
    int disY = other.getY() - getY();

    int absDisX = disX > 0 ? disX : disX * -1;
    int absDisY = disY > 0 ? disY : disY * -1;
    int magnitude = absDisX > absDisY ? absDisX : absDisY;

    return Coord(disX / magnitude, disY / magnitude);
}