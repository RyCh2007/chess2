#ifndef MOVE_ENCODER_H
#define MOVE_ENCODER_H

class MoveEncoder {

    bool canCapture = false;
    bool mustCapture = false;
    bool verifyPath = true;
    bool verifyPathNoChecks = false;
    bool mustCastle = false;
    bool canPromote = false;
    bool mustPromote = false;
    bool useDirectPath = false;

    public:

    MoveEncoder() = default;

    void setCanCapture(const bool b);
    void setMustCapture(const bool b);
    void setVerifyPath(const bool b);
    void setVerifyPathNoChecks(const bool b);
    void setMustCastle(const bool b);
    void setCanPromote(const bool b);
    void setMustPromote(const bool b);
    void setUseDirectPath(const bool b);

    bool getCanCapture() const;
    bool getMustCapture() const;
    bool getVerifyPath() const;
    bool getVerifyPathNoChecks() const;
    bool getMustCastle() const;
    bool getCanPromote() const;
    bool getMustPromote() const;
    bool getUseDirectPath() const;

};

#endif