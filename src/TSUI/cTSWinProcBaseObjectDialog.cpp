// cTSWinProcBaseObjectDialog: the base of the dialogs that an object's script can open.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;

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

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual void ZWin07();
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void lSet03();
    virtual void lSet04();
    virtual void lSet05();
    virtual void lSet06();
    virtual void lSet07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void stom03();
    virtual void stom04();
    virtual void stom05();
    virtual void stom06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

bool LoadWindow(uint32 id, int a, cIGZUnknown* parent, cIGZUnknown** out, int b);  // guess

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
    uint32 mRefCount;                      // guess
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
    void SetButtonState(uint32 id, bool state);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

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
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void SetValue(int index, uint16 value);  // guess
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

cTSWinProcBaseObjectDialog::~cTSWinProcBaseObjectDialog() {}

bool cTSWinProcBaseObjectDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0x797ea13) {
        *out = static_cast<cITSObjectDialog*>(this);
        AddRef();
        return true;
    }
    return cRZWinProc4::QueryInterface(id, out);
}

bool cTSWinProcBaseDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mDialog = window;
    return mDialog != 0;
}

void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

bool cTSWinProcBaseDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    return true;
}

bool cTSWinProcBaseDialog::OnOk() {
    ReleaseManageExtra(mDialog, 1);
    return true;
}

bool cTSWinProcBaseDialog::OnCancel() {
    ReleaseManageExtra(mDialog, 0);
    return true;
}

bool cTSWinProcBaseDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return OnButtonPressed(message.mData2);
}

bool cTSWinProcBaseDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    case 0x22222222:
        return OnCancel();
    case 0x11111111:
        return OnOk();
    }
    return false;
}

bool cTSWinProcBaseObjectDialog::OnOk() {
    cTSWinProcBaseDialog::OnOk();
    mStatus = 2;
    return true;
}

bool cTSWinProcBaseObjectDialog::OnCancel() {
    cTSWinProcBaseDialog::OnCancel();
    mStatus = 4;
    return true;
}

bool cTSWinProcBaseObjectDialog::Show() {
    if (mDialog) return false;
    bool result = false;
    cWinPtr<cIGZScriptableControlSet> controls;
    if (!LoadWindow(GetUIScriptID(), 0, 0, reinterpret_cast<cIGZUnknown**>(controls.AsPPVoid()), 1) || !controls) return result;
    controls->SetVisible(0);
    cIGZWin* window = controls->GetWindow(0);
    if (!window) return result;
    if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);
    cWinPtr<cIGZWinCustom> custom;
    if (window->QueryInterface(0x5386d516, custom.AsPPVoid())) result = custom->SetWinProc(this);
    return result;
}
