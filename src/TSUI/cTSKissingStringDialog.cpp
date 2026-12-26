// cTSKissingPointsPersonalStringDialog: lets the player set a personal text of a reward.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// guess: class layout and most method names are inferred from behaviour and from the Mac version.

struct cGZMessage;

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
    virtual void Win45();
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

class cRZWinProc4 : public cIGZUnknown {  // guess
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
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess

    void ShowNotice(uint32 title, uint32 text, uint32 group, int a, int b, int c);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    virtual ~cTSWinProcBaseUIDialog();
    long Display(uint32 flags);  // guess

    uint32 mUnknown0c[2];  // guess
};

class cITSTradeableRewardInfo : public cIGZUnknown {  // guess
public:
    virtual uint32 GetRewardID();                     // guess
    virtual void Info04();
    virtual void Info05();
    virtual void Info06();
    virtual void SetPersonalString(const cIGZString& text);  // guess
};

class cITSKissingPointsCodes : public cIGZUnknown {  // guess
public:
    virtual void Codes03();
    virtual bool SetPersonalString(uint32 reward, const cIGZString& text);  // guess
    virtual void Codes05();
    virtual void Codes06();
    virtual void Codes07();
    virtual void Codes08();
    virtual void Codes09();
    virtual bool IsValidString(const cIGZString& text);  // guess
    virtual void Codes11();
    virtual void Codes12();
    virtual void Codes13();
    virtual void GetPersonalString(uint32 reward, cIGZString& text);  // guess
};
cITSKissingPointsCodes* GetKissingPointsCodes();

// Owning pointer constructed from a borrowed one.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSKissingPointsPersonalStringDialog : public cIGZUnknown {
public:
    virtual bool Show() = 0;
};

class cTSKissingPointsPersonalStringDialog : public cTSWinProcBaseUIDialog,
                                             public cITSKissingPointsPersonalStringDialog {
public:
    cTSKissingPointsPersonalStringDialog();  // guess
    virtual ~cTSKissingPointsPersonalStringDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetUIScriptID();
    virtual bool OnOk();
    virtual bool Show();

    cITSTradeableRewardInfo* mRewardInfo;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSKissingPointsPersonalStringDialog::cTSKissingPointsPersonalStringDialog() {}

bool cTSKissingPointsPersonalStringDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf19ecefd) return cRZWinProc4::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

uint32 cTSKissingPointsPersonalStringDialog::GetUIScriptID() {
    return 0xfeed3202;
}

bool cTSKissingPointsPersonalStringDialog::OnOk() {
    cIGZWin* input = mDialog->GetChildWindowFromID(1);
    if (input && mRewardInfo) {
        cRZString text(input->GetCaption());
        cAutoRef<cITSKissingPointsCodes> codes(GetKissingPointsCodes());
        if (codes) {
            if (!codes->IsValidString(text)) {
                ShowNotice(0xd7, 0xe, 0x7f3a262a, 0, 0, 0);
                return false;
            }
            if (codes->SetPersonalString(mRewardInfo->GetRewardID(), text)) {
                cRZString stored;
                codes->GetPersonalString(mRewardInfo->GetRewardID(), stored);
                mRewardInfo->SetPersonalString(stored);
            } else {
                ShowNotice(0xe6, 0xe, 0x7f96c284, 0, 0, 0);
                return false;
            }
        }
    }
    return cTSWinProcBaseDialog::OnOk();
}
