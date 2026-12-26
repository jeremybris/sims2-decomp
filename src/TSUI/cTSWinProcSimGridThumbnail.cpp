// cTSWinProcSimGridThumbnail: one sim in a sim grid.
#include "cRZAutoRefCount.h"
#include <map>

class cIGZBuffer : public cIGZUnknown {};  // guess

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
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
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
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
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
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
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(bool show);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual int GetHandle();  // guess
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Invalidate();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                     // guess
    virtual void SetImage(cIGZBuffer* image);        // guess
    virtual bool GetImage(uint32 iid, void** out);   // guess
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
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];              // guess
};

class cTSWinProcSimGridThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcSimGridThumbnail();
    virtual ~cTSWinProcSimGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    void AddIcon(uint32 id);  // guess

    cWinPtr<cIGZBuffer> mMask;  // guess
    std::map<uint32, cRZAutoRefCount<cIGZUnknown> > mIcons;  // guess
    uint32 mNeighborID;         // guess
};

cTSWinProcSimGridThumbnail::cTSWinProcSimGridThumbnail() {}  // guess

cTSWinProcSimGridThumbnail::~cTSWinProcSimGridThumbnail() {}

bool cTSWinProcSimGridThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xd170d949) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

bool cTSWinProcSimGridThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> bitmap;
    mWindow->GetChildAsRecursive(1, 0xc12cea13, bitmap.AsPPVoid());
    if (bitmap) bitmap->GetImage(0x20732180, mMask.AsPPVoid());
    AddIcon(0xdd);
    AddIcon(0xee);
    return true;
}

bool cTSWinProcSimGridThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mMask = 0;
    mNeighborID = 0;
    mIcons.clear();
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
