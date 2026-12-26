// cTSWinProcMain: the window procedure of the game's main window.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect;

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
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWinKeyAccelerator;
class cIGZWin;
class cIGZUIManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual void Manager31();
    virtual void Manager32();
    virtual class cIGZUIServer* GetServer();  // guess
    virtual void Manager34();
    virtual void Manager35();
    virtual void Manager36();
    virtual void Manager37();
    virtual void SetMainWindow(cIGZWin* window);  // guess
};

class cIGZUIServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Server04();
    virtual void Server05();
    virtual void Server06();
    virtual void Server07();
    virtual void Server08();
    virtual void Server09();
    virtual void Server10();
    virtual void Server11();
    virtual void SetMode(int mode);  // guess
    virtual void Reset();            // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual cIGZUIManager* GetManager();  // guess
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
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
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
    virtual void SetArea(const cRZRect& area);  // guess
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
    virtual void SetFlag(uint32 flag, bool value);  // guess
};

class cIGZResourceManager : public cIGZUnknown {};  // guess

class cGameResourcePtr {  // guess
public:
    cGameResourcePtr();
    ~cGameResourcePtr();
    operator cIGZResourceManager*() const { return mPtr; }
    cIGZResourceManager* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(class cIGZMessage2* message);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void WinMgr03();
    virtual void AddAccelerator(cIGZWinKeyAccelerator* accelerator, int priority);  // guess
    virtual void RemoveAccelerator(cIGZWinKeyAccelerator* accelerator);             // guess
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 id, uint32 flags);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 id, uint32 flags);  // guess
    virtual bool ProcessKey(uint32 key);                                                   // guess
};

class cIGZWinKeyAccelerator : public cIGZUnknown {};  // guess

class cITSDialogSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual cIGZWinMgr* GetWinMgr();  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void Hood00();
    virtual void Hood01();
    virtual void Hood02();
    virtual void Hood03();
    virtual void Hood04();
    virtual void Hood05();
    virtual void Hood06();
    virtual void Hood07();
    virtual void Hood08();
    virtual void Hood09();
    virtual void Hood10();
    virtual void Hood11();
    virtual void Hood12();
    virtual void Hood13();
    virtual void Hood14();
    virtual void Hood15();
    virtual void Hood16();
    virtual void Hood17();
    virtual void Hood18();
    virtual void Hood19();
    virtual void Hood20();
    virtual void Hood21();
    virtual void Hood22();
    virtual void Hood23();
    virtual void Hood24();
    virtual void Hood25();
    virtual void Hood26();
    virtual void Hood27();
    virtual void Hood28();
    virtual void Hood29();
    virtual void Hood30();
    virtual bool IsLoaded();  // guess
};

cITSDialogSource* GetDialogSource();
cITSNeighborhoodSystem* GetNeighborhoodSystem();
bool LoadKeyAcceleratorResource(uint32 id, cIGZWinKeyAccelerator** out);
void SetWindowStyle(cIGZWin* window, uint32 style, bool value);      // guess
void CenterWindow(cIGZWin* window, int x, int y);                    // guess
void PostWindowMessage(cIGZWin* window, uint32 type, uint32 data);  // guess
extern const uint32 sMainWindowIDs[7];                               // guess

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
};

class cITSWinProcMain : public cIGZUnknown {};  // guess

class cTSWinProcMain : public cIGZWinProc, public cITSWinProcMain, public cIGZMessageTarget2 {
public:
    cTSWinProcMain();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Main04();                                                             // guess
    virtual bool onUserInit(cIGZWin* window, const cGZMessage& message);              // guess
    virtual bool onUserShutdown(cIGZWin* window, const cGZMessage& message);          // guess
    virtual bool onUserAreaChanged(cIGZWin* window, const cRZRect& area);             // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);                // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);                // guess
    virtual ~cTSWinProcMain();
    virtual bool ProcessCommand(uint32 command);                                      // guess

    bool onWindowClose(cIGZWin* window, const cGZMessage& message);  // guess

    uint32 mRefCount;                                     // 0x0c  guess
    bool mbActive;                                        // 0x10  guess
    bool mbAreaChanged;                                   // 0x11  guess
    bool mbBusy;                                          // 0x12  guess
    cRZAutoRefCount<cIGZResourceManager> mResources;      // 0x14  guess
    cRZAutoRefCount<cIGZWinMgr> mWinMgr;                  // 0x18  guess
    cWinPtr<cIGZWinKeyAccelerator> mAccelerator;         // 0x1c  guess
    cWinPtr<cIGZWinKeyAccelerator> mDebugKeys;             // 0x20  guess
    cRZAutoRefCount<cIGZWinProc> mModeProc;               // 0x24  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcMain::cTSWinProcMain() {}

cTSWinProcMain::~cTSWinProcMain() {}  // guess

bool cTSWinProcMain::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
    case 0x22e85d8e:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSWinProcMain::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        switch (message.mType) {
        case 0xa2bf8ace:
            if (mbAreaChanged) {
                window->GetManager()->GetServer()->Reset();
                mbAreaChanged = false;
            }
            return onWindowClose(window, message);
        case 0x1b:
            if (!mModeProc && mbActive && !mbBusy && (message.mData2 == 5 || message.mData2 == 6)) {
                if (mWinMgr) return mWinMgr->ProcessKey(message.mData3);
            }
            break;
        case 3:
            return ProcessCommand(message.mData1);
        case 0xa2bf8ad0:
            return onAttach(window, message);
        case 0xa2bf8ad6:
            return onUserShutdown(window, message);
        case 0xa2bf8ad5:
            return onUserInit(window, message);
        case 0xa2bf8ad3:
            if (!message.mData1) return true;
            return onUserAreaChanged(window, *reinterpret_cast<const cRZRect*>(message.mData1));
        case 0xa2bf8acd:
        case 0xa2bf8acf:
            return true;
        case 0xa2bf8ad1:
            return onDetach(window, message);
        }
    }
    return false;
}

bool cTSWinProcMain::onUserInit(cIGZWin* window, const cGZMessage& message) {
    window->SetFlag(0x800, false);
    SetWindowStyle(window, 1, false);
    SetWindowStyle(window, 2, false);
    SetWindowStyle(window, 0x1000, true);
    SetWindowStyle(window, 4, false);
    CenterWindow(window, 0, 0);
    cGameResourcePtr resources;
    if (resources) mResources = resources;
    cITSDialogSource* source = GetDialogSource();
    if (source) mWinMgr = source->GetWinMgr();
    if (mWinMgr) {
        mWinMgr->AddNotification(static_cast<cIGZMessageTarget2*>(this), 0xa101ddf0, 0x1b);
        if (GetNeighborhoodSystem()->IsLoaded()) {
            if (LoadKeyAcceleratorResource(0x6a9362f1, mAccelerator.AsPPObj()))
                mWinMgr->AddAccelerator(mAccelerator, 0);
        }
        if (LoadKeyAcceleratorResource(0x6a9362f2, mDebugKeys.AsPPObj())) mWinMgr->AddAccelerator(mDebugKeys, 1);
    }
    window->GetManager()->SetMainWindow(window);
    return true;
}

bool cTSWinProcMain::onUserShutdown(cIGZWin* window, const cGZMessage& message) {
    if (mWinMgr) {
        if (mAccelerator) {
            mWinMgr->RemoveAccelerator(mDebugKeys);
            mWinMgr->RemoveAccelerator(mAccelerator);
            mAccelerator = 0;
        }
        mWinMgr->RemoveNotification(static_cast<cIGZMessageTarget2*>(this), 0xa101ddf0, 0x1b);
        mWinMgr = 0;
    }
    return true;
}

bool cTSWinProcMain::onUserAreaChanged(cIGZWin* window, const cRZRect& area) {
    window->GetManager()->GetServer()->SetMode(0xf);
    mbAreaChanged = true;
    for (uint32 i = 0; i < 7; i++) {
        cIGZWin* child = window->GetChildWindowFromID(sMainWindowIDs[i]);
        if (child) child->SetArea(area);
    }
    return true;
}

bool cTSWinProcMain::onAttach(cIGZWin* window, const cGZMessage& message) {
    return mResources != 0;
}

bool cTSWinProcMain::onDetach(cIGZWin* window, const cGZMessage& message) {
    mResources = 0;
    PostWindowMessage(window, 0x27c9c67d, 0);
    return true;
}
