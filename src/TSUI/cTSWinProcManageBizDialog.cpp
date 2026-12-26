// cTSWinProcManageBusinessDialog: the dialog for managing a business.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cITSObject;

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
    virtual cIGZWin* FindChildByID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
};

class cITSBusiness : public cIGZUnknown {  // guess
public:
    virtual void Init(cIGZWin* window, uint32 value, int flags);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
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
    virtual void OnShow();    // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
};

class cITSWinProcManageBusinessDialog : public cIGZUnknown {};  // guess

class cTSWinProcManageBusinessDialog : public cITSWinProcManageBusinessDialog, public cTSWinProcBaseObjectDialog {
public:
    cTSWinProcManageBusinessDialog();
    virtual ~cTSWinProcManageBusinessDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual void OnShow();           // guess

    uint32 mValue;                   // guess
    cWinPtr<cITSBusiness> mBusiness;  // guess
};

// Not matching yet
cTSWinProcManageBusinessDialog::cTSWinProcManageBusinessDialog() {}  // guess

bool cTSWinProcManageBusinessDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 0x10889cd9) {
        *out = static_cast<cITSWinProcManageBusinessDialog*>(this);
        AddRef();
        return true;
    }
    return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
}

uint32 cTSWinProcManageBusinessDialog::AddRef() {
    return cTSWinProcBaseObjectDialog::AddRef();
}

uint32 cTSWinProcManageBusinessDialog::Release() {
    return cTSWinProcBaseObjectDialog::Release();
}

bool cTSWinProcManageBusinessDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        switch (message.mData2) {
        case 0xa6003:
            return OnCancel();
        case 0xa6002:
            return OnOk();
        }
    }
    return cTSWinProcBaseDialog::onCommand(window, message);
}

uint32 cTSWinProcManageBusinessDialog::GetUIScriptID() {
    return 0xabba8100;
}

void cTSWinProcManageBusinessDialog::OnShow() {
    GetResourceFactory()->CreateInstance(0x70889d37, 0x70889d32, mBusiness.AsPPVoid());
    if (mDialog && mBusiness) {
        cIGZWin* list = mDialog->FindChildByID(0x30899910);
        mBusiness->Init(list, mValue, 0);
    }
}
