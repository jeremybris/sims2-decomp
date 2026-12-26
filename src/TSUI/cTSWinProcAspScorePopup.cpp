// cTSWinProcAspirationScorePopup: popup describing the aspiration score.
#include "IGZUnknown.h"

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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05(int a, int b);  // guess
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
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual int Win56();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
    virtual void Win62();
    virtual void Win63(int value);  // guess
    virtual void Win64();
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual void Proc13();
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

class cITSWinProcPopup : public cIGZUnknown {};  // guess

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mPopupData2[9];  // guess
};

class cITSWinProcAspirationScorePopup : public cIGZUnknown {};  // guess

class cTSWinProcAspirationScorePopup : public cTSWinProcPopup, public cITSWinProcAspirationScorePopup {
public:
    cTSWinProcAspirationScorePopup();
    virtual ~cTSWinProcAspirationScorePopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    int mOffset94;  // guess
    int mOffset98;  // guess
    int mOffset9C;  // guess
    int mOffsetA0;  // guess
    int mOffsetA4;  // guess
    int mOffsetA8;  // guess
    int mOffsetAC;  // guess
    int mOffsetB0;  // guess
    int mOffsetB4;  // guess
    uint32 mScriptID;  // guess
    uint32 mUnknownBC;  // guess
};

// Not matching yet
cTSWinProcAspirationScorePopup::cTSWinProcAspirationScorePopup() {}  // guess

cTSWinProcAspirationScorePopup::~cTSWinProcAspirationScorePopup() {}

bool cTSWinProcAspirationScorePopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6dd54721) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAspirationScorePopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAspirationScorePopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        {
            cIGZWin* first = mWindow->GetChildFromID(0xa001);
            cIGZWin* second = mWindow->GetChildFromID(0xa003);
            if (first && second)
                mOffset94 = second->GetTop() - first->GetBottom();
            else
                mOffset94 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildFromID(0xa003);
            cIGZWin* second = mWindow->GetChildFromID(0xa002);
            if (first && second)
                mOffset98 = second->GetTop() - first->GetTop();
            else
                mOffset98 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildFromID(0xa000);
            cIGZWin* second = mWindow->GetChildFromID(0xa004);
            if (first && second)
                mOffset9C = second->GetTop() - first->GetBottom();
            else
                mOffset9C = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildFromID(0xa006);
            cIGZWin* second = mWindow->GetChildFromID(0xa009);
            if (first && second)
                mOffsetA4 = second->GetTop() - first->GetBottom();
            else
                mOffsetA4 = 0;
        }
        {
            cIGZWin* first = mWindow->GetChildFromID(0xa009);
            cIGZWin* second = mWindow->GetChildFromID(0xa00a);
            if (first && second)
                mOffsetB0 = second->GetTop() - first->GetBottom();
            else
                mOffsetB0 = 0;
        }
        {
            cIGZWin* first = mWindow->FindChildByID(0xa00c);
            cIGZWin* second = mWindow->FindChildByID(0xa00e);
            if (first && second)
                mOffsetA8 = second->GetTop() - first->GetBottom();
            else
                mOffsetA8 = 0;
        }
        cIGZWin* score = mWindow->GetChildFromID(0xa00a);
        cIGZWin* bar = mWindow->GetChildFromID(0xa007);
        mOffsetAC = score ? score->GetHeight() : 0;
        mOffsetA0 = score && bar ? bar->GetTop() - score->GetBottom() : 0;
        if (bar) mOffsetB4 = mWindow->GetHeight() - bar->GetBottom();
        return true;
    }
    return false;
}

uint32 cTSWinProcAspirationScorePopup::GetWindowID() {
    return mScriptID ? mScriptID : 0x4906502a;
}
