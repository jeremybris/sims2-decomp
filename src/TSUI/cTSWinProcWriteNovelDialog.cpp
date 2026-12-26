// cTSWinProcWriteNovelDialog: the dialog for writing a novel.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cIGZWinMessageFilter;

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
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
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual cIGZWin* FindChild(uint32 id);  // guess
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
    virtual uint32 GetID();  // guess
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, int value);  // guess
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
    virtual void AddMessageFilter(cIGZWinMessageFilter* filter);  // guess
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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess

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
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess
    virtual void OnShow();    // guess

    uint32 mUnknown10[4];  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;  // guess
};

class cITSWinProcWriteNovelDialog : public cIGZUnknown {};  // guess

class cTSWinProcWriteNovelDialog : public cTSWinProcBaseObjectDialog,
                                   public cITSWinProcWriteNovelDialog,
                                   public cIGZWinMessageFilter {
public:
    cTSWinProcWriteNovelDialog();
    virtual ~cTSWinProcWriteNovelDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                     // guess
    virtual bool OnButtonPressed(uint32 id);                            // guess
    virtual bool OnOk();                                                // guess
    virtual void OnShow();                                              // guess
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);       // guess

    void ChangeGenre(int delta, bool update);      // guess
    void ChangeSubject(int delta, bool update);    // guess
    void SelectTitle(int index);                   // guess
    void SelectPart(int index);                    // guess
    void SelectChoice(int index, uint32 id);       // guess
    void OnAccept();                               // guess
    void OnReject();                               // guess
    void InitUnknown1();                           // guess
    void InitUnknown2();                           // guess
    void InitUnknown3();                           // guess

    cWinPtr<cIGZWin> mWindow;  // guess
    int mTitlePage;            // guess
    int mChoicePage;           // guess
    int mUnknown34;            // guess
    int mSelection[5];         // guess
    int mTitle;                // guess
};

// Not matching yet
cTSWinProcWriteNovelDialog::cTSWinProcWriteNovelDialog() {}  // guess

cTSWinProcWriteNovelDialog::~cTSWinProcWriteNovelDialog() {}

bool cTSWinProcWriteNovelDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x940e3370) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcWriteNovelDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcWriteNovelDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mWindow = window;
    mTitle = -1;
    mSelection[0] = 0;
    mSelection[1] = 0;
    mSelection[2] = 0;
    mSelection[3] = 0;
    mSelection[4] = 0;
    mTitlePage = 0;
    mChoicePage = 0;
    mUnknown34 = 0;
    mWindow->FindChild(0x1004)->AddMessageFilter(this);
    mWindow->FindChild(0x1005)->AddMessageFilter(this);
    mWindow->FindChild(0x1014)->AddMessageFilter(this);
    mWindow->FindChild(0x1015)->AddMessageFilter(this);
    mWindow->FindChild(0xa6002)->SetFlag(2, 0);
    return true;
}

uint32 cTSWinProcWriteNovelDialog::GetUIScriptID() {
    return 0xbb40020;
}

// Not matching yet
bool cTSWinProcWriteNovelDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    default: {
        for (uint32 i = 1; i <= 15; i++) {
            if (id == (0x1f000 | i)) SelectTitle(mTitlePage * 15 + i);
        }
        for (uint32 i = 0; i < 5; i++) {
            if (id == (0x1e000 | i)) SelectPart(i);
        }
        for (uint32 i = 0; i < 7; i++) {
            if (id == (0x1d000 | i)) SelectChoice(mChoicePage * 3 + i, id);
        }
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    }
    case 0xa6003:
        OnCancel();
        break;
    case 0xa6002:
        OnOk();
        break;
    case 0x1015:
        ChangeSubject(1, true);
        break;
    case 0x1014:
        ChangeSubject(-1, true);
        break;
    case 0x1005:
        ChangeGenre(1, true);
        break;
    case 0x1004:
        ChangeGenre(-1, true);
        break;
    }
    return true;
}

bool cTSWinProcWriteNovelDialog::OnOk() {
    cITSObject* object = GetTheObject();
    if (object) {
        for (uint32 i = 0; i < 5; i++) object->SetValue(i, mSelection[i]);
        object->SetValue(5, mTitle);
    }
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcWriteNovelDialog::OnShow() {
    InitUnknown1();
    InitUnknown2();
    InitUnknown3();
}

bool cTSWinProcWriteNovelDialog::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0xa) {
        OnButtonPressed(window->GetID());
    } else if (message.mType == 0x14) {
    } else if (message.mType == 0x4b42dcc7) {
        if (window->GetID() == mWindow->FindChild(0x1008)->GetParentWindow()->GetID())
            OnAccept();
        else if (window->GetID() == mWindow->FindChild(0x1018)->GetParentWindow()->GetID())
            OnReject();
    }
    return false;
}
