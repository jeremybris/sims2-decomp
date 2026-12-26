// cTSWinProcRegisterPetDialog: the dialog for registering a pet's outfit as a breed.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetModalState(int state);  // guess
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
    virtual bool ChildRemove(cIGZWin* child);  // guess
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
    virtual cIGZWin* FindChild(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual const cRZRect& GetBounds();  // guess
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void SetWidth(int width);  // guess
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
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
    virtual void Invalidate();  // guess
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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual bool OnOk();                         // guess
    virtual bool OnCancel();                     // guess
    void SetButtonState(uint32 id, bool state);  // guess
    void EnableButton(uint32 id, bool enabled);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObject;

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

class cWaitCursor {  // guess
public:
    cWaitCursor();
    ~cWaitCursor();
    char mUnknown00;  // guess
};

bool IsValidPetName(cRZString& name);                  // guess
cIGZString* GetSpeciesName(uint32 species);            // guess

class cITSWinProcRegisterPetDialog : public cIGZUnknown {};  // guess

class cTSWinProcRegisterPetDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcRegisterPetDialog {
public:
    cTSWinProcRegisterPetDialog();
    virtual ~cTSWinProcRegisterPetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess
    virtual void OnShow();           // guess

    bool SavePetOutfitToBreedBin(const cIGZString& name);                        // guess
    void ShowNotice(uint32 set, uint32 index, uint32 group, int a, int b, int c);  // guess
    uint32 GetSpecies();                                                         // guess

    cRZAutoRefCount<cIGZWin> mTitleWin;  // guess
    cRZAutoRefCount<cIGZWin> mNameWin;   // guess
    cRZString mTitle;                    // guess
    uint32 mUnknown4c[2];                // guess
};

// Not matching yet
cTSWinProcRegisterPetDialog::cTSWinProcRegisterPetDialog() {}  // guess

bool cTSWinProcRegisterPetDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x11a66bf9) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcRegisterPetDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcRegisterPetDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x9b1552d8) return cRZWinProc4::DoWinProcMessage(window, message);
    cRZString name(mNameWin->GetCaption());
    name.Trim();
    EnableButton(0x11111111, !name.IsEmpty());
    return true;
}

bool cTSWinProcRegisterPetDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (cTSWinProcBaseDialog::onAttach(window, message)) {
        mTitleWin = mDialog->FindChild(0x555500aa);
        if (mTitleWin) {
            mNameWin = mDialog->FindChild(0x101aa);
            if (mNameWin) {
                static_cast<cIGZString&>(mTitle) = mTitleWin->GetCaption();
                EnableButton(0x11111111, false);
                return true;
            }
        }
    }
    return false;
}

uint32 cTSWinProcRegisterPetDialog::GetUIScriptID() {
    return 0xfeeda013;
}

bool cTSWinProcRegisterPetDialog::OnOk() {
    if (!mNameWin) return false;
    cRZString name(mNameWin->GetCaption());
    name.Trim();
    bool result = false;
    if (!IsValidPetName(name)) {
        ShowNotice(0x8c, 0x24, 0x7f549c7f, 0, 0, 0);
    } else {
        cWaitCursor wait;
        if (SavePetOutfitToBreedBin(name)) result = cTSWinProcBaseObjectDialog::OnOk();
    }
    return result;
}

void cTSWinProcRegisterPetDialog::OnShow() {
    if (mTitleWin) {
        cRZString title;
        title.Sprintf(static_cast<cIGZString&>(mTitle).ToChar(), GetSpeciesName(GetSpecies())->ToChar());
        mTitleWin->SetCaption(title);
    }
}
