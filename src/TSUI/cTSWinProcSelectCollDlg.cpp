// cTSWinProcSelectCollectionDialog: the dialog for choosing a collection of objects.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 m0;     // guess
    uint32 type;   // guess
    uint32 data;   // guess
    uint32 data2;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWin();  // guess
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
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();   // guess
    virtual int GetHeight();  // guess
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
    virtual void Move(int x, int y);  // guess
};

class cGZPersistResourceKey;

class cITSCollectionList : public cIGZUnknown {  // guess
public:
    virtual void List03();                                           // guess
    virtual void Refresh();                                          // guess
    virtual void Init(int columns, int rows);                        // guess
    virtual void SetCollectionType(uint32 type);                     // guess
    virtual void SetSelectedCollection(const cGZPersistResourceKey& key);  // guess
    virtual void SetShowMaxisCreated(bool show);                     // guess
    virtual void SetPage(int page);                                  // guess
    virtual void List10();
    virtual void List11();
    virtual void List12();
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual uint32 GetSelectedCollection();  // guess
};

class cTSCollectionListBase {  // guess
public:
    cTSCollectionListBase();
    virtual void Base00();  // guess
    uint32 mData[0x57];  // guess
};

class cTSCollectionList : public cTSCollectionListBase, public cITSCollectionList {  // guess
public:
    cTSCollectionList();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mMembers[0x10];  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();  // guess
    virtual void Sink01();  // guess
    virtual void Sink02();  // guess
    virtual cIGZWin* GetMainWindow();  // guess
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
    virtual void Sink38();
    virtual void Sink39();
    virtual void Sink40();
    virtual void Sink41();
    virtual int DoModal(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cTSSimulatorMode {  // guess
public:
    virtual void Sim00();
    virtual void Sim01();
    virtual void Sim02();
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual int GetMode();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();  // guess
    virtual void Dialog04();  // guess
    virtual void Dialog05();  // guess
    virtual void Dialog06();  // guess
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

bool LoadWindow(unsigned int id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int manage);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess
void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);                   // guess
void AttachCollectionList(cIGZWin* window, uint32 id, cITSCollectionList* list);   // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();  // guess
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
    virtual bool onTick(cIGZWin* window);                                     // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcSelectCollectionDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZWin** window) = 0;                     // guess
    virtual bool Show(const cGZPersistResourceKey& key) = 0;           // guess
    virtual void SetCollectionType(uint32 type) = 0;                   // guess
    virtual void SetShowMaxisCreated(bool show) = 0;                   // guess
    virtual uint32 GetSelectedCollection() = 0;                        // guess
};

class cTSWinProcSelectCollectionDialog : public cRZWinProc4, public cITSWinProcSelectCollectionDialog {
public:
    cTSWinProcSelectCollectionDialog();
    virtual ~cTSWinProcSelectCollectionDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZWin** window);  // guess
    virtual bool Show(const cGZPersistResourceKey& key);  // guess
    virtual void SetCollectionType(uint32 type);  // guess
    virtual void SetShowMaxisCreated(bool show);  // guess
    virtual uint32 GetSelectedCollection();  // guess

    cRZAutoRefCount<cITSCollectionList> mList;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;           // guess
    bool mbShowing;                             // guess
    bool mbShowMaxisCreated;                    // guess
    uint32 mCollectionType;                     // guess
};

cTSWinProcSelectCollectionDialog::cTSWinProcSelectCollectionDialog() {}  // guess

cTSWinProcSelectCollectionDialog::~cTSWinProcSelectCollectionDialog() throw() {}

bool cTSWinProcSelectCollectionDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2cb0ca2b) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSelectCollectionDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcSelectCollectionDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mList = new cTSCollectionList;
        if (mList) {
            mList->Init(3, 5);
            mList->SetCollectionType(mCollectionType);
            AttachCollectionList(mWindow, 0xa3, mList);
        }
        return true;
    }
    return false;
}

bool cTSWinProcSelectCollectionDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.type) {
    default:
        return cRZWinProc4::onCommand(window, message);
    case 0x2cb0dc32:
        if (mList) SetWindowVisible(mWindow, 0xa2, mList->GetSelectedCollection() != 0);
        return true;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
}

bool cTSWinProcSelectCollectionDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.data) {
        case 0xa1:
            ReleaseManageExtra(window, 0);
            return true;
        case 0xa2:
            ReleaseManageExtra(window, 1);
            return true;
        }
    }
    return false;
}

bool cTSWinProcSelectCollectionDialog::Initialize(cIGZWin** window) {
    if (window && LoadWindow(0x8cabeaec, 0, 0, reinterpret_cast<cIGZUnknown**>(window), 1) && *window) {
        cIGZWin* child = (*window)->GetChild(0);
        if (child) {
            if (child->GetParentWin()) child->GetParentWin()->ChildRemove(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
        }
    }
    return false;
}

// Not matching yet
bool cTSWinProcSelectCollectionDialog::Show(const cGZPersistResourceKey& key) {
    if (mWindow && !mbShowing) {
        cIGZMessageSink* sink = GetGZMessageSink();
        cTSSimulatorMode* mode = GetSimulatorMode();
        if (mode) {
            int current = mode->GetMode();
            UpdateThumbnailButton(mWindow, 0xa4, current == 1, 0);
            UpdateThumbnailButton(mWindow, 0xa5, current != 1, 0);
        }
        if (sink) {
            mbShowing = true;
            if (sink->GetMainWindow()) {
                mWindow->Move((sink->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (sink->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            if (mList) {
                mList->SetSelectedCollection(key);
                mList->Refresh();
                mList->SetPage(0);
            }
            SetWindowVisible(mWindow, 0xa2, mList && mList->GetSelectedCollection());
            bool result = sink->DoModal(mWindow) != 0;
            mbShowing = false;
            return result;
        }
    }
    mbShowing = false;
    return false;
}

void cTSWinProcSelectCollectionDialog::SetCollectionType(uint32 type) {
    mCollectionType = type;
    if (mList) mList->SetCollectionType(type);
}

void cTSWinProcSelectCollectionDialog::SetShowMaxisCreated(bool show) {
    mbShowMaxisCreated = show;
    if (mList) mList->SetShowMaxisCreated(show);
}

uint32 cTSWinProcSelectCollectionDialog::GetSelectedCollection() {
    if (mList) return mList->GetSelectedCollection();
    return 0;
}
