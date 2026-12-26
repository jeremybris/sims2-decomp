// cTSWinProcCustomPlaylistDialog: the dialog for managing a custom music playlist.
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZWin;
class cRZWinProc4;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZColor {  // guess
public:
    uint32 mValue;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual cIGZWin* GetParent();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void MoveToFront(cIGZWin* child);  // guess
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin44();
    virtual void ZWin45();
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();  // guess
    virtual void ZWin50();
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void Window03();
    virtual void Window04();
    virtual void Window05();
    virtual void Window06();
    virtual void Window07();
    virtual cIGZWin* GetWindow(int index);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetState(bool state);  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void List04();
    virtual void List05();
    virtual void List06();
    virtual void List07();
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void SetColumnWidth(int width);  // guess
};

class cITSWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual cIGZUnknown* GetFont(int id);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    cITSWinFactory* operator->() const { return mPtr; }
    operator cITSWinFactory*() const { return mPtr; }
    cITSWinFactory* mPtr;
};

class cUIParams {  // guess
public:
    bool Load(cIGZWin* window, uint32 id);             // guess
    int GetInt(const char* name, int defaultValue);    // guess
    void GetColor(const char* name, cRZColor& color);  // guess
    uint32 mUnknown00[9];                              // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);  // guess

extern uint32 kCustomPlaylistScriptID;  // guess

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

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;  // guess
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

class cITSWinProcCustomPlaylistDialog : public cIGZUnknown {};  // guess

class cTSWinProcCustomPlaylistDialog : public cRZWinProc4,
                                       public cITSWinProcCustomPlaylistDialog,
                                       public cIGZMessageTarget2 {
public:
    cTSWinProcCustomPlaylistDialog();
    virtual ~cTSWinProcCustomPlaylistDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool Show(cIGZDialogWindow** dialog);                        // guess
    virtual bool DoMessage(cIGZMessage2* message);                       // guess

    bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess
    bool OnListCommand(cIGZWin* window, const cGZMessage& message);         // guess
    void UpdateButtons();                                                   // guess
    void UpdateList();                                                      // guess
    void RemoveSelected();                                                  // guess
    void OnAddTrack();                                                      // guess
    void OnClose();                                                         // guess

    cRZAutoRefCount<cIGZWin> mWindow;          // guess
    cWinPtr<cIListBox> mListBox;               // guess
    cRZAutoRefCount<cIGZUnknown> mFont;        // guess
    cWinPtr<cIGZUnknown> mScrollContainer;     // guess
    cWinPtr<cIGZUnknown> mScrollArrows;        // guess
    cWinPtr<cIGZUnknown> mScrollThumb;         // guess
    uint32 mUnknown28;                         // guess
    cWinPtr<cIGZWinButton> mAddButton;         // guess
    cWinPtr<cIGZWinButton> mRemoveButton;      // guess
    cWinPtr<cIGZWinButton> mCloseButton;       // guess
    cUIParams mParams;                         // guess
    cRZColor mTextColors[4];                   // guess
    cRZColor mSelectedRowColor;                // guess
    int mRowHeight;                            // guess
    uint32 mUnknown74[2];                      // guess
};

// Not matching yet
cTSWinProcCustomPlaylistDialog::~cTSWinProcCustomPlaylistDialog() {}

bool cTSWinProcCustomPlaylistDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x340cc6fd:
        *out = static_cast<cITSWinProcCustomPlaylistDialog*>(this);
        AddRef();
        return true;
    }
    return false;
}

bool cTSWinProcCustomPlaylistDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mParams.Load(mWindow, 0xcccc)) {
        GetUIResource(mParams.GetInt("kListBoxScrollbarThumb", 1), 0x20732180, mScrollThumb.AsPPVoid(), 0x499db772);
        GetUIResource(mParams.GetInt("kListBoxScrollbarArrows", 1), 0x20732180, mScrollArrows.AsPPVoid(), 0x499db772);
        GetUIResource(mParams.GetInt("kListBoxScrollbarContainer", 1), 0x20732180, mScrollContainer.AsPPVoid(), 0x499db772);
        cWinFactoryRef factory;
        if (factory) {
            mFont = factory->GetFont(mParams.GetInt("kListBoxFont", 1));
            if (!mFont) mFont = factory->GetFont(0x6c17c8f0);
        }
        mParams.GetColor("kListBoxTextColorNormal", mTextColors[0]);
        mParams.GetColor("kListBoxTextColorSelected", mTextColors[1]);
        mParams.GetColor("kListBoxTextColorHighlited", mTextColors[2]);
        mParams.GetColor("kListBoxTextColorDisabled", mTextColors[3]);
        mParams.GetColor("kListBoxSelectedRowColor", mSelectedRowColor);
        mRowHeight = mParams.GetInt("kListBoxRowHeight", 0);
    }
    if (GetAndConfigureDefaultListBox(0x200, 0xac17ce2e, mListBox.AsPPVoid())) {
        mListBox->SetColumnWidth(3);
        mListBox->SetColumnWidth(mListBox->AsIGZWin()->GetWidth() - 0x21);
        mListBox->SetColumnWidth(0xf);
        mListBox->SetColumnWidth(0xf);
    }
    mWindow->GetChildAs(0x211, 0x8810, mAddButton.AsPPVoid());
    mWindow->GetChildAs(0x212, 0x8810, mRemoveButton.AsPPVoid());
    mWindow->GetChildAs(0xec80057a, 0x8810, mCloseButton.AsPPVoid());
    mAddButton->AsIGZWin()->SetFlag(2, false);
    mCloseButton->AsIGZWin()->SetFlag(2, false);
    return true;
}

bool cTSWinProcCustomPlaylistDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return false;
    case 0x287259f6:
        return OnButton(window, message);
    case 0x1949781a:
        return OnListCommand(window, message);
    }
}

bool cTSWinProcCustomPlaylistDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    case 0xec80057a:
        mCloseButton->SetState(false);
        OnClose();
    default:
        return false;
    case 0xa6003:
        UpdateButtons();
        return true;
    case 0x212:
        mAddButton->SetState(false);
        mRemoveButton->SetState(false);
        UpdateList();
        return true;
    case 0x211:
        mAddButton->SetState(false);
        mRemoveButton->SetState(false);
        OnAddTrack();
        return true;
    }
}

bool cTSWinProcCustomPlaylistDialog::Show(cIGZDialogWindow** dialog) {
    if (dialog && LoadWindow(kCustomPlaylistScriptID, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog), 1) && *dialog) {
        cIGZWin* window = (*dialog)->GetWindow(0);
        if (window) {
            if (window->GetParent()) window->GetParent()->MoveToFront(window);
            cRZAutoRefCount<cIGZWin> win;
            if (window->QueryInterface(0x5386d516, reinterpret_cast<void**>(win.AsPPObj()))) return win->SetWinProc(this);
        }
    }
    return false;
}

bool cTSWinProcCustomPlaylistDialog::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj())) && standard->GetType() == 0x8ca297e2) {
        UpdateButtons();
        return true;
    }
    return false;
}
