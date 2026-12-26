// cTSWitchReagentThumbnail: one reagent in the witch's cauldron grid.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour.

struct cGZMessage;

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 riid, void** out);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void Bmp03();
    virtual void Bmp04();
    virtual bool GetImage(uint32 riid, void** out);  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;                                                  // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSWitchReagentThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWitchReagentThumbnail();
    virtual ~cTSWitchReagentThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZUnknown> mItem;             // guess
    cWinPtr<cIGZUnknown> mSecond;           // guess
    cWinPtr<cIGZWinBMP> mFirst;            // guess
    cWinPtr<cIGZUnknown> mImage;            // guess
    cWinPtr<cIGZUnknown> mThird;            // guess
    uint32 mUnknown28[3];                   // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWitchReagentThumbnail::cTSWitchReagentThumbnail() {}

cTSWitchReagentThumbnail::~cTSWitchReagentThumbnail() {}

bool cTSWitchReagentThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb50b0d8d) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWitchReagentThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> unused;
    mWindow->GetChildAsRecursive(1, 0xc12cea13, mFirst.AsPPVoid());
    mWindow->GetChildAsRecursive(2, 0xc12cea13, mSecond.AsPPVoid());
    mWindow->GetChildAsRecursive(3, 0x8810, mThird.AsPPVoid());
    mFirst->GetImage(0x20732180, mImage.AsPPVoid());
    return true;
}

bool cTSWitchReagentThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mItem = 0;
    mSecond = 0;
    mFirst = 0;
    mImage = 0;
    mThird = 0;
    return true;
}
