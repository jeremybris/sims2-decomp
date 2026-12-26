// cTSWinProcNameLotDialog: the dialog for naming a lot.
#include "cRZString.h"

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
    cWinPtr& operator=(T* other);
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

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Close();  // guess
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void Win08();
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual int GetTop();  // guess
    virtual void Win53();
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void SetSize(int width, int height);  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual void Win86();
    virtual void Win87();
    virtual bool IsEnabled();  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int result);

class cIGZUIScript : public cIGZUnknown {  // guess
public:
    virtual void Script03();
    virtual void Script04();
    virtual void Script05();
    virtual void Script06();
    virtual void Script07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetActive(int index);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void SetFocus(cIGZWin* window);  // guess
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    ~cServiceRef();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cRZMessage2Standard : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cRZMessage2Standard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData1(long value);  // guess
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void SetData2(long value);  // guess
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message20();
    virtual void SetData3(long value);  // guess

    uint32 mUnknown04[10];  // guess
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cRZMessage2Standard* message);                  // guess
    virtual void Post(cRZMessage2Standard* message, uint32 flags);    // guess
};
cIGZMessageServer* GetMessageServer();

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual void Edit05();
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
    virtual void SelectAll();  // guess
    virtual void Edit29();
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void SetMaxLength(uint32 length);  // guess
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
    virtual void SetText(const cIGZString& text, int notify);  // guess
};
class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {};  // guess

class cIGZModeSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual cIGZUnknown* GetUnknownTarget();  // guess
};
class cIGZControlHost : public cIGZUnknown {  // guess
public:
    virtual void Host03();
    virtual void AddControlSet(cIGZScriptableControlSet* set);  // guess
    virtual void RemoveControlSet(cIGZScriptableControlSet* set);  // guess
};
class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    cIGZModeSource* operator->() const { return mPtr; }
    operator cIGZModeSource*() const { return mPtr; }
    cIGZModeSource* mPtr;  // guess
};

uint32 GetComposedCharacterCount(const char* text, uint32 length, int inputType);  // guess
bool IsNameCharacter(wchar_t c);                                                  // guess

class cITSWinProcNameLotDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;  // guess
    virtual void SetDefaultLotName(const cIGZString& name) = 0;        // guess
    virtual bool Show() = 0;                                           // guess
    virtual void LotName(cIGZString& name) = 0;                        // guess
};

class cTSWinProcNameLotDialog : public cRZWinProc4, public cITSWinProcNameLotDialog {
public:
    cTSWinProcNameLotDialog();
    virtual ~cTSWinProcNameLotDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);
    virtual void SetDefaultLotName(const cIGZString& name);
    virtual bool Show();
    virtual void LotName(cIGZString& name);

    cIGZWin* mDialog;                    // guess
    bool mbShowing;                      // guess
    bool mbNameSelected;                 // guess
    cRZString mName;                     // guess
    uint32 mMaxLength;                   // guess
    cWinPtr<cIGZWinBtn> mOkButton;       // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;  // guess
    cWinPtr<cIGZScriptableControlSet> mControls;  // guess
};

cTSWinProcNameLotDialog::cTSWinProcNameLotDialog() {}  // guess

bool cTSWinProcNameLotDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcd0e71ac) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNameLotDialog*>(this);
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcNameLotDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552da:
        if (mNameEdit && !mbNameSelected) {
            mbNameSelected = true;
            mNameEdit->SetText(mName, 0);
        }
        return true;
    case 0x9b1552d8:
        if (mNameEdit && mOkButton) {
            cRZString name;
            mNameEdit->GetText(name);
            name.Trim();
            std::wstring wide;
            RZStringToWideString(name, wide);
            bool valid = !wide.empty();
            if (valid) {
                for (wchar_t c : wide) {
                    if (!IsNameCharacter(c)) {
                        valid = false;
                        break;
                    }
                }
            }
            mOkButton->AsIGZWin()->SetFlag(2, valid);
        }
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            if (mOkButton && mOkButton->AsIGZWin()->IsEnabled()) {
                cGZMessage click = {3, 0x287259f6, 0xa000, 1};
                return onBtnClickedID(window, click);
            }
            return true;
        }
        if (message.mData2 == 0x1b) {
            ReleaseManageExtra(window, 0);
            return true;
        }
    case 5:
        if (message.mData1 == 0x1b) {
            cGZMessage click = {3, 0x287259f6, 0xa001, 1};
            return onBtnClickedID(window, click);
        }
        if (message.mData1 == 0xd) {
            cGZMessage click = {3, 0x287259f6, 0xa000, 1};
            return onBtnClickedID(window, click);
        }
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcNameLotDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    if (mControls) {
        cModeSourceRef mode;
        if (mode) {
            cIGZControlHost* host = static_cast<cIGZControlHost*>(mode->GetUnknownTarget());
            if (host) host->RemoveControlSet(mControls);
        }
        mControls = 0;
    }
    return true;
}

bool cTSWinProcNameLotDialog::Initialize(cIGZScriptableControlSet** controls) {
    if (controls) {
        if (LoadWindow(0x49001035, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1)) {
            cIGZUIScript* script = reinterpret_cast<cIGZUIScript*>(*controls);
            if (script) {
                cIGZWin* child = script->GetWindow(0);
                if (child) {
                    if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
                    cWinPtr<cIGZWin> win;
                    if (child->QueryInterface(0x5386d516, win.AsPPVoid())) return win->SetWinProc(this);
                }
            }
        }
    }
    return false;
}

bool cTSWinProcNameLotDialog::Show() {
    if (mDialog && !mbShowing) {
        cRefHolder<cRZMessage2Standard> message(new cRZMessage2Standard);
        message->SetType(0x2dfbac2b);
        message->SetData1(1);
        GetMessageServer()->Post(message, 0);
        cWinMgrRef winMgr;
        if (winMgr) {
            mbShowing = true;
            if (mNameEdit) {
                mbNameSelected = false;
                uint32 count = GetComposedCharacterCount(mName.c_str(), mName.size(), 8);
                if (count > mMaxLength)
                    mNameEdit->SetMaxLength(count);
                else
                    mNameEdit->SetMaxLength(mMaxLength);
                mNameEdit->SetText(mName, 0);
                mNameEdit->SelectAll();
            }
            if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, true);
            cIGZWin* main = winMgr->GetMainWindow();
            if (main)
                mDialog->Move((main->GetWidth() - mDialog->GetWidth()) / 2,
                              (main->GetHeight() - mDialog->GetHeight()) / 2);
            cIGZControlHost* host = 0;
            cModeSourceRef mode;
            if (mode && mControls) host = static_cast<cIGZControlHost*>(mode->GetUnknownTarget());
            if (host) host->AddControlSet(mControls);
            int result = winMgr->DoModal(mDialog);
            if (host) host->RemoveControlSet(mControls);
            mbShowing = false;
            return result != 0;
        }
    }
    mbShowing = false;
    return false;
}

void cTSWinProcNameLotDialog::LotName(cIGZString& name) {
    if (mNameEdit) mNameEdit->GetText(name);
}

cTSWinProcNameLotDialog::~cTSWinProcNameLotDialog() throw() {}  // guess
