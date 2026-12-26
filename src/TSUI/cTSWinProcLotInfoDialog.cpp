// cTSWinProcLotInfoDialog: the neighborhood popup that describes a lot.
#include "cRZAutoRefCount.h"

class cITSSimDescription : public cIGZUnknown {};  // guess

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
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZWin* GetMainWindow();  // guess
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
    virtual void RemoveChild(cIGZWin* child);  // guess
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
    virtual void Win83();
    virtual void Win84();
    virtual void HideWindow();  // guess
    virtual bool IsVisible();   // guess
};

class cITSLotThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetPerson(cIGZUnknown* person);  // guess
    virtual void SetObject(cIGZUnknown* object);  // guess
    virtual cIGZWin* GetWindow();                 // guess
};

class cITSLotPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void Panel04();
    virtual void Close();           // guess
    virtual cIGZWin* GetWindow();   // guess
};

class cITSLotSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03();
    virtual void SelectLot(int lot);  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual void Mode21();
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual void Mode26();
    virtual void Mode27();
    virtual void Mode28();
    virtual void Mode29();
    virtual void Mode30();
    virtual void Mode31();
    virtual void Mode32();
    virtual void Mode33();
    virtual void Mode34();
    virtual void Mode35();
    virtual void Mode36();
    virtual void Mode37();
    virtual void Mode38();
    virtual void Mode39();
    virtual void Mode40();
    virtual void Mode41();
    virtual void Mode42();
    virtual void Mode43();
    virtual void Mode44();
    virtual void Mode45();
    virtual void Mode46();
    virtual void Mode47();
    virtual void Mode48();
    virtual void Mode49();
    virtual void Mode50();
    virtual void Mode51();
    virtual void Mode52();
    virtual void Mode53();
    virtual void Mode54();
    virtual void Mode55();
    virtual void Mode56();
    virtual void Mode57();
    virtual void Mode58();
    virtual void Mode59();
    virtual void Mode60();
    virtual void Mode61();
    virtual void Mode62();
    virtual void Mode63();
    virtual void Mode64();
    virtual void Mode65();
    virtual void Mode66();
    virtual void Mode67();
    virtual void Mode68();
    virtual void Mode69();
    virtual void Mode70();
    virtual void Mode71();
    virtual void Mode72();
    virtual void Mode73();
    virtual void Mode74();
    virtual void Mode75();
    virtual void Mode76();
    virtual void Mode77();
    virtual void Mode78();
    virtual void Mode79();
    virtual void Mode80();
    virtual void Mode81();
    virtual void Mode82();
    virtual void Mode83();
    virtual void Mode84();
    virtual void Mode85();
    virtual void Mode86();
    virtual void Mode87();
    virtual cITSLotSelector* GetLotSelector();  // guess
};

class cIGZMessage2 : public cIGZUnknown {};  // guess

class cIGZMessage2Standard : public cIGZMessage2 {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual bool IsCommand();  // guess
    virtual uint32 GetCommand();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Server04();
    virtual void Server05();
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 type);  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual int GetParent();  // guess
};

cTSSimulatorMode* GetSimulatorMode();  // guess
cTSMessageServer* GetMessageServer();  // guess
cIGZMessageSink* GetGZMessageSink();   // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** window, int flags);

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
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                     // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSWinProcLotInfoDialog : public cIGZUnknown {  // guess
public:
    virtual bool Load(cIGZUnknown** window);            // guess
    virtual void Show(int x, int y, int flags);         // guess
    virtual bool Hide();                                // guess
    virtual bool RecalcLayout();                        // guess
    virtual cIGZWin* GetWindow();                       // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {};  // guess

class cTSWinProcLotInfoDialog : public cTSWinProcBaseDialog,
                                public cITSWinProcLotInfoDialog,
                                public cIGZMessageTarget2,
                                public cIGZWinMessageFilter {
public:
    cTSWinProcLotInfoDialog();
    virtual ~cTSWinProcLotInfoDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                                     // guess
    virtual bool Load(cIGZUnknown** window);                            // guess
    virtual bool Hide();                                                // guess
    virtual bool RecalcLayout();                                        // guess
    virtual bool DoMessage(cIGZMessage2* message);                      // guess

    void HideAllInfoWindows(bool hide);  // guess

    cRZAutoRefCount<cIGZUnknown> mLot;                 // guess
    cRZAutoRefCount<cITSSimDescription> mSims[5];      // guess
    cRZAutoRefCount<cITSLotThumbnail> mThumbnails[5];  // guess
    cRZAutoRefCount<cITSLotPanel> mPanel;              // guess
    uint32 mUnknown48[6];                              // guess
    int mUnknown60;                                    // guess
    int mY;                                            // guess
    int mX;                                            // guess
    int mLotID;                                        // guess
    uint32 mUnknown70[33];                             // guess
    int mSelectedLot;                                  // guess
    uint32 mUnknownf8[8];                              // guess
    cRZAutoRefCount<cIGZWin> mPopup;                   // guess
    uint32 mUnknown11c[3];                             // guess
};

cTSWinProcLotInfoDialog::cTSWinProcLotInfoDialog() {}  // guess

cTSWinProcLotInfoDialog::~cTSWinProcLotInfoDialog() {}

bool cTSWinProcLotInfoDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cRZWinProc4::QueryInterface(id, out);
    case 0xc6ae7085:
        *out = static_cast<cIGZWinMessageFilter*>(this);
        break;
    case 0xaca3a85e:
        *out = static_cast<cITSWinProcLotInfoDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcLotInfoDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mLot = 0;
    for (int i = 0; i < 5; i++) {
        mSims[i] = 0;
        if (mThumbnails[i]) {
            window->RemoveChild(mThumbnails[i]->GetWindow());
            mThumbnails[i] = 0;
        }
    }
    if (mPopup) mPopup->GetMainWindow()->RemoveChild(mPopup);
    if (mPanel) {
        window->RemoveChild(mPanel->GetWindow());
        mPanel = 0;
    }
    GetMessageServer()->RemoveNotification(this, 0x6cc07514);
    return cTSWinProcBaseDialog::onDetach(window, message);
}

uint32 cTSWinProcLotInfoDialog::GetUIScriptID() {
    return 0x49001000;
}

bool cTSWinProcLotInfoDialog::Load(cIGZUnknown** window) {
    if (GetGZMessageSink() && GetGZMessageSink()->GetParent() &&
        LoadWindow(0x49001000, GetGZMessageSink()->GetParent(), static_cast<cRZWinProc4*>(this), window, 1))
        return Hide();
    return false;
}

bool cTSWinProcLotInfoDialog::Hide() {
    if (GetWindow()) {
        if (GetWindow()->IsVisible()) {
            HideAllInfoWindows(false);
            mLot = 0;
            for (int i = 0; i < 5; i++) {
                mSims[i] = 0;
                if (mThumbnails[i]) {
                    mThumbnails[i]->SetObject(0);
                    mThumbnails[i]->SetPerson(0);
                }
            }
            if (mPopup) mPopup->GetMainWindow()->RemoveChild(mPopup);
            if (mPanel) mPanel->Close();
            GetWindow()->HideWindow();
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (!mUnknown60 && mode) {
                if (mode->GetLotSelector()) mode->GetLotSelector()->SelectLot(mSelectedLot);
                mSelectedLot = -1;
                mLotID = 0;
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcLotInfoDialog::RecalcLayout() {
    if (GetWindow() && mLot && GetWindow()->IsVisible()) {
        Hide();
        Show(mX, mY, 3);
    }
    return true;
}

bool cTSWinProcLotInfoDialog::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) && standard->GetType() == 0x6cc07514) {
        if (standard->IsCommand() && !standard->GetCommand()) {
            mSelectedLot = -1;
            mLotID = 0;
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode && mode->GetLotSelector()) mode->GetLotSelector()->SelectLot(-1);
            return true;
        }
        return true;
    }
    return false;
}
