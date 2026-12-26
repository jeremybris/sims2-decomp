// cTSWinProcOptionsPanelHouse: the house page of the options dialog.
#include "cRZAutoRefCount.h"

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
    virtual cIGZWin* GetChild(int index);  // guess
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
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual bool ChildDelete(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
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
    virtual void SetArea(int left, int top, int right, int bottom);  // guess
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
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
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cIGZWinToggle : public cIGZUnknown {  // guess
public:
    virtual void Toggle03();
    virtual void Toggle04();
    virtual void SetState(int which, bool value);  // guess
};

class cTSPersonGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual bool GetOption1();            // guess
    virtual void SetOption1(bool value);  // guess
    virtual bool GetOption2();            // guess
    virtual void SetOption2(bool value);  // guess
};

cTSPersonGlobals* GetPersonGlobals();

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
    uint32 mRefCount;  // guess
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

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);

    char mUnknown10[0x18];  // guess
};

class cITSWinProcOptionsPanelHouse : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelHouse : public cTSWinProcOptionsSubPanel, public cITSWinProcOptionsPanelHouse {
public:
    cTSWinProcOptionsPanelHouse();
    virtual ~cTSWinProcOptionsPanelHouse();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void ToggleButton(uint32 id);                                     // guess
    virtual void RestoreDefaults();                                           // guess

    cWinRef<cIGZWin> mPanel;  // guess
};

cTSWinProcOptionsPanelHouse::cTSWinProcOptionsPanelHouse() {}  // guess

bool cTSWinProcOptionsPanelHouse::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xecc70aa2) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelHouse*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelHouse::onAttach(cIGZWin* window, const cGZMessage& message) {
    mPanel = window;
    return cTSWinProcOptionsSubPanel::onAttach(window, message);
}

bool cTSWinProcOptionsPanelHouse::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    uint32 id = message.mData2;
    ToggleButton(id);
    switch (id) {
    case 0xaabbccdd:
        RestoreDefaults();
        break;
    case 0x22: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption2(false);
        break;
    }
    case 0x21: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption2(true);
        break;
    }
    case 0x12: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption1(false);
        break;
    }
    case 0x11: {
        cTSPersonGlobals* globals = GetPersonGlobals();
        if (globals) globals->SetOption1(true);
        break;
    }
    }
    return false;
}

void cTSWinProcOptionsPanelHouse::ToggleButton(uint32 id) {
    if (mPanel) {
        cWinRef<cIGZWinToggle> button;
        if (mPanel->GetChildRecursive(id, 0x8810, button.AsPPVoid())) {
            button->SetState(1, true);
        }
        cWinRef<cIGZWinToggle> other;
        if (mPanel->GetChildRecursive(id + 1, 0x8810, other.AsPPVoid())) {
            other->SetState(1, false);
        } else if (mPanel->GetChildRecursive(id - 1, 0x8810, other.AsPPVoid())) {
            other->SetState(1, false);
        }
    }
}

void cTSWinProcOptionsPanelHouse::RestoreDefaults() {
    cTSPersonGlobals* globals = GetPersonGlobals();
    if (globals) {
        globals->SetOption1(true);
        globals->SetOption2(true);
    }
    RefreshPanel();
}

void cTSWinProcOptionsPanelHouse::RefreshPanel() {
    cTSPersonGlobals* globals = GetPersonGlobals();
    bool option1 = true;
    bool option2 = true;
    if (globals) {
        option1 = globals->GetOption1();
        option2 = globals->GetOption2();
    }
    if (option1) {
        ToggleButton(0x11);
    } else {
        ToggleButton(0x12);
    }
    if (option2) {
        ToggleButton(0x21);
    } else {
        ToggleButton(0x22);
    }
    cTSWinProcOptionsSubPanel::RefreshPanel();
}
