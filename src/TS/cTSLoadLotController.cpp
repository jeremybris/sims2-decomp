// cTSLoadLotController: handles the messages that load a lot.
#include <map>
#include <vector>

#include "cRZAutoRefCount.h"

class cITSFamily;
class cITSSelectThumbnail;
class cIGZMessage2;

template <class T>
class cRefHolder {  // guess
public:
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr& operator=(T* other);

    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mUnknown00[14];  // guess
};

class cTSLoadLotController : public cIGZMessageTarget2 {
public:
    cTSLoadLotController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSLoadLotController();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mRefCount;  // guess
    cTSMessageRegistration mMessages;  // guess
    std::vector<cRefHolder<cIGZUnknown> > mUnknown40;  // guess
    std::map<long, cITSSelectThumbnail*> mThumbnails;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown54[10];  // guess
    cWinPtr<cITSFamily> mFamily;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown80;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown84;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown88;  // guess
    uint32 mUnknown8C;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSLoadLotController::cTSLoadLotController() {}

bool cTSLoadLotController::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSLoadLotController::Init() {
    mMessages.Register(this, 0);
    return true;
}

bool cTSLoadLotController::Shutdown() {
    mMessages.Unregister(this, 0);
    mUnknown40.clear();
    mThumbnails.clear();
    mUnknown54[0] = 0;
    mUnknown54[1] = 0;
    mUnknown54[2] = 0;
    mUnknown54[3] = 0;
    mUnknown54[4] = 0;
    mUnknown54[5] = 0;
    mUnknown54[6] = 0;
    mUnknown54[7] = 0;
    mUnknown54[8] = 0;
    mUnknown54[9] = 0;
    mFamily = 0;
    mUnknown80 = 0;
    mUnknown84 = 0;
    mUnknown88 = 0;
    return true;
}
