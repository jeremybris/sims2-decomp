// cTSEffectsMaps: the effect maps registered with the effects system.
#include <vector>
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

template <class T>
class cAutoRef {  // guess
public:
    cAutoRef() : mPtr(0) {}
    cAutoRef(const cAutoRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    cAutoRef& operator=(const cAutoRef& other) {
        operator=(other.mPtr);
        return *this;
    }
    cAutoRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mPtr; }

    T* mPtr;  // guess
};

class cITSEffectMap : public cIGZUnknown {};

class cITSEffectsMaps : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                  // guess
    virtual bool Shutdown() = 0;                              // guess
    virtual int MapCount() = 0;                               // guess
    virtual void SetEffectMap(int index, cITSEffectMap* map) = 0;  // guess
    virtual cITSEffectMap* EffectMap(int index) = 0;          // guess
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

class cTSEffectsMaps : public cITSEffectsMaps, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual int MapCount();
    virtual void SetEffectMap(int index, cITSEffectMap* map);
    virtual cITSEffectMap* EffectMap(int index);

    std::vector<cAutoRef<cITSEffectMap> > mMaps;  // guess
    bool mbDirty;                                 // guess
};

bool cTSEffectsMaps::QueryInterface(uint32 id, void** out) {
    if (id != 0xac28edfd) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSEffectsMaps*>(this);
    AddRef();
    return true;
}

bool cTSEffectsMaps::Init() {
    mbDirty = false;
    return true;
}

bool cTSEffectsMaps::Shutdown() {
    mMaps.clear();
    return true;
}

void cTSEffectsMaps::SetEffectMap(int index, cITSEffectMap* map) {
    if (static_cast<size_t>(index) >= mMaps.size()) mMaps.resize(index + 1);
    if (index >= 0) mMaps[index] = map;
}

cITSEffectMap* cTSEffectsMaps::EffectMap(int index) {
    if (index >= 0 && static_cast<size_t>(index) < mMaps.size()) return mMaps[index];
    return 0;
}
