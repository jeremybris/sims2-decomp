#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cIGZVideoDecoder : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Video05(); virtual void Video06(); virtual void Video07(); virtual void Video08();
    virtual void Video09(); virtual void Video10(); virtual void Video11(); virtual void Video12();
    virtual void Video13(); virtual void Video14(); virtual void Video15();
};

class cIGZSndDataSource : public cIGZUnknown {};

class cGZMadCowPlayer : public cIGZVideoDecoder, public cIGZSndDataSource {
public:
    virtual bool Init();
    virtual ~cGZMadCowPlayer();

    char mUnknown08[0xe8];                          // 0x008
    cRZAutoRefCount<cIGZUnknown> mUnknownF0;        // 0x0f0  guess
    cRZAutoRefCount<cIGZUnknown> mUnknownF4;        // 0x0f4  guess
    char mUnknownF8[0x70];                          // 0x0f8
};

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06(); virtual void Win07();
    virtual void Win08(); virtual void Win09(); virtual void Win10(); virtual void Win11(); virtual void Win12();
    virtual void Win13(); virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31(); virtual void Win32();
    virtual void Win33(); virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42();
    virtual void Win43(); virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47();
    virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51(); virtual void Win52();
    virtual void Win53(); virtual void Win54(); virtual void Win55(); virtual void Win56(); virtual void Win57();
    virtual void Win58(); virtual void Win59(); virtual void Win60(); virtual void Win61(); virtual void Win62();
    virtual void Win63(); virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67();
    virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71(); virtual void Win72();
    virtual void Win73(); virtual void Win74(); virtual void Win75(); virtual void Win76(); virtual void Win77();
    virtual void Win78(); virtual void Win79(); virtual void Win80(); virtual void Win81(); virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual ~cGZWin();
    bool IsVisible();

    char mUnknown04[0xf4];
};

class cGZMadCowPlayerWin : public cGZMadCowPlayer, public cGZWin {
public:
    cGZMadCowPlayerWin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual ~cGZMadCowPlayerWin() {}

    cRZAutoRefCount<cIGZUnknown> mUnknown260;  // guess
    uint32 mUnknown264;                        // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZMadCowPlayerWin::cGZMadCowPlayerWin() {}

bool cGZMadCowPlayerWin::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x3afd825f:
        *out = static_cast<cIGZSndDataSource*>(this);
        AddRef();
        return true;
    case 0xc362f5f:
        *out = static_cast<cGZMadCowPlayer*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

uint32 cGZMadCowPlayerWin::AddRef() {
    return cGZWin::AddRef();
}

uint32 cGZMadCowPlayerWin::Release() {
    return cGZWin::Release();
}

bool cGZMadCowPlayerWin::Init() {
    if (IsVisible())
        return false;
    SetFlag(0x200000, false);
    SetFlag(0x10000, false);
    cGZWin::Init();
    return cGZMadCowPlayer::Init();
}

bool cGZMadCowPlayerWin::Shutdown() {
    mUnknownF0 = 0;
    mUnknownF4 = 0;
    return cGZWin::Shutdown();
}
