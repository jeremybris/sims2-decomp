// cTSWinProcSatisfactionPopUp: popup explaining a satisfaction score.
#include "IGZUnknown.h"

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
    virtual cIGZWin* GetParent();  // guess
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
    virtual void ChildToFront(cIGZWin* child);  // guess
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

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cITSWinProcPopup : public cIGZUnknown {  // guess
public:
    virtual bool Create() = 0;  // guess
};

class cTSWinProcPopup : public cRZWinProc4, public cITSWinProcPopup {
public:
    cTSWinProcPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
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

class cITSWinProcSatisfactionPopUp : public cIGZUnknown {  // guess
public:
    virtual cITSWinProcPopup* AsPopup() = 0;
};

class cTSWinProcSatisfactionPopUp : public cTSWinProcPopup, public cITSWinProcSatisfactionPopUp {
public:
    cTSWinProcSatisfactionPopUp();
    virtual ~cTSWinProcSatisfactionPopUp();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetWindowID();
    virtual void OnShow();
    virtual cITSWinProcPopup* AsPopup();

    uint32 mUnknown94;  // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcSatisfactionPopUp::cTSWinProcSatisfactionPopUp() {}

cTSWinProcSatisfactionPopUp::~cTSWinProcSatisfactionPopUp() {}

bool cTSWinProcSatisfactionPopUp::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcbe9b51f) return cTSWinProcPopup::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSatisfactionPopUp*>(this);
    AddRef();
    return true;
}

uint32 cTSWinProcSatisfactionPopUp::GetWindowID() {
    return 0xc11f0010;
}

void cTSWinProcSatisfactionPopUp::OnShow() {
    if (mWindow && mWindow->GetParent()) mWindow->GetParent()->ChildToFront(mWindow);
    RePosition();
}
