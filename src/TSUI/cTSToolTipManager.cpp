// cTSToolTipManager: shows and hides tool tips.
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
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
    virtual bool DeleteChild(cIGZWin* child);  // guess
};

class cIGZMessageTarget : public cIGZUnknown {};  // guess

class cIGZWinToolTipMgr : public cIGZMessageTarget {
public:
    virtual void ToolTip03() = 0;
    virtual void ToolTip04() = 0;
    virtual bool Shutdown() = 0;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void RemoveNotification(void* target, uint32 type);  // guess
};
cIGZMessageTarget2* GetMessageTarget();

class cIGZToolTipWin : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZTimer {  // guess
public:
    virtual void Timer00();
    virtual void Timer01();
    virtual void Timer02();
    virtual void Timer03();
    virtual void Timer04();
    virtual void Timer05();
    virtual void Timer06();
    virtual void Stop();  // guess
};

class cRZTimer : public cIGZTimer {  // guess
public:
    char mTimerData[0x24];  // guess
};

class cTSToolTipManager : public cIGZWinToolTipMgr {
public:
    cTSToolTipManager();  // guess
    ~cTSToolTipManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();

    long mRefCount;                               // guess
    bool mbInitialized;                           // guess
    cRZAutoRefCount<cIGZToolTipWin> mToolTip;     // guess
    cRZAutoRefCount<cIGZUnknown> mFont;           // guess
    cRZTimer mShowTimer;                          // guess
    cRZTimer mStopTimer;                          // guess
    uint32 mUnknown64;                            // guess
    cRZAutoRefCount<cIGZToolTipWin> mOldToolTip;  // guess
    char mUnknown6c[0x80 - 0x6c];                 // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSToolTipManager::cTSToolTipManager() {}

bool cTSToolTipManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZWinToolTipMgr*>(this));
        AddRef();
        return true;
    case 0x22c010cd:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSToolTipManager::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}

bool cTSToolTipManager::Shutdown() {
    if (mbInitialized) {
        static_cast<cIGZTimer&>(mShowTimer).Stop();
        static_cast<cIGZTimer&>(mStopTimer).Stop();
        cIGZMessageTarget2* server = GetMessageTarget();
        if (server) {
            server->RemoveNotification(this, 0xca56dd76);
            server->RemoveNotification(this, 0x22c010d0);
            server->RemoveNotification(this, 0x22c010d2);
            server->RemoveNotification(this, 0x22c010d8);
            server->RemoveNotification(this, 0x22c010d1);
            server->RemoveNotification(this, 0x22c010d5);
            server->RemoveNotification(this, 0x22c010d6);
        }
        cIGZMessageSink* sink = GetGZMessageSink();
        if (sink) {
            if (mToolTip) sink->GetMainWindow()->DeleteChild(mToolTip->AsIGZWin());
            if (mOldToolTip) sink->GetMainWindow()->DeleteChild(mOldToolTip->AsIGZWin());
            mToolTip = 0;
            mOldToolTip = 0;
        }
        mFont = 0;
        mbInitialized = false;
    }
    return true;
}
