// cTSWinProcNameSongDialog: the dialog for naming a song.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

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
    virtual void ShowWindow(int value);  // guess
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual const cIGZString& GetCaption();  // guess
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
    virtual void Edit47();
    virtual const cIGZString& GetText();  // guess
    virtual void Edit49();
    virtual void Edit50();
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
    virtual void Edit81();
    virtual void SetStyle(uint32 style);  // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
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
};

class cServiceRef {  // guess
public:
    ~cServiceRef();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
bool DefaultTextFilter(const cRZString& text);                                     // guess

class cScriptValue {  // guess
public:
    cScriptValue();
    ~cScriptValue();
    void SetInt(long value);                  // guess
    void SetString(const cIGZString& value);  // guess
    long GetInt() const { return mValue; }    // guess
    char mType;                               // guess
    long mValue;                              // guess
};

class cITSScriptStore : public cIGZUnknown {  // guess
public:
    virtual void Store03();
    virtual void Store04();
    virtual void Store05();
    virtual void Store06();
    virtual void Store07();
    virtual void Store08();
    virtual void Store09();
    virtual void Store10();
    virtual void Store11();
    virtual void Store12();
    virtual void Store13();
    virtual void Store14();
    virtual void Store15();
    virtual void Store16();
    virtual void Store17();
    virtual void SetName(long key, const cIGZString& name);  // guess
    virtual void Store19();
    virtual void Store20();
    virtual bool HasValue(long key);  // guess
    virtual void Store22();
    virtual void Store23();
    virtual void Store24();
    virtual void Store25();
    virtual bool GetValue(long key, cScriptValue& index, cScriptValue& value);  // guess
    virtual bool SetValue(long key, cScriptValue& index, cScriptValue& value);  // guess
};

class cITSPerson : public cIGZUnknown {};  // guess

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual cITSScriptStore* GetScriptStore(int index);  // guess
};

cITSObject* GetPersonObject(cITSPerson* person);

class cITSTreeStackElem : public cIGZUnknown {  // guess
public:
    virtual void Elem03();
    virtual void Elem04();
    virtual void Elem05();
    virtual void Elem06();
    virtual void Elem07();
    virtual void Elem08();
    virtual void Elem09();
    virtual void Elem10();
    virtual void Elem11();
    virtual void Elem12();
    virtual void Elem13();
    virtual void Elem14();
    virtual short GetParam(int index);  // guess
};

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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    bool EnableButton(uint32 id, bool enable);

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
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
    virtual void UpdateDialog();  // guess

    uint32 mUnknown10;            // guess
    uint32 mStatus;               // guess
    uint32 mUnknown18;            // guess
    cITSTreeStackElem* mElement;  // guess
};

class cITSWinProcNameSongDialog : public cIGZUnknown {};  // guess

class cTSWinProcNameSongDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcNameSongDialog {
public:
    cTSWinProcNameSongDialog();
    virtual ~cTSWinProcNameSongDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess
    virtual void UpdateDialog();     // guess

    bool IsNameValid(cIGZWinTextEdit* edit);  // guess

    cWinPtr<cIGZWin> mSongWindow;                   // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;             // guess
};

cTSWinProcNameSongDialog::cTSWinProcNameSongDialog() {}  // guess

bool cTSWinProcNameSongDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x54092195:
        *out = static_cast<cITSWinProcNameSongDialog*>(this);
        AddRef();
        return true;
    }
    return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
}

bool cTSWinProcNameSongDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552d8:
        EnableButton(0x11111111, mNameEdit && IsNameValid(mNameEdit));
        return true;
    case 0x9b1552d5:
        if (message.mData2 == 0xd && IsNameValid(mNameEdit)) return OnOk();
        break;
    case 0x11: {
        cIGZWinTextEdit* edit = mNameEdit;
        if (edit) cWinMgrRef()->SetFocus(edit->AsIGZWin());
        break;
    }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcNameSongDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cRefHolder<cIGZWin> dialog(mDialog);
    if (dialog) {
        dialog->SetFlag(0x2000, true);
        dialog->GetChildAsRecursive(0xcdc2caa4, 0x22ba0121, mSongWindow.AsPPVoid());
        UpdateThumbnailButton(dialog, 0xcdc2caa4, true, 0);
        if (mSongWindow) {
            mSongWindow->ShowWindow(1);
            mSongWindow->GetChildAsRecursive(1, 0x231a1c57, mNameEdit.AsPPVoid());
        }
        mNameEdit->SetStyle(0x800);
        mNameEdit->SetStyle(0x400);
        EnableButton(0x11111111, mNameEdit && IsNameValid(mNameEdit));
    }
    return true;
}

bool cTSWinProcNameSongDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mNameEdit = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

uint32 cTSWinProcNameSongDialog::GetUIScriptID() {
    return 0xbb4001e;
}

// Not matching yet
bool cTSWinProcNameSongDialog::OnOk() {
    bool result = false;
    cWinPtr<cITSPerson> person;
    GetTheObject()->QueryInterface(0x5a69d3d5, person.AsPPVoid());
    if (!person) return true;
    cITSObject* object = GetPersonObject(person);
    if (object) {
        cRefHolder<cITSScriptStore> store(object->GetScriptStore(1));
        cScriptValue key;
        cScriptValue value;
        long song;
        if (!store->HasValue(6)) {
            store->SetName(6, cRZString("ModularSynthSong"));
            key.SetInt(0);
            value.SetInt(0);
            store->SetValue(6, key, value);
            song = 0;
        } else {
            key.SetInt(0);
            store->GetValue(6, key, value);
            song = value.GetInt();
        }
        if (song >= 0 && song < 22) {
            long slot = song * 5 + 1;
            key.SetInt(slot);
            value.SetString(mNameEdit->GetText());
            bool saved1 = store->SetValue(6, key, value);
            key.SetInt(++slot);
            value.SetInt(mElement->GetParam(1));
            bool saved2 = store->SetValue(6, key, value);
            key.SetInt(++slot);
            value.SetInt(mElement->GetParam(2));
            bool saved3 = store->SetValue(6, key, value);
            key.SetInt(++slot);
            value.SetInt(mElement->GetParam(3));
            bool saved4 = store->SetValue(6, key, value);
            key.SetInt(++slot);
            value.SetInt(mElement->GetParam(0xb));
            bool saved5 = store->SetValue(6, key, value);
            if (saved1 & saved2 & saved3 & saved4 & saved5) {
                long next = song + 1;
                key.SetInt(0);
                value.SetInt(next);
                store->SetValue(6, key, value);
            }
        }
        result = cTSWinProcBaseObjectDialog::OnOk();
    }
    return result;
}

// The name must contain something the text filter accepts.
bool cTSWinProcNameSongDialog::IsNameValid(cIGZWinTextEdit* edit) {
    if (edit) {
        cRZString name(edit->AsIGZWin()->GetCaption());
        name.Trim();
        return DefaultTextFilter(name);
    }
    return false;
}

void cTSWinProcNameSongDialog::UpdateDialog() {
    EnableButton(0x11111111, mNameEdit && IsNameValid(mNameEdit));
}
