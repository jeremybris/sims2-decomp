// Transition controllers: deleting destructors and shutdown.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {
public:
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cTSStartupController : public cIGZMessageTarget2 {
public:
    cTSStartupController();
    virtual ~cTSStartupController();

    uint32 mData[67];  // guess
};

class cTSLoadNeighborhoodController : public cIGZMessageTarget2 {
public:
    cTSLoadNeighborhoodController();
    virtual ~cTSLoadNeighborhoodController();
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess

    uint32 mRefCount;                      // guess
    cTSMessageRegistration mRegistration;  // guess
    uint32 mData10[15];                    // guess
};

class cTSSaveNeighborhoodController : public cIGZMessageTarget2 {
public:
    cTSSaveNeighborhoodController();
    virtual ~cTSSaveNeighborhoodController();

    uint32 mData[12];  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSStartupController::cTSStartupController() {}
cTSLoadNeighborhoodController::cTSLoadNeighborhoodController() {}
cTSSaveNeighborhoodController::cTSSaveNeighborhoodController() {}

bool cTSLoadNeighborhoodController::Shutdown() {
    mRegistration.Unregister(this, 0);
    return true;
}
