// cTSWinProcOptionsPanelCamera: the camera page of the options dialog.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZWinMessageFilter;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Invalidate();  // guess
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
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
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
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void Win129();
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
};

class cIGZButton : public cIGZUnknown {  // guess
public:
    virtual void Button03();  // guess
    virtual void Button04();  // guess
    virtual void SetState(bool notify, bool down);  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
    virtual cIGZWin* GetWindow();           // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageRegistration {  // guess
public:
    ~cTSMessageRegistration();
    uint32 mData[2];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();  // guess
    virtual void Server01();  // guess
    virtual void Server02();  // guess
    virtual void Server03();  // guess
    virtual void Server04();  // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id);  // guess
};
cTSMessageServer* GetMessageServer();

class cITSOptionGroup : public cIGZUnknown {};  // guess

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {
public:
    virtual ~cTSWinProcOptionsSubPanel() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    std::vector<cRZAutoRefCount<cITSOptionGroup> > mGroups;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;                        // guess
    cTSMessageRegistration mRegistration;                    // guess
};

class cRZStopwatch {
public:
    void Restart();
    void Stop();
    uint32 mData[6];  // guess
};

class cITSWinProcOptionsPanelCamera : public cIGZUnknown {};  // guess

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);  // guess
};

// An interface pointer that is emptied before it is filled again.
template <class T>
class cRefSlot {  // guess
public:
    cRefSlot() : mPtr(0) {}
    ~cRefSlot() {
        if (mPtr) mPtr->Release();
    }
    void** Receive() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* mPtr;
};

class cTSWinProcOptionsPanelCamera : public cTSWinProcOptionsSubPanel,
                                     public cITSWinProcOptionsPanelCamera,
                                     public cIGZWinMessageFilter {
public:
    cTSWinProcOptionsPanelCamera();
    virtual ~cTSWinProcOptionsPanelCamera();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ToggleButton(uint32 id);                                     // guess
    virtual void RestoreDefaults();                                           // guess
    virtual bool IsKeyDigit(uint32 key);                                      // guess
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cRZAutoRefCount<cIGZWin> mButtonWindow;  // guess
    cRZAutoRefCount<cIGZWin> mOtherWindow;   // guess
    cRZAutoRefCount<cIGZWinText> mFirstText;   // guess
    cRZAutoRefCount<cIGZWinText> mSecondText;  // guess
    uint32 mUnknown40[2];                      // guess
    cRZStopwatch mStopwatch;                   // guess
};

cTSWinProcOptionsPanelCamera::cTSWinProcOptionsPanelCamera() {}  // guess

cTSWinProcOptionsPanelCamera::~cTSWinProcOptionsPanelCamera() {}  // guess

bool cTSWinProcOptionsPanelCamera::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4cc750ad) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelCamera*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelCamera::onDetach(cIGZWin* window, const cGZMessage& message) {
    if (mButtonWindow && mFirstText && mSecondText) {
        mFirstText->AsIGZWin()->RemoveMessageFilter(this);
        mSecondText->AsIGZWin()->RemoveMessageFilter(this);
    }
    GetMessageServer()->RemoveNotification(this, 0xdd0342c);
    mButtonWindow = 0;
    mOtherWindow = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

void cTSWinProcOptionsPanelCamera::ToggleButton(uint32 id) {
    if (mButtonWindow) {
        cRZAutoRefCount<cIGZButton> button;
        if (mButtonWindow->GetChildAsRecursive(id, 0x8810, (void**)button.AsPPObj())) {
            button->SetState(true, true);
        }
        cRefSlot<cIGZButton> other;
        for (int i = 1; i < 4; i++) {
            if (mButtonWindow->GetChildAsRecursive(id + i, 0x8810, other.Receive()))
                other.mPtr->SetState(true, false);
            if (mButtonWindow->GetChildAsRecursive(id - i, 0x8810, other.Receive()))
                other.mPtr->SetState(true, false);
        }
    }
}

bool cTSWinProcOptionsPanelCamera::IsKeyDigit(uint32 key) {
    return key >= 0x30 && key <= 0x39;
}

bool cTSWinProcOptionsPanelCamera::DoMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa:
        mStopwatch.Stop();
        mButtonWindow->SetFlag(0x2000, false);
        break;
    case 7:
        mStopwatch.Restart();
        mButtonWindow->SetFlag(0x2000, true);
        break;
    }
    return false;
}

cTSWinProcOptionsSubPanel::~cTSWinProcOptionsSubPanel() throw() {}  // guess
