// cTSWinProcMajorDescriptionPopup: popup describing a university major.
#include "IGZUnknown.h"

class cIGZWin : public cIGZUnknown {};  // guess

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
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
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
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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
struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;                                      // guess
    virtual bool Destroy() = 0;                                     // guess
    virtual void Hide() = 0;
    virtual void Show() = 0;
    virtual bool IsVisible() = 0;
    virtual void SetAnchorPoint(long x, long y, uint32 anchor) = 0;
    virtual void SetSibling(cIGZWin* window) = 0;
    virtual void SetHoverArea(const cRZRect& area) = 0;
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcPopup();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();  // guess
    virtual void OnShow();         // guess
    virtual void OnHide();         // guess
    virtual void RePosition();
    virtual int GetBackgroundLeaderExtraHeight();

    uint32 mPopupData[23];  // guess
    cIGZWin* mWindow;       // guess
    uint32 mPopupData2[4];  // guess
    cRZRect mHoverArea;     // guess
    uint32 mPopupData3;     // guess
};

class cITSWinProcMajorDescriptionPopup : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
};

class cTSWinProcMajorDescriptionPopup : public cTSWinProcPopup, public cITSWinProcMajorDescriptionPopup {
public:
    cTSWinProcMajorDescriptionPopup(uint32 scriptID);
    virtual ~cTSWinProcMajorDescriptionPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetWindowID();
    virtual cITSWinProcPopup* AsPopup();

    uint32 mScriptID;  // guess
};

cTSWinProcMajorDescriptionPopup::cTSWinProcMajorDescriptionPopup(uint32 scriptID)
    : mScriptID(scriptID) {}

cTSWinProcMajorDescriptionPopup::~cTSWinProcMajorDescriptionPopup() {}

bool cTSWinProcMajorDescriptionPopup::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6ea9d920) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMajorDescriptionPopup*>(this);
    AddRef();
    return true;
}

bool cTSWinProcMajorDescriptionPopup::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcPopup::onAttach(window, message)) return true;
    return false;
}

bool cTSWinProcMajorDescriptionPopup::onDetach(cIGZWin* window, const cGZMessage& message) {
    return cTSWinProcPopup::onDetach(window, message);
}

uint32 cTSWinProcMajorDescriptionPopup::GetWindowID() {
    return mScriptID ? mScriptID : 0x4906502f;
}

cITSWinProcPopup* cTSWinProcMajorDescriptionPopup::AsPopup() {
    return static_cast<cITSWinProcPopup*>(this);
}
