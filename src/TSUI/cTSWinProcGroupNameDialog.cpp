// cTSWinProcGroupNameDialog: the dialog in which a neighborhood group is named.
#include "cRZString.h"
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
    virtual void Invalidate();  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetW();  // guess
    virtual int GetH();  // guess
    virtual int GetX();  // guess
    virtual int GetY();  // guess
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
    virtual void SetShown(int value);  // guess
    virtual void HideWindow();  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void GetText(cIGZString& text);  // guess
    virtual void Edit48();
    virtual void Edit49();
    virtual void SetText(const cIGZString& text, int flags);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void Edit72();
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void SetSelection(uint32 start, uint32 end);  // guess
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

class cIGZWinButton : public cIGZUnknown {};  // guess

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void SetFocus(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();  // guess

class cTSWinProcManageGroups : public cRZWinProc4 {
public:
    cIGZWin* GetWindow();                      // guess
    void RenameGroup(const cIGZString& name);  // guess
    void CancelGroupName();                    // guess
};

bool LoadWindow(unsigned int id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int manage);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cTSWinProcGroupNameDialog : public cRZWinProc4 {
public:
    cTSWinProcGroupNameDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual ~cTSWinProcGroupNameDialog() throw();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Shutdown();                                       // guess
    virtual void Initialize(cTSWinProcManageGroups* owner);       // guess
    virtual bool Show(const cIGZString& name);                    // guess
    virtual void GroupName29();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess

    cTSWinProcManageGroups* mOwner;              // guess
    cRZAutoRefCount<cIGZWin> mWindow;            // guess
    cRZAutoRefCount<cIGZWinButton> mOkButton;    // guess
    cRZAutoRefCount<cIGZWinButton> mCancelButton;  // guess
    cRZAutoRefCount<cIGZWinTextEdit> mTextEdit;  // guess
};

cTSWinProcGroupNameDialog::cTSWinProcGroupNameDialog() {}  // guess

cTSWinProcGroupNameDialog::~cTSWinProcGroupNameDialog() throw() {}

bool cTSWinProcGroupNameDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 5 && message.mData1 == 0x1b) return OnCancel();
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcGroupNameDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    cIGZWin* dialog = mWindow;
    if (dialog) {
        if (mOkButton) {
            cIGZWinButton* old = mOkButton;
            mOkButton.mPtr = 0;
            old->Release();
        }
        dialog->GetChildAs(0xa000, 0x8810, (void**)&mOkButton.mPtr);
        dialog = mWindow;
        if (mCancelButton) {
            cIGZWinButton* old = mCancelButton;
            mCancelButton.mPtr = 0;
            old->Release();
        }
        dialog->GetChildAs(0xa001, 0x8810, (void**)&mCancelButton.mPtr);
        dialog = mWindow;
        if (mTextEdit) {
            cIGZWinTextEdit* old = mTextEdit;
            mTextEdit.mPtr = 0;
            old->Release();
        }
        dialog->GetChildAs(1, 0x231a1c57, (void**)&mTextEdit.mPtr);
    }
    return cRZWinProc4::onAttach(window, message);
}

bool cTSWinProcGroupNameDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mOkButton = 0;
    mCancelButton = 0;
    mTextEdit = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcGroupNameDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa000:
            return OnOk();
        case 0xa001:
            return OnCancel();
        }
    }
    return false;
}

void cTSWinProcGroupNameDialog::Shutdown() {
    mOwner = 0;
    if (mWindow) ReleaseManageExtra(mWindow, 0);
}

void cTSWinProcGroupNameDialog::Initialize(cTSWinProcManageGroups* owner) {
    mOwner = owner;
    LoadWindow(0xcafe0053, reinterpret_cast<int>(owner->GetWindow()), static_cast<cIGZUnknown*>(this), 0, 1);
}

// Not matching yet
bool cTSWinProcGroupNameDialog::Show(const cIGZString& name) {
    if (mWindow) {
        if (mTextEdit) mTextEdit->SetText(name, 0);
        cTSWinProcManageGroups* owner = mOwner;
        if (owner && owner->GetWindow()) {
            int x = (owner->GetWindow()->GetW() - mWindow->GetW()) / 2;
            int y = (mOwner->GetWindow()->GetH() - mWindow->GetH()) / 2;
            if (x != mWindow->GetX() || y != mWindow->GetY()) mWindow->Move(x, y);
        }
        mWindow->SetShown(1);
        mWindow->Invalidate();
        if (mTextEdit) {
            mTextEdit->SetSelection(0, name.Strlen());
            GetGZMessageSink()->SetFocus(mTextEdit->AsIGZWin());
        }
    }
    return true;
}

bool cTSWinProcGroupNameDialog::OnOk() {
    if (mWindow) {
        cRZString name;
        if (mOwner && mTextEdit) {
            mTextEdit->GetText(name);
            mOwner->RenameGroup(name);
        }
        mWindow->HideWindow();
        return true;
    }
    return false;
}

bool cTSWinProcGroupNameDialog::OnCancel() {
    if (mWindow) {
        if (mOwner) mOwner->CancelGroupName();
        mWindow->HideWindow();
        return true;
    }
    return false;
}
