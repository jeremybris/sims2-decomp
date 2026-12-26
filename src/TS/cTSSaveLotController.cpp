// cTSSaveLotController: handles the messages that save a lot.
#include "cRZAutoRefCount.h"

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mUnknown00[7];  // guess
};

class cTSSaveLotController : public cIGZMessageTarget2 {
public:
    cTSSaveLotController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSSaveLotController();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mRefCount;  // guess
    cTSMessageRegistration mMessages;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24[12];  // guess
    uint32 mUnknown54;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSSaveLotController::cTSSaveLotController() {}

bool cTSSaveLotController::Shutdown() {
    mMessages.Unregister(this, 0);
    mUnknown24[0] = 0;
    mUnknown24[1] = 0;
    mUnknown24[2] = 0;
    mUnknown24[3] = 0;
    mUnknown24[4] = 0;
    mUnknown24[5] = 0;
    mUnknown24[6] = 0;
    mUnknown24[7] = 0;
    mUnknown24[8] = 0;
    mUnknown24[9] = 0;
    mUnknown24[10] = 0;
    mUnknown24[11] = 0;
    return true;
}
