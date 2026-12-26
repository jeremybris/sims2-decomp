// cTSWinProcSetPriceDialog: the dialog for setting the price of goods for sale.
#include <stdlib.h>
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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(const cWinPtr& other) {
        if (this != &other) *this = other.mPtr;
        return *this;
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

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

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
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);                          // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool state, uint32 flags);  // guess
bool IsPriceText(cRZString& text);                                                // guess

class cITSObjectDialog : public cIGZUnknown {};              // guess
class cITSWinProcSetPriceDialog : public cITSObjectDialog {};  // guess

class cTSWinProcSetPriceDialog : public cRZWinProc4, public cITSWinProcSetPriceDialog {
public:
    cTSWinProcSetPriceDialog();
    virtual ~cTSWinProcSetPriceDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual void InitData();                                                  // guess
    virtual void InitGUI();                                                   // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void OnOK();                                                      // guess
    virtual void OnCancel();                                                  // guess
    virtual void UpdateControls();                                            // guess
    virtual bool Show();                                                      // guess

    void EnableCustom(bool enable);              // guess
    void SetNewPrice(uint32 price);              // guess
    void BtnPressed(int delta);                  // guess
    void SetGUI(uint32 flags);                   // guess
    void ToggleButton(uint32 id, bool state);    // guess
    void SetPriceLevelButton(int level);         // guess
    uint32 GetPriceLevel();                      // guess
    bool IsToolPaused();                         // guess

    uint32 mUnknown0c;                            // guess
    cRZAutoRefCount<cIGZWin> mWindow;             // guess
    cIGZWin* mPanel;                              // guess
    uint32 mUnknown18;                            // guess
    cIGZWinTextEdit* mPriceEdit;                  // guess
    uint32 mPriceLevel;                           // guess
    uint32 mLastPriceLevel;                       // guess
    uint32 mUnknown28[11];                        // guess
    uint32 mStatus;                               // guess
    uint32 mUnknown58[3];                         // guess
};

// Not matching yet
cTSWinProcSetPriceDialog::cTSWinProcSetPriceDialog() {}  // guess

bool cTSWinProcSetPriceDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0x797ea13:
    case 0x90770dd9:
        *out = static_cast<cITSWinProcSetPriceDialog*>(this);
        break;
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcSetPriceDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x9b1552d8 && message.mData1 == (uint32)mPriceEdit) {
        cRZString text;
        mPriceEdit->GetText(text);
        if (!IsPriceText(text))
            EnableCustom(false);
        else if (text.Strlen() == 0)
            SetNewPrice(0);
        else
            SetNewPrice(atoi(text.ToChar()));
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcSetPriceDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return true;
}

bool cTSWinProcSetPriceDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

void cTSWinProcSetPriceDialog::InitGUI() {
    SetGUI((!IsToolPaused() + 5) << 17);
}

// Not matching yet
bool cTSWinProcSetPriceDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xacb50208:
            OnOK();
            mStatus = 2;
            ReleaseManageExtra(mWindow, 1);
            return true;
        case 0xacb50200:
            OnCancel();
            mStatus = 4;
            ReleaseManageExtra(mWindow, 0);
            return true;
        case 0xaa052:
            BtnPressed(-1);
            return true;
        case 0xaa051:
            BtnPressed(1);
            return true;
        case 0xa000a:
            mPriceLevel = GetPriceLevel() == 8 ? mLastPriceLevel : 8;
            UpdateControls();
            return true;
        }
        if (message.mData2 >= 0xa1000 && message.mData2 <= 0xa1007) {
            SetPriceLevelButton(message.mData2 - 0xa1000);
            return true;
        }
    }
    return false;
}

void cTSWinProcSetPriceDialog::UpdateControls() {
    uint32 level = GetPriceLevel();
    bool custom = level == 8;
    UpdateThumbnailButton(mPanel, 0xd06255dd, level != 8, 0);
    UpdateThumbnailButton(mPanel, 0xa0002, level != 8, 0);
    UpdateThumbnailButton(mPanel, 0xaa000, custom, 0);
    UpdateThumbnailButton(mPanel, 0xa3008, custom, 0);
    if (IsToolPaused()) ToggleButton(0xa000a, custom);
    for (uint32 i = 1; i <= 7; i++) {
        UpdateThumbnailButton(mPanel, 0xa3000 + i, level == i, 0);
        UpdateThumbnailButton(mPanel, 0xa2000 + i, level == i, 0);
        ToggleButton(0xa1000 + i, level != 8 && i <= level);
    }
}

// Not matching yet
bool cTSWinProcSetPriceDialog::Show() {
    if (!mWindow) {
        cWinPtr<cIGZWin> dialog;
        if (LoadWindow(0xabba3900, 0, 0, reinterpret_cast<cIGZUnknown**>(dialog.AsPPVoid()), 1) && dialog) {
            dialog->SetModalState(0);
            cIGZWin* child = dialog->GetChild(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
                cRZAutoRefCount<cITSWantDialog> want;
                if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(want.AsPPObj())))
                    return want->Attach(static_cast<cRZWinProc4*>(this));
            }
        }
        return false;
    }
    return true;
}
