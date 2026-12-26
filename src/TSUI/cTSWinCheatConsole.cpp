// cTSWinCheatConsole: the cheat console window, which is also an output stream and a system service.
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();  // guess
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();  // guess
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();  // guess
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18();  // guess
    virtual void Win19(); virtual void Win20();  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();  // guess
    virtual void Win26(); virtual void Win27();  // guess
    virtual void BringToFront();  // guess
    virtual void SendToBack();    // guess
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33();  // guess
    virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();  // guess
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41();  // guess
    virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();  // guess
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49();  // guess
    virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53();  // guess
    virtual void Win54(); virtual void Win55(); virtual void Win56(); virtual void Win57();  // guess
    virtual void Win58(); virtual void Win59(); virtual void Win60(); virtual void Win61();  // guess
    virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65();  // guess
    virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69();  // guess
    virtual void Win70(); virtual void Win71(); virtual void Win72(); virtual void Win73();  // guess
    virtual void Win74(); virtual void Win75(); virtual void Win76(); virtual void Win77();  // guess
    virtual void Win78(); virtual void Win79(); virtual void Win80(); virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(int visible);           // guess
    virtual void Win85();                           // guess
    virtual bool IsVisible();                       // guess
    virtual void Win87(); virtual void Win88(); virtual void Win89(); virtual void Win90();  // guess
    virtual void Win91(); virtual void Win92(); virtual void Win93(); virtual void Win94();  // guess
    virtual void Win95(); virtual void Win96(); virtual void Win97(); virtual void Win98();  // guess
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();  // guess
    virtual void Edit04();  // guess
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06(); virtual void Edit07(); virtual void Edit08(); virtual void Edit09();  // guess
    virtual void Edit10(); virtual void Edit11(); virtual void Edit12(); virtual void Edit13();  // guess
    virtual void Edit14(); virtual void Edit15(); virtual void Edit16(); virtual void Edit17();  // guess
    virtual void Edit18(); virtual void Edit19(); virtual void Edit20(); virtual void Edit21();  // guess
    virtual void Edit22(); virtual void Edit23(); virtual void Edit24(); virtual void Edit25();  // guess
    virtual void Edit26(); virtual void Edit27(); virtual void Edit28(); virtual void Edit29();  // guess
    virtual void Edit30(); virtual void Edit31(); virtual void Edit32(); virtual void Edit33();  // guess
    virtual void Edit34(); virtual void Edit35(); virtual void Edit36();  // guess
    virtual uint32 GetTextLength();  // guess
    virtual void Edit38(); virtual void Edit39(); virtual void Edit40(); virtual void Edit41();  // guess
    virtual void Edit42(); virtual void Edit43(); virtual void Edit44(); virtual void Edit45();  // guess
    virtual void Edit46(); virtual void Edit47(); virtual void Edit48(); virtual void Edit49();  // guess
    virtual void Edit50();  // guess
    virtual void SetText(const char* text, uint32 length, long position);  // guess
    virtual void Edit52();                                                 // guess
    virtual void InsertText(const char* text, uint32 length, long position);  // guess
    virtual void Edit54();                                                    // guess
    virtual void SetSelection(long first, long second, long third, long fourth, long fifth);  // guess
};

class cITSCheatConsoleDialog : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Dialog04();  // guess
    virtual void Dialog05();  // guess
    virtual void Dialog06();  // guess
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04(); virtual void Mgr05(); virtual void Mgr06(); virtual void Mgr07();  // guess
    virtual void Mgr08(); virtual void Mgr09(); virtual void Mgr10(); virtual void Mgr11();  // guess
    virtual void Mgr12(); virtual void Mgr13(); virtual void Mgr14(); virtual void Mgr15();  // guess
    virtual void Mgr16(); virtual void Mgr17(); virtual void Mgr18(); virtual void Mgr19();  // guess
    virtual void Mgr20(); virtual void Mgr21(); virtual void Mgr22(); virtual void Mgr23();  // guess
    virtual void Mgr24(); virtual void Mgr25(); virtual void Mgr26(); virtual void Mgr27();  // guess
    virtual void Mgr28(); virtual void Mgr29(); virtual void Mgr30(); virtual void Mgr31();  // guess
    virtual void Mgr32(); virtual void Mgr33(); virtual void Mgr34(); virtual void Mgr35();  // guess
    virtual void Mgr36();  // guess
    virtual cIGZWin* GetFocus();             // guess
    virtual void SetFocus(cIGZWin* window);  // guess
};

class cCheatCommand : public cIGZUnknown {};  // guess

class cITSCheatSystem : public cIGZUnknown {  // guess
public:
    virtual void Cheat03(); virtual void Cheat04(); virtual void Cheat05();  // guess
    virtual void RemoveCommand(cCheatCommand* command);  // guess
};

class cIGZSystemService;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 id, uint32 iid, void** out);  // guess
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08(); virtual void Manager09();  // guess
    virtual void RemoveFromTick(cIGZSystemService* service);  // guess
};
cIGZServiceManager* GetServiceManager();

class cCheatSystemRef {  // guess
public:
    ~cCheatSystemRef();
    cCheatSystemRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x2a4915ea, 0x4a490e00, (void**)&mPtr);
    }
    cITSCheatSystem* mPtr;  // guess
};

class cWinMgrRef {  // guess
public:
    ~cWinMgrRef();
    cWinMgrRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xa417445e, 0x5a4, (void**)&mPtr);
    }
    cIGZWinMgr* mPtr;  // guess
};

template <class T>
class cConsolePtr {  // guess
public:
    cConsolePtr& operator=(T* other) {
        T* old = mPtr;
        if (other != old) {
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZCriticalSection {
public:
    virtual void CriticalSection00();  // guess
    virtual void Lock();
    virtual void Unlock();

    uint32 mUnknown04;  // guess
};

class cRZAutoLock {  // guess
public:
    cRZAutoLock(cRZCriticalSection& section) : mSection(section) { mSection.Lock(); }
    virtual ~cRZAutoLock() { mSection.Unlock(); }

    cRZCriticalSection& mSection;
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();  // guess
};

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Stream03(); virtual void Stream04(); virtual void Stream05(); virtual void Stream06();  // guess
    virtual void Stream07(); virtual void Stream08(); virtual void Stream09(); virtual void Stream10();  // guess
    virtual void Stream11(); virtual void Stream12(); virtual void Stream13();  // guess
    virtual bool SetRZCharStr(const char* text);
    virtual void Stream15(); virtual void Stream16(); virtual void Stream17(); virtual void Stream18();  // guess
    virtual void Stream19(); virtual void Stream20();  // guess
};

class cRZTextOStream : public cIGZOStream {  // guess
public:
    virtual ~cRZTextOStream();
    virtual void Stream22();  // guess
    virtual bool Close();     // guess

    uint32 mUnknown04[3];  // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);  // guess
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknownMT();

    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[4];  // guess
};

class cTSMessageRegistration {
public:
    void Unregister(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

class cITSWinCheatConsole : public cIGZUnknown {
public:
    virtual bool Show(bool show);                       // guess
    virtual bool ToggleOutputWindow();                  // guess
    virtual bool IsVisible();                           // guess
    virtual cIGZWin* GetWindow();                       // guess
    virtual bool ClearLog();                            // guess
    virtual void Console08();                           // guess
    virtual void Console09();                           // guess
    virtual void SetUnixStyleHistory(bool unixStyle);   // guess
    virtual void SetHistoryFile(const char* fileName);  // guess
    virtual void Flush();                               // guess
};

class cTSWinCheatConsole : public cITSWinCheatConsole,
                           public cIGZWinProc,
                           public cIGZMessageTarget2,
                           public cRZTextOStream,
                           public cRZSystemService {
public:
    cTSWinCheatConsole();
    virtual ~cTSWinCheatConsole();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Show(bool show);
    virtual bool ToggleOutputWindow();
    virtual bool IsVisible();
    virtual cIGZWin* GetWindow();
    virtual bool ClearLog();
    virtual void SetUnixStyleHistory(bool unixStyle);
    virtual void SetHistoryFile(const char* fileName);
    virtual void Flush();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool SetRZCharStr(const char* text);
    virtual bool Close();
    virtual bool OnTick(uint32 time);

    bool LayoutFrontEnd(bool toggle);  // guess
    void LoadHistoryFile();            // guess
    void InitFrontEnd();               // guess

    cTSMessageRegistration mRegistration;                    // guess
    bool mbInitialised;                                      // guess
    bool mbShowPending;                                      // guess
    bool mbHidePending;                                      // guess
    uint32 mUnknown44[2];                                    // guess
    cConsolePtr<cITSCheatConsoleDialog> mDialog;             // guess
    cConsolePtr<cIGZWinTextEdit> mInput;                     // guess
    cConsolePtr<cIGZWinTextEdit> mLog;                       // guess
    uint32 mUnknown58[2];                                    // guess
    std::vector<std::string> mHistory;                       // guess
    cConsolePtr<cIGZWin> mPreviousFocus;                     // guess
    uint32 mUnknown70[4];                                    // guess
    bool mbUnknown80;                                        // guess
    bool mbUnixStyleHistory;                                 // guess
    uint32 mUnknown84[2];                                    // guess
    cRZString mBuffer;                                       // guess
    cRZCriticalSection mCriticalSection;                     // guess
    std::vector<cRZAutoRefCount<cCheatCommand> > mCommands;  // guess
    uint32 mUnknownC0;                                       // guess
    std::string mHistoryFile;                                // guess
    uint32 mUnknownDC;                                       // guess
};

// Only here so that the compiler emits the class's tables and thunks.
cTSWinCheatConsole::cTSWinCheatConsole() {}  // guess

bool cTSWinCheatConsole::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x477803bc:
        *out = static_cast<cITSWinCheatConsole*>(this);
        static_cast<cITSWinCheatConsole*>(this)->AddRef();
        return true;
    case 0xc51b11cb:
        *out = static_cast<cRZTextOStream*>(this);
        static_cast<cITSWinCheatConsole*>(this)->AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

uint32 cTSWinCheatConsole::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cTSWinCheatConsole::Release() {
    return cRZSystemService::Release();
}

bool cTSWinCheatConsole::Show(bool show) {
    if (show)
        mbShowPending = true;
    else
        mbHidePending = true;
    return true;
}

bool cTSWinCheatConsole::ToggleOutputWindow() {
    return LayoutFrontEnd(true);
}

bool cTSWinCheatConsole::IsVisible() {
    return mDialog->AsIGZWin()->IsVisible();
}

cIGZWin* cTSWinCheatConsole::GetWindow() {
    if (mDialog) return mDialog->AsIGZWin();
    return 0;
}

bool cTSWinCheatConsole::ClearLog() {
    if (mLog) mLog->SetText(0, 0, 0);
    return true;
}

void cTSWinCheatConsole::SetUnixStyleHistory(bool unixStyle) {
    mbUnixStyleHistory = unixStyle;
}

void cTSWinCheatConsole::SetHistoryFile(const char* fileName) {
    mHistoryFile = fileName;
    LoadHistoryFile();
}

void cTSWinCheatConsole::Flush() {
    if (mLog) {
        cRZAutoLock lock(mCriticalSection);
        if (!mBuffer.empty()) {
            mLog->InsertText(static_cast<cIGZString&>(mBuffer).ToChar(), static_cast<cIGZString&>(mBuffer).Strlen(), -1);
            mBuffer.clear();
            if (mLog->GetTextLength() > 5000) mLog->SetSelection(0, 0, 1000, 0, 0);
        }
    }
}

// Not matching yet
bool cTSWinCheatConsole::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2> standard;
    bool handled;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) {
        handled = false;
    } else if (message->GetType() != 0x8d504495) {
        handled = false;
    } else {
        InitFrontEnd();
        handled = true;
    }
    return handled;
}

bool cTSWinCheatConsole::SetRZCharStr(const char* text) {
    cRZAutoLock lock(mCriticalSection);
    if (mbInitialised && mLog) mBuffer.append(text);
    return true;
}

// Not matching yet
bool cTSWinCheatConsole::Close() {
    if (mbInitialised) {
        mbInitialised = false;
        {
            cCheatSystemRef cheats;
            if (cheats.mPtr) {
                for (uint32 i = 0; i < mCommands.size(); i++) cheats.mPtr->RemoveCommand(mCommands[i]);
            }
        }
        mCommands.clear();
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->RemoveFromTick(static_cast<cIGZSystemService*>(this));
        if (mDialog) {
            cWinMgrRef windows;
            if (windows.mPtr) {
                cIGZWin* main = windows.mPtr->GetMainWindow();
                if (main) main->RemoveChild(mDialog->AsIGZWin());
            }
            mDialog->SetWinProc(0);
            mDialog = 0;
        }
        if (mInput) {
            mInput->AsIGZWin()->SetWinProc(0);
            mInput = 0;
        }
        if (mLog) {
            mLog->AsIGZWin()->SetWinProc(0);
            mLog = 0;
        }
        mHistory.clear();
        mPreviousFocus = 0;
        mRegistration.Unregister(this, 0);
    }
    return true;
}

// Not matching yet
bool cTSWinCheatConsole::OnTick(uint32 time) {
    if (mDialog) {
        cIGZWin* window = mDialog->AsIGZWin();
        cWinMgrRef windows;
        Flush();
        if (mbShowPending) {
            window->SetFlag(0x800, true);
            window->BringToFront();
            window->SetVisible(1);
            mPreviousFocus = windows.mPtr->GetFocus();
            windows.mPtr->SetFocus(mInput->AsIGZWin());
            window->SetFlag(0x800, false);
            mbShowPending = !window->IsVisible();
        }
        if (mbHidePending) {
            window->SetFlag(0x800, true);
            window->SendToBack();
            window->Win85();
            if (mPreviousFocus) {
                if (mPreviousFocus->IsVisible()) windows.mPtr->SetFocus(mPreviousFocus);
                mPreviousFocus = 0;
            }
            window->SetFlag(0x800, false);
            mbHidePending = window->IsVisible();
        }
    }
    return true;
}
