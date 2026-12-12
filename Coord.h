#ifndef COORD_H
#define COORD_H

class Coord {

    int x;
    int y;

    public:

    Coord(const int x, const int y) : x{x}, y{y} {}
    
    Coord operator+(const Coord &other) const;
    Coord operator-(const Coord &other) const;
    Coord operator*(const int factor) const;
    bool operator==(const Coord &other) const;
    bool operator!=(const Coord &other) const;

    int getX() const;
    int getY() const;
    bool validate() const;
    void move(const Coord &other);
    bool isDiagonal(const Coord &other) const;
    bool isStraight(const Coord &other) const;
    bool isAligned(const Coord &other, const Coord &vector) const;
    Coord getDiagonalOrStraightVector(const Coord &other) const;
    
};

#endif