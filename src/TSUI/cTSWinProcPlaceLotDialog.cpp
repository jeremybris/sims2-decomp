// cTSWinProcPlaceLotDialog: the dialog for naming and zoning a newly placed lot.
#include <string.h>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZString;
class cIGZCursor;
class cIGZWinMessageFilter;
struct cRZRect;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetChild(int index);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetLeft();  // guess
    virtual int GetTop();  // guess
    virtual int GetRight();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetArea();  // guess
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
    virtual bool GetFlag(uint32 flag);  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void SetCursor(cIGZCursor* cursor, bool force);  // guess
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
    virtual void Win129();
    virtual void RemoveMessageFilter(cIGZWinMessageFilter* filter);  // guess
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
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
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

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();                // guess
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
    virtual void Focus();  // guess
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
    virtual void SetText(const cIGZString& text, bool notify);  // guess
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
    virtual void SetCursorPosition(int position);  // guess
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void SetSelection(int start, int end);  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cServiceRef {  // guess
public:
    void Release();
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
    virtual cIGZWin* GetFocusWindow();  // guess
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cIGZModeListener : public cIGZUnknown {};  // guess

class cITSModeHandler {  // guess
public:
    virtual void Handler00();
    virtual void Handler01();
    virtual void Handler02();
    virtual void Handler03();
    virtual void AddListener(cIGZModeListener* listener);     // guess
    virtual void RemoveListener(cIGZModeListener* listener);  // guess
};

class cITSModeSource {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual cITSModeHandler* GetHandler();  // guess
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    cITSModeSource* mPtr;
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cIGZScriptableControlSet : public cIGZWin {};  // guess

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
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
    virtual void SetKeyboardFocus(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cITSWinProcPlaceLotDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;  // guess
    virtual bool Show() = 0;                                           // guess
    virtual void LotName(cIGZString& name) = 0;                        // guess
    virtual int GetLotZoneType() = 0;                                  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;  // guess
};

class cTSWinProcPlaceLotDialog : public cRZWinProc4,
                                 public cITSWinProcPlaceLotDialog,
                                 public cIGZWinMessageFilter {
public:
    cTSWinProcPlaceLotDialog();
    virtual ~cTSWinProcPlaceLotDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);   // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);                                     // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);             // guess
    virtual bool Show();                                                      // guess
    virtual void LotName(cIGZString& name);                                   // guess
    virtual int GetLotZoneType();                                             // guess
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);             // guess

    cIGZWin* mWindow;                                // guess
    bool mbShowing;                                  // guess
    cRZAutoRefCount<cIGZWinButton> mFirstZone;       // guess
    cRZAutoRefCount<cIGZWinButton> mSecondZone;      // guess
    cRZAutoRefCount<cIGZWinButton> mOkButton;        // guess
    cRZAutoRefCount<cIGZWinTextEdit> mNameEdit;      // guess
    cRZAutoRefCount<cIGZModeListener> mModeListener;  // guess
};

// Not matching yet
cTSWinProcPlaceLotDialog::cTSWinProcPlaceLotDialog() {}  // guess

bool cTSWinProcPlaceLotDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xebfc0eff) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPlaceLotDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPlaceLotDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x9b1552d8:
        if (mNameEdit && mOkButton) {
            cRZString name;
            mNameEdit->GetText(name);
            name.Trim();
            std::wstring wide;
            RZStringToWideString(name, wide);
            bool empty = wide.empty();
            mOkButton->AsIGZWin()->SetFlag(2, !empty);
        }
        return true;
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            if (mNameEdit) {
                cRZString name;
                mNameEdit->GetText(name);
                if (name.Strlen()) {
                    cGZMessage click = {3, 0x287259f6, 0xa000, 1};
                    return onBtnClickedID(window, click);
                }
            }
        } else if (message.mData2 == 0x1b) {
            ReleaseManageExtra(window, 0);
        }
        return true;
    case 0x11:
        if (mNameEdit) GetGZMessageSink()->SetKeyboardFocus(mNameEdit->AsIGZWin());
        break;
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

bool cTSWinProcPlaceLotDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    if (mModeListener) {
        cModeSourceRef modeSource;
        if (modeSource.mPtr) {
            cITSModeHandler* handler = modeSource->GetHandler();
            if (handler) handler->RemoveListener(mModeListener);
        }
        mModeListener = 0;
    }
    if (mNameEdit) mNameEdit->AsIGZWin()->RemoveMessageFilter(this);
    return true;
}

bool cTSWinProcPlaceLotDialog::onKeyDown(cIGZWin* window, const cGZMessage& message) {
    if (message.mData3 == 0xd) {
        if (mOkButton->AsIGZWin()->GetFlag(2)) {
            cGZMessage click = {3, 0x287259f6, 0xa000, 1};
            return onBtnClickedID(window, click);
        }
    } else if (message.mData3 == 0x1b) {
        ReleaseManageExtra(window, 0);
        return true;
    }
    return false;
}

bool cTSWinProcPlaceLotDialog::Initialize(cIGZScriptableControlSet** controls) {
    if (controls && LoadWindow(0x49001002, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1) && *controls) {
        cIGZWin* child = (*controls)->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->ChildRemove(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

bool cTSWinProcPlaceLotDialog::Show() {
    if (mWindow && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            mbShowing = true;
            if (mFirstZone) mFirstZone->SetSelected(true);
            if (mSecondZone) mSecondZone->SetSelected(false);
            if (mNameEdit) {
                mNameEdit->SetText(cTSResourceString(0x83, 0x1d, 0x7f3a262a, 0x2026960b), false);
                mNameEdit->Focus();
                mNameEdit->SetSelection(0, -1);
                mNameEdit->SetCursorPosition(-1);
            }
            if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, false);
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            cITSModeHandler* handler = 0;
            cModeSourceRef modeSource;
            if (modeSource.mPtr && mModeListener) {
                handler = modeSource->GetHandler();
                if (handler) handler->AddListener(mModeListener);
            }
            int result = winMgr->DoModal(mWindow);
            if (handler) handler->RemoveListener(mModeListener);
            mbShowing = false;
            return result != 0;
        }
    }
    mbShowing = false;
    return false;
}

void cTSWinProcPlaceLotDialog::LotName(cIGZString& name) {
    if (mNameEdit) mNameEdit->GetText(name);
}

int cTSWinProcPlaceLotDialog::GetLotZoneType() {
    if (!(mFirstZone && mFirstZone->IsSelected()) && mSecondZone) return mSecondZone->IsSelected() ? 1 : 0;
    return 0;
}

bool cTSWinProcPlaceLotDialog::DoMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 5:
    case 7:
        if (message.mData1 == 0x10 || message.mData1 == 0x11 || message.mData1 == 0x12) return true;
        if (mNameEdit && cWinMgrRef()->GetFocusWindow() == mNameEdit->AsIGZWin()) {
            cRZString name;
            mNameEdit->GetText(name);
            cTSResourceString forbidden(0x83, 0x1d, 0x7f3a262a, 0x2026960b);
            if (strcmp(name.ToChar(), forbidden.ToChar()) == 0) mNameEdit->AsIGZWin()->SetCaption(cRZString());
        }
        break;
    }
    return false;
}

cTSWinProcPlaceLotDialog::~cTSWinProcPlaceLotDialog() throw() {}  // guess
