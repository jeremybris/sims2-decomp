// cTSConfigTargets: render targets and post processing for the current graphics configuration.
#include "IGZUnknown.h"

class cIGZMessage2;

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

template <class T>
class cRefPtr {  // guess
public:
    cRefPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }

    T* mPtr;
};

class cTSConfigTargets : public cRZUnknown, public cIGZMessageTarget2 {
public:
    cTSConfigTargets();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSConfigTargets();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Unknown04();  // guess
    virtual bool Unknown05();  // guess
    virtual bool Init();
    virtual bool Shutdown();

    void UnregisterProperties();  // guess

    uint32 mUnknown0C[8];  // guess
    cRefPtr<cIGZUnknown> mViewer;  // guess
    uint32 mUnknown30;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSConfigTargets::cTSConfigTargets() {}

bool cTSConfigTargets::QueryInterface(uint32 id, void** out) {
    if (id != 0x452294aa) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cIGZMessageTarget2*>(this);
    AddRef();
    return true;
}

bool cTSConfigTargets::Shutdown() {
    mViewer = 0;
    UnregisterProperties();
    return true;
}
