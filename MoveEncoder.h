#ifndef MOVE_ENCODER_H
#define MOVE_ENCODER_H

class MoveEncoder {

    bool canCapture = false;
    bool mustCapture = false;
    bool canJump = false;
    bool mustCastle = false;
    bool canPromote = false;
    bool mustPromote = false;

    //unused:
    bool mustJump = false;

    public:

    MoveEncoder() = default;

    void setCanCapture(const bool b);
    void setMustCapture(const bool b);
    void setCanJump(const bool b);
    void setMustJump(const bool b);
    void setMustCastle(const bool b);
    void setCanPromote(const bool b);
    void setMustPromote(const bool b);

    bool getCanCapture() const;
    bool getMustCapture() const;
    bool getCanJump() const;
    bool getMustJump() const;
    bool getMustCastle() const;
    bool getCanPromote() const;
    bool getMustPromote() const;

};

#endif