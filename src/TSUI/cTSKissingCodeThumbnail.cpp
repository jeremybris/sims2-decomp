// cTSKissingPointsCodeThumbnail: one reward code in the kissing points grid.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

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
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 riid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual cIGZString& GetCaption();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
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
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;                                                   // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSKissingPointsCodeThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSKissingPointsCodeThumbnail();
    virtual ~cTSKissingPointsCodeThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);

    void OnPersonalStringButtonPressed();

    uint32 mUnknown14[2];              // guess
    cRZAutoRefCount<cIGZWin> mButton;  // guess
    cRZAutoRefCount<cIGZWin> mCode;    // guess
    cRZString mString;                 // guess
    cWinPtr<cIGZUnknown> mImage;       // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSKissingPointsCodeThumbnail::cTSKissingPointsCodeThumbnail() {}

cTSKissingPointsCodeThumbnail::~cTSKissingPointsCodeThumbnail() {}

bool cTSKissingPointsCodeThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xd19bb1a7) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

bool cTSKissingPointsCodeThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    mButton = mWindow->GetChildWindowFromID(0x100a);
    mCode = mWindow->GetChildWindowFromID(0x100b);
    if (mCode) static_cast<cIGZString&>(mString) = mCode->GetCaption();
    mWindow->GetChildAsRecursive(0x55550001, 0xc12cea13, mImage.AsPPVoid());
    return true;
}

bool cTSKissingPointsCodeThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6 && message.mData2 == 0x55551112) {
        OnPersonalStringButtonPressed();
        return true;
    }
    return cTSWinProcGridThumbnail::onCommand(window, message);
}
