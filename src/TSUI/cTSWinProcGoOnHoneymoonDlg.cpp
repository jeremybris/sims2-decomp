// cTSWinProcGoOnHoneymoonDialog: the dialog for picking how long a honeymoon lasts.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;
class cIListBox;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZColor {  // guess
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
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
    virtual void ZWin11();
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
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
    virtual void ZWin43();
    virtual void ZWin44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();   // guess
    virtual int GetHeight();  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                      // guess
    virtual void SetVisibleRows(uint32 rows);         // guess
    virtual void SetRowHeight(int height);            // guess
    virtual void SetFont(cIGZUnknown* font);          // guess
    virtual void SetSortable(bool sortable);          // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetRowHeight();                    // guess
    virtual void SetColumnWidth(int width);           // guess
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void SetSelectionMode(int a, int b);      // guess
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual void List30();
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void List41();
    virtual void List42();
    virtual void List43();
    virtual int GetSelectedValue();                   // guess
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetSelectedRowColor(cRZColor color, int flags);  // guess
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void SetScrollbarImages(int a, int b, cIGZUnknown* arrows, cIGZUnknown* container,
                                    cIGZUnknown* thumb, int c);  // guess
};

class cIGZFont;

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
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);                  // guess
    int GetInt(const char* name, int defaultValue);         // guess
    void GetColor(const char* name, cRZColor& color);       // guess
    uint32 mUnknown00[9];                                   // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess
void ReleaseManageExtra(cIGZUnknown* obj, int value);                   // guess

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

class cITSResultList : public cIGZUnknown {  // guess
public:
    virtual void Result03();
    virtual void Result04();
    virtual void Result05();
    virtual void Result06();
    virtual void Result07();
    virtual void Result08();
    virtual void Result09();
    virtual void Result10();
    virtual void Result11();
    virtual void Result12();
    virtual void Result13();
    virtual void Result14();
    virtual void Result15();
    virtual void Result16();
    virtual void Result17();
    virtual void Result18();
    virtual void Result19();
    virtual void SetValue(int index, int value);  // guess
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

class cITSObjectDialog : public cIGZUnknown {};          // guess
class cITSWinProcGoOnHoneymoonDialog : public cIGZUnknown {};  // guess

class cTSWinProcGoOnHoneymoonDialog : public cRZWinProc4,
                                      public cITSWinProcGoOnHoneymoonDialog,
                                      public cITSObjectDialog {
public:
    cTSWinProcGoOnHoneymoonDialog();
    virtual ~cTSWinProcGoOnHoneymoonDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess

    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                // guess
    virtual bool OnCancel();                                            // guess
    virtual void Dialog28();
    virtual void Dialog29();
    virtual void Dialog30();
    virtual void Dialog31();
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess
    virtual void SetupVacationDurations();                                         // guess

    cWinPtr<cIGZWin> mWindow;               // guess
    cWinPtr<cIGZWin> mOkButton;             // guess
    cWinPtr<cIGZWin> mCancelButton;         // guess
    cWinPtr<cIGZUnknown> mFont;             // guess
    cWinPtr<cIGZUnknown> mScrollContainer;  // guess
    cWinPtr<cIGZUnknown> mScrollArrows;     // guess
    cWinPtr<cIGZUnknown> mScrollThumb;      // guess
    uint32 mUnknown2c[2];                   // guess
    cUIParams mParams;                      // guess
    cRZColor mTextColors[4];                // guess
    cRZColor mSelectedRowColor;             // guess
    int mRowHeight;                         // guess
    cRZString mString70;                    // guess
    cRZString mString90;                    // guess
    cRZString mStringB0;                    // guess
    cRZString mStringD0;                    // guess
    int mStatus;                            // guess
    cITSResultList* mResult;                 // guess
    uint32 mUnknownf8;                      // guess
    cWinPtr<cIListBox> mDurationBox;        // guess
};

// Not matching yet
cTSWinProcGoOnHoneymoonDialog::~cTSWinProcGoOnHoneymoonDialog() throw() {}

bool cTSWinProcGoOnHoneymoonDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0x53910e0e:
        *out = static_cast<cITSWinProcGoOnHoneymoonDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcGoOnHoneymoonDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0xaaaa, 0x8810, mOkButton.AsPPVoid());
        mWindow->GetChildAsRecursive(0xbbbb, 0x8810, mCancelButton.AsPPVoid());
        if (mParams.Load(mWindow, 0xcccc)) {
            GetUIResource(mParams.GetInt("kListBoxScrollbarThumb", 1), 0x20732180, mScrollThumb.AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarArrows", 1), 0x20732180, mScrollArrows.AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarContainer", 1), 0x20732180, mScrollContainer.AsPPVoid(), 0x499db772);
            mParams.GetColor("kListBoxTextColorNormal", mTextColors[0]);
            mParams.GetColor("kListBoxTextColorSelected", mTextColors[1]);
            mParams.GetColor("kListBoxTextColorHighlited", mTextColors[2]);
            mParams.GetColor("kListBoxTextColorDisabled", mTextColors[3]);
            mParams.GetColor("kListBoxSelectedRowColor", mSelectedRowColor);
            cWinFactoryRef factory;
            if (factory) {
                mFont = factory->GetFont(mParams.GetInt("kListBoxFont", 1));
                if (!mFont) mFont = factory->GetFont(0x6c17c8f0);
            }
            mRowHeight = mParams.GetInt("kListBoxRowHeight", 0);
            if (GetAndConfigureDefaultListBox(0x7000, 0xac17ce2e, mDurationBox.AsPPVoid())) {
                mDurationBox->SetColumnWidth(3);
                mDurationBox->SetColumnWidth(mDurationBox->AsIGZWin()->GetWidth() - 3);
                mDurationBox->SetSelectionMode(1, 2);
            }
            SetupVacationDurations();
        }
        return true;
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mOkButton = 0;
    mCancelButton = 0;
    mFont = 0;
    mScrollContainer = 0;
    mScrollArrows = 0;
    mScrollThumb = 0;
    return true;
}

bool cTSWinProcGoOnHoneymoonDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xaaaa:
            return OnOk();
        case 0xbbbb:
            return OnCancel();
        }
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::OnOk() {
    if (mWindow) {
        mResult->SetValue(0, mDurationBox->GetSelectedValue());
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out) {
    if (mWindow) {
        cRZAutoRefCount<cIListBox> list;
        if (mWindow->GetChildAsRecursive(id, 0xac17ce2e, reinterpret_cast<void**>(list.AsPPObj()))) {
            list->SetFont(mFont);
            list->SetRowHeight(mRowHeight);
            list->SetVisibleRows(list->AsIGZWin()->GetHeight() / list->GetRowHeight());
            list->SetSortable(true);
            list->SetScrollbarImages(1, 0, mScrollArrows, mScrollContainer, mScrollThumb, 3);
            list->SetSelectedRowColor(mSelectedRowColor, 0);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}
