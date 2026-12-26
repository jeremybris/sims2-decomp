// cTSUIPanelOptionsNeighborhoodName: the options panel page that shows and renames the neighborhood.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour.

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();  // guess
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();  // guess
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();  // guess
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18();  // guess
    virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();  // guess
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26();  // guess
    virtual void Win27(); virtual void Win28(); virtual void Win29(); virtual void Win30();  // guess
    virtual void Win31(); virtual void Win32(); virtual void Win33(); virtual void Win34();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win36(); virtual void Win37(); virtual void Win38(); virtual void Win39();  // guess
    virtual void Win40(); virtual void Win41(); virtual void Win42();  // guess
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47();  // guess
    virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51();  // guess
    virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();  // guess
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();  // guess
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63();  // guess
    virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67();  // guess
    virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();  // guess
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();  // guess
    virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79();  // guess
    virtual void Win80(); virtual void Win81(); virtual void Win82(); virtual void Win83();  // guess
    virtual void SetVisible(int visible);  // guess
    virtual void Win85();  // guess
    virtual bool IsVisible();  // guess
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual void Text03(); virtual void Text04(); virtual void Text05(); virtual void Text06();  // guess
    virtual void Text07(); virtual void Text08(); virtual void Text09(); virtual void Text10();  // guess
    virtual void Text11(); virtual void Text12(); virtual void Text13(); virtual void Text14();  // guess
    virtual void Text15(); virtual void Text16(); virtual void Text17(); virtual void Text18();  // guess
    virtual void Text19(); virtual void Text20(); virtual void Text21(); virtual void Text22();  // guess
    virtual void Text23(); virtual void Text24(); virtual void Text25(); virtual void Text26();  // guess
    virtual void Text27(); virtual void Text28(); virtual void Text29(); virtual void Text30();  // guess
    virtual void Text31(); virtual void Text32(); virtual void Text33(); virtual void Text34();  // guess
    virtual void SetCaption(const cIGZString& text);  // guess
};

void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString();
    cTSResourceString(uint32 first, uint32 second, uint32 third, uint32 fourth);
    cTSResourceString& operator=(const cTSResourceString& other);

    uint32 mUnknown20[5];  // guess
};

class cTSSimulatorMode {
public:
    virtual void Mode00(); virtual void Mode01(); virtual void Mode02(); virtual void Mode03();  // guess
    virtual void Mode04(); virtual void Mode05(); virtual void Mode06(); virtual void Mode07();  // guess
    virtual void Mode08(); virtual void Mode09(); virtual void Mode10(); virtual void Mode11();  // guess
    virtual void Mode12();  // guess
    virtual int GetPanelWindow();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

class cITSNeighborhood {  // guess
public:
    virtual void Hood00(); virtual void Hood01(); virtual void Hood02(); virtual void Hood03();  // guess
    virtual void Hood04(); virtual void Hood05(); virtual void Hood06(); virtual void Hood07();  // guess
    virtual void Hood08(); virtual void Hood09(); virtual void Hood10(); virtual void Hood11();  // guess
    virtual void Hood12(); virtual void Hood13(); virtual void Hood14(); virtual void Hood15();  // guess
    virtual void Hood16(); virtual void Hood17(); virtual void Hood18(); virtual void Hood19();  // guess
    virtual void Hood20(); virtual void Hood21(); virtual void Hood22(); virtual void Hood23();  // guess
    virtual bool IsLoaded();  // guess
    virtual bool IsEditable();  // guess
};

class cITSNeighborhoodInfo {  // guess
public:
    virtual void Info00(); virtual void Info01(); virtual void Info02(); virtual void Info03();  // guess
    virtual void Info04();  // guess
    virtual uint32 GetNameId();  // guess
};

class cITSNameTable {  // guess
public:
    virtual void Table00(); virtual void Table01(); virtual void Table02(); virtual void Table03();  // guess
    virtual void Table04(); virtual void Table05(); virtual void Table06(); virtual void Table07();  // guess
    virtual void Table08(); virtual void Table09();  // guess
    virtual cIGZUnknown* FindName(uint32 id);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();  // guess
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();  // guess
    virtual cITSNameTable* GetNameTable();  // guess
    virtual void System09(); virtual void System10(); virtual void System11(); virtual void System12();  // guess
    virtual void System13(); virtual void System14(); virtual void System15(); virtual void System16();  // guess
    virtual void System17(); virtual void System18(); virtual void System19(); virtual void System20();  // guess
    virtual void System21(); virtual void System22();  // guess
    virtual cITSNeighborhood* GetCurrentNeighborhood();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSLot {  // guess
public:
    virtual void Lot00(); virtual void Lot01(); virtual void Lot02(); virtual void Lot03();  // guess
    virtual void Lot04(); virtual void Lot05(); virtual void Lot06(); virtual void Lot07();  // guess
    virtual cITSNeighborhoodInfo* GetInfo();  // guess
};

class cITSGlobals {
public:
    virtual void Globals00(); virtual void Globals01(); virtual void Globals02(); virtual void Globals03();  // guess
    virtual void Globals04(); virtual void Globals05();  // guess
    virtual cITSLot* GetLot();  // guess
};
cITSGlobals* GetTSGlobals();

class cTSWantMessage : public cIGZUnknown {
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();  // guess
    virtual void Want04();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Want06(); virtual void Want07(); virtual void Want08(); virtual void Want09();  // guess
    virtual void Want10();  // guess
    virtual void SetFlags(uint32 flags);  // guess
    virtual void Want12(); virtual void Want13(); virtual void Want14(); virtual void Want15();  // guess
    virtual void Want16(); virtual void Want17(); virtual void Want18(); virtual void Want19();  // guess
    virtual void Want20(); virtual void Want21(); virtual void Want22(); virtual void Want23();  // guess
    virtual void Want24(); virtual void Want25(); virtual void Want26(); virtual void Want27();  // guess
    virtual void Want28(); virtual void Want29(); virtual void Want30(); virtual void Want31();  // guess
    virtual void Want32();  // guess
    virtual void SetSubject(cIGZUnknown* subject);  // guess

    uint32 mData[10];  // guess
};

// Holder that takes its own reference on construction.
class cWantRef {  // guess
public:
    cWantRef(cTSWantMessage* message) : mPtr(message) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWantRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    operator cTSWantMessage*() const { return mPtr; }
    cTSWantMessage* mPtr;  // guess
};

class cTSMessageServer {
public:
    virtual void Server00(); virtual void Server01(); virtual void Server02(); virtual void Server03();  // guess
    virtual void Post(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();  // guess
    virtual void Message05();  // guess
    virtual void Message06();  // guess
    virtual void Message07();  // guess
    virtual void Message08();  // guess
    virtual long GetData();    // guess
};

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, const cGZMessage& message);  // guess
};

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, const cGZMessage& message);
    virtual void Proc04();  // guess
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();  // guess
    virtual void Proc09();  // guess
    virtual void Proc10();  // guess
    virtual void Proc11();  // guess
    virtual void Proc12();  // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {
public:
    void Unregister(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

class cITSUIPanelOptionsNeighborhoodName : public cIGZUnknown {
public:
    virtual void Panel03();                                 // guess
    virtual bool Load();                                    // guess
    virtual void SetActive(bool active);                    // guess
    virtual void SetShown(bool shown);                      // guess
    virtual void Show();                                    // guess
    virtual void Hide();                                    // guess
    virtual void Panel09();                                 // guess
    virtual bool OnCommand(cIGZWin* window, const cGZMessage& message);  // guess
};

class cTSUIPanelOptionsNeighborhoodName : public cITSUIPanelOptionsNeighborhoodName,
                                          public cRZWinProc4,
                                          public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Load();
    virtual void SetActive(bool active);
    virtual void SetShown(bool shown);
    virtual void Show();
    virtual void Hide();
    virtual bool OnCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);

    void ShowRating(bool editing, int page, int value);  // guess
    bool CanRename();                                    // guess
    void UpdateName();                                   // guess
    void UpdateRating();                                 // guess

    uint32 mUnknown10[2];                  // guess
    cRZAutoRefCount<cIGZWin> mViewPanel;   // guess
    cRZAutoRefCount<cIGZWin> mEditPanel;   // guess
    cRZAutoRefCount<cIGZWin> mNamePanel;   // guess
    uint32 mUnknown24;                     // guess
    bool mbShown;                          // guess
    bool mbActive;                         // guess
    cTSMessageRegistration mRegistration;  // guess
};

bool cTSUIPanelOptionsNeighborhoodName::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSUIPanelOptionsNeighborhoodName*>(this));
        static_cast<cITSUIPanelOptionsNeighborhoodName*>(this)->AddRef();
        return true;
    case 0x22e85d8e:
        *out = static_cast<cIGZWinProc*>(this);
        static_cast<cITSUIPanelOptionsNeighborhoodName*>(this)->AddRef();
        return true;
    case 0x54288a42:
        *out = static_cast<cITSUIPanelOptionsNeighborhoodName*>(this);
        static_cast<cITSUIPanelOptionsNeighborhoodName*>(this)->AddRef();
        return true;
    }
    return false;
}

uint32 cTSUIPanelOptionsNeighborhoodName::Release() {
    return cRZWinProc4::Release();
}

bool cTSUIPanelOptionsNeighborhoodName::Load() {
    if (GetSimulatorMode() && GetSimulatorMode()->GetPanelWindow()) {
        return LoadWindow(0xbb40010, GetSimulatorMode()->GetPanelWindow(), static_cast<cRZWinProc4*>(this), 0, 1);
    }
    return false;
}

void cTSUIPanelOptionsNeighborhoodName::SetActive(bool active) {
    if (mbActive != active) {
        mbActive = active;
        if (mbShown && active)
            Show();
        else
            Hide();
    }
}

void cTSUIPanelOptionsNeighborhoodName::SetShown(bool shown) {
    if (shown != mbShown) {
        mbShown = shown;
        if (shown && mbActive)
            Show();
        else
            Hide();
    }
}

void cTSUIPanelOptionsNeighborhoodName::Show() {
    if (mViewPanel) {
        mViewPanel->SetVisible(1);
        if (mNamePanel) mNamePanel->SetVisible(1);
        if (mEditPanel) mEditPanel->Win85();
        cIGZWin* panel = mNamePanel;
        SetWindowVisible(panel, 0x46000005, CanRename());
    }
}

void cTSUIPanelOptionsNeighborhoodName::Hide() {
    if (mViewPanel) {
        mViewPanel->Win85();
        if (mNamePanel) mNamePanel->Win85();
        if (mEditPanel) mEditPanel->Win85();
    }
}

bool cTSUIPanelOptionsNeighborhoodName::OnCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
    default:
        if (message.mData2 & 0x10000000) {
            ShowRating(message.mData3 == 3, 4, message.mData2 & ~0x10000000);
            return true;
        }
        break;
    case 0x46000005:
        if (mViewPanel && mEditPanel) {
            cTSResourceString name;
            if (mEditPanel->IsVisible()) {
                mEditPanel->Win85();
                name = cTSResourceString(0xffffbb41, 0x4b, 0x7fa7dc7c, 0x2026960b);
            } else {
                mEditPanel->SetVisible(1);
                name = cTSResourceString(0xffffbb41, 0x4c, 0x7fa7dc7c, 0x2026960b);
            }
            cRZAutoRefCount<cIGZWinText> text;
            if (mNamePanel->GetChildAs(0x46000005, 0x8810, (void**)text.AsPPObj())) text->SetCaption(name);
        }
        return true;
    case 8:
        ShowRating(message.mData3 == 3, 5, 0xa);
        return true;
    case 6:
        ShowRating(message.mData3 == 3, 3, 2);
        return true;
    case 5: {
        cITSNeighborhood* hood = GetNeighborhoodSystem()->GetCurrentNeighborhood();
        if (hood->IsLoaded() && hood->IsEditable()) {
            cWantRef want(new cTSWantMessage);
            if (want) {
                want->SetType(0xcbea26d7);
                want->SetFlags(0x3801);
                cITSLot* lot = GetTSGlobals()->GetLot();
                if (lot) {
                    cITSNeighborhoodInfo* info = lot->GetInfo();
                    cIGZUnknown* subject = GetNeighborhoodSystem()->GetNameTable()->FindName(info->GetNameId());
                    if (subject) want->SetSubject(subject);
                }
                GetMessageServer()->Post(want, 0);
            }
            return true;
        }
        break;
    }
    case 4:
        ShowRating(message.mData3 == 3, 2, 1);
        return true;
    case 2:
        ShowRating(message.mData3 == 3, 1, 0);
        return true;
    }
    return false;
}

bool cTSUIPanelOptionsNeighborhoodName::onDetach(cIGZWin* window, const cGZMessage& message) {
    mRegistration.Unregister(this, 0);
    mViewPanel = 0;
    mEditPanel = 0;
    mNamePanel = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSUIPanelOptionsNeighborhoodName::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cRZWinProc4::onCommand(window, message);
    return OnCommand(window, message);
}

bool cTSUIPanelOptionsNeighborhoodName::DoMessage(cIGZMessage2* message) {
    if (message) {
        cRZAutoRefCount<cIGZMessage2> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
            switch (standard->GetType()) {
            case 0xdab45a0:
                UpdateName();
                UpdateRating();
                return true;
            case 0x742b6eaf:
                if (mEditPanel && mNamePanel) {
                    mEditPanel->SetVisible(0);
                    mNamePanel->SetVisible(1);
                    SetWindowVisible(mNamePanel, 0x46000005, standard->GetData() == 1 && CanRename());
                }
                return true;
            case 0xede66b7f:
                ShowRating(false, 1, 0);
                return true;
            }
        }
    }
    return false;
}
