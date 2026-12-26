#include <list>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {
    uint32 mType;  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win006();
    virtual void Win007();
    virtual void Win008();
    virtual void Win009();
    virtual void Win010();
    virtual void Win011();
    virtual void Win012();
    virtual void Win013();
    virtual void Win014();
    virtual void Win015();
    virtual void Win016();
    virtual void Win017();
    virtual void Win018();
    virtual void Win019();
    virtual void Win020();
    virtual void Win021();
    virtual void Win022();
    virtual void Win023();
    virtual void Win024();
    virtual void Win025();
    virtual void Win026();
    virtual void Win027();
    virtual void Invalidate();  // guess
    virtual void Win029();
    virtual void Win030();
    virtual void Win031();
    virtual void Win032();
    virtual void Win033();
    virtual void Win034();
    virtual void Win035();
    virtual void Win036();
    virtual void Win037();
    virtual void Win038();
    virtual void Win039();
    virtual void Win040();
    virtual void Win041();
    virtual void Win042();
    virtual void Win043();
    virtual void Win044();
    virtual void Win045();
    virtual void Win046();
    virtual void Win047();
    virtual void Win048();
    virtual void Win049();
    virtual void Win050();
    virtual void Win051();
    virtual void Win052();
    virtual void Win053();
    virtual void Win054();
    virtual void Win055();
    virtual void Win056();
    virtual void Win057();
    virtual void Win058();
    virtual void Win059();
    virtual void Win060();
    virtual void Win061();
    virtual void Win062();
    virtual void Win063();
    virtual void Win064();
    virtual void Win065();
    virtual void Win066();
    virtual void Win067();
    virtual void Win068();
    virtual void Win069();
    virtual void Win070();
    virtual void Win071();
    virtual void Win072();
    virtual void Win073();
    virtual void Win074();
    virtual void Win075();
    virtual void Win076();
    virtual void Win077();
    virtual void Win078();
    virtual void SetID(uint32 id);  // guess
    virtual void Win080();
    virtual void Win081();
    virtual void Win082();
    virtual void Win083();
    virtual void ShowWindow(bool visible);  // guess
    virtual void HideWindow();              // guess
    virtual void Win086();
    virtual void Win087();
    virtual void Win088();
    virtual void Win089();
    virtual void SetCaption(const cIGZString& caption);  // guess
};

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cGZWin : public cIGZWin {
public:
    virtual bool DoMessage(cGZMessage& message) {
        if (mpWinProc)
            return mpWinProc->DoMessage(message);
        return false;
    }
    virtual bool Init();
    virtual bool Shutdown();

    char mUnknown04[0x54];   // guess
    cIGZWinProc* mpWinProc;  // guess
    char mUnknown5C[0x9c];   // guess
};

class cRZSystemService : public cIGZUnknown {  // guess
public:
    char mUnknown04[0x18];  // guess
};

class cIGZRealtimeDebugDisplay : public cIGZUnknown {  // guess
public:
    virtual void Show();       // guess
    virtual void Hide();       // guess
    virtual bool IsVisible();  // guess
};

class cGZRealtimeDebugDisplay : public cRZSystemService, public cIGZRealtimeDebugDisplay {};

cIGZRealtimeDebugDisplay* GetRealtimeDebugDisplay();  // guess

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();                                     // guess
    virtual void Server04();                                     // guess
    virtual bool AddNotification(void* target, uint32 type);     // guess
    virtual bool RemoveNotification(void* target, uint32 type);  // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;  // guess
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
    cIGZMessageServer2* operator->() const { return static_cast<cIGZMessageServer2*>(mPtr); }
};

extern bool gbDebugDisplayShown;  // guess

class cGZWinDebugDisplay : public cGZWin {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();

    void UpdateText();  // guess

    bool mbShown;                          // guess
    bool mbUnknownF9;                      // guess
    cGZRealtimeDebugDisplay* mpDisplay;    // guess
    char mUnknown100[0x44];                // guess
    std::list<cIGZWin*> mWindows;          // guess
};

bool cGZWinDebugDisplay::DoMessage(cGZMessage& message) {
    if (message.mType == 0x428e9072) {
        UpdateText();
        if (mpDisplay->IsVisible()) {
            mbShown = true;
            gbDebugDisplayShown = true;
            ShowWindow(true);
            Invalidate();
        } else {
            mbShown = false;
            gbDebugDisplayShown = false;
            HideWindow();
        }
        return true;
    }
    if (message.mType == 0x628ff806) {
        mbShown = true;
        gbDebugDisplayShown = true;
        ShowWindow(true);
        Invalidate();
        return true;
    }
    if (message.mType == 0xe28ff811) {
        mbShown = false;
        gbDebugDisplayShown = false;
        HideWindow();
        return true;
    }
    return cGZWin::DoMessage(message);
}

bool cGZWinDebugDisplay::Init() {
    SetCaption(cRZString("cGZWinDebugDisplay"));
    SetID(0x4aab9145);
    mpDisplay = static_cast<cGZRealtimeDebugDisplay*>(GetRealtimeDebugDisplay());
    if (mpDisplay)
        static_cast<cRZSystemService*>(mpDisplay)->AddRef();
    cMessageServerRef server;
    cIGZMessageServer2* messageServer = server.operator->();
    messageServer->AddNotification(this, 0x428e9072);
    messageServer->AddNotification(this, 0x628ff806);
    messageServer->AddNotification(this, 0xe28ff811);
    return cGZWin::Init();
}

bool cGZWinDebugDisplay::Shutdown() {
    cMessageServerRef server;
    cIGZMessageServer2* messageServer = server.operator->();
    messageServer->RemoveNotification(this, 0x428e9072);
    messageServer->RemoveNotification(this, 0x628ff806);
    messageServer->RemoveNotification(this, 0xe28ff811);
    for (std::list<cIGZWin*>::iterator it = mWindows.begin(), end = mWindows.end(); it != end; ++it) {
        cIGZWin* window = *it;
        if (window) {
            window->Shutdown();
            window->Release();
        }
    }
    mWindows.clear();
    if (mpDisplay) {
        static_cast<cRZSystemService*>(mpDisplay)->Release();
        mpDisplay = 0;
    }
    return cGZWin::Shutdown();
}
