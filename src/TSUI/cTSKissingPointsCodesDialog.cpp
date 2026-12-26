// cTSKissingPointsCodesDialog: lists the kissing points codes and lets the player enter a new one.
#include "cRZAutoRefCount.h"

// guess: class layout and most method names are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cIGZWin : public cIGZUnknown {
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

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
};

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc07();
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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    long Display(uint32 flags);  // guess

    uint32 mUnknown0c[2];  // guess
};

class cIGZAttachable : public cIGZUnknown {  // guess
public:
    virtual void Init();  // guess
};

class cTSKissingListBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04;  // guess
};

// The list of codes shown inside the dialog (guess: name).
class cTSWinProcKissingCodesList : public cTSKissingListBase, public cIGZAttachable {
public:
    cTSWinProcKissingCodesList(cIGZWin* window);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x164];  // guess
};

class cITSKissingPointsCodesDialog : public cIGZUnknown {
public:
    virtual bool Show() = 0;
};

class cTSKissingPointsCodesDialog : public cTSWinProcBaseUIDialog, public cITSKissingPointsCodesDialog {
public:
    cTSKissingPointsCodesDialog();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSKissingPointsCodesDialog();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();
    virtual bool OnButtonPressed(uint32 id);
    virtual bool Show();

    void OnEnterCodeButtonPressed();

    cRZAutoRefCount<cTSWinProcKissingCodesList> mList;  // 0x18  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSKissingPointsCodesDialog::cTSKissingPointsCodesDialog() {}

bool cTSKissingPointsCodesDialog::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x319a9e23)
        return cRZWinProc4::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSKissingPointsCodesDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message))
        return false;
    cRZAutoRefCount<cIGZWin> listWindow;
    if (mDialog->GetChildAsRecursive(0x1001, 0x5386d516, reinterpret_cast<void**>(listWindow.AsPPObj()))) {
        mList = new cTSWinProcKissingCodesList(listWindow);
        mList->Init();
    }
    return true;
}

uint32 cTSKissingPointsCodesDialog::GetUIScriptID() {
    return 0xfeed3200;
}

bool cTSKissingPointsCodesDialog::OnButtonPressed(uint32 id) {
    if (id != 0x2000)
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    OnEnterCodeButtonPressed();
    return true;
}

bool cTSKissingPointsCodesDialog::Show() {
    if (mList)
        mList->Init();
    return Display(0x100) != 0;
}
