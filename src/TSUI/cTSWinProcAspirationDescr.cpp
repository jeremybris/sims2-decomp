// cTSWinProcAspirationDescription: the popup that describes one aspiration.
#include "IGZUnknown.h"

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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual int GetBottom();  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

// The list made for the popup: the sub panel interface sits at offset 0x160.
class cTSAspirationListBase {  // guess
public:
    virtual void ListBase00();
    char mData[0x15c];  // guess
};

class cTSWinProcAspirationList : public cTSAspirationListBase, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcAspirationList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZWin* AsIGZWin();
    char mData164[0xc];  // guess
};

void AttachCollectionList(cIGZWin* window, uint32 id, cITSWinProcUCPSubPanel* panel);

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
class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
class cITSWinProcPopup : public cIGZUnknown {};  // guess

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {  // guess
public:
    cTSWinProcPopup();
    virtual ~cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mUnknown0c[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mUnknown6c[9];   // guess
};

class cITSWinProcAspirationDescription : public cIGZUnknown {};  // guess

class cTSWinProcAspirationDescription : public cTSWinProcPopup, public cITSWinProcAspirationDescription {
public:
    cTSWinProcAspirationDescription();
    virtual ~cTSWinProcAspirationDescription() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();

    uint32 mScriptID;                       // guess
    int mHeight;                            // guess
    int mMargin;                            // guess
    uint32 mUnknownA0[2];                   // guess
    cWinPtr<cITSWinProcUCPSubPanel> mList;  // guess
    uint32 mUnknownAC;                      // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcAspirationDescription::cTSWinProcAspirationDescription() {}  // guess

bool cTSWinProcAspirationDescription::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8ce6d9a3) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAspirationDescription*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcAspirationDescription::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) {
        mHeight = mWindow->GetHeight();
        mList = new cTSWinProcAspirationList;
        if (mList) {
            AttachCollectionList(mWindow, 0xa3, mList);
            mMargin = mHeight - mList->AsIGZWin()->GetBottom();
            return true;
        }
    }
    return false;
}

uint32 cTSWinProcAspirationDescription::GetWindowID() {
    return mScriptID ? mScriptID : 0x4906502a;
}

cTSWinProcAspirationDescription::~cTSWinProcAspirationDescription() throw() {}  // guess
