// cGZWinToolTipMgr: shows and hides the shared tooltip window from messages and a timer.
#include "IGZUnknown.h"

class cIGZFont;

struct cGZMessage {
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct tGZTipInfo {  // guess
    uint32 mUnknown00;  // guess
    uint32 mFlags;      // 0x04  guess
    char mUnknown08[0x20];  // guess
    uint32 mID;         // 0x28  guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message) = 0;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual void Target03();  // guess
    virtual bool PostMessage(cGZMessage* message, uint32 flags);  // guess
    virtual bool AddMessageSubscription(cIGZMessageTarget* target, uint32 type);     // guess
    virtual bool RemoveMessageSubscription(cIGZMessageTarget* target, uint32 type);  // guess
};

cIGZMessageTarget2* GetMessageTarget();

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual void Win11(); virtual void Win12(); virtual void Win13(); virtual void Win14();
    virtual void Win15(); virtual void Win16(); virtual void Win17(); virtual void Win18();
    virtual bool ChildAdd(cIGZWin* child);     // guess
    virtual void Win20();
    virtual bool ChildDelete(cIGZWin* child);  // guess
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29();
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33();
    virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();
    virtual cIGZWin* GetChildWindowFromID(uint32 id);  // guess
    virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47();
    virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51();
    virtual void Win52(); virtual void Win53(); virtual void Win54(); virtual void Win55();
    virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63();
    virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67();
    virtual void Win68(); virtual void Win69(); virtual void Win70(); virtual void Win71();
    virtual void Win72(); virtual void Win73(); virtual void Win74(); virtual void Win75();
    virtual void Win76(); virtual void Win77(); virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80(); virtual void Win81(); virtual void Win82(); virtual void Win83();
    virtual void Win84();
    virtual void Hide();  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Sink04(); virtual void Sink05(); virtual void Sink06(); virtual void Sink07();
    virtual void Sink08(); virtual void Sink09(); virtual void Sink10(); virtual void Sink11();
    virtual bool PostWindowMessage(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess
    virtual void Sink13(); virtual void Sink14(); virtual void Sink15(); virtual void Sink16();
    virtual void Sink17(); virtual void Sink18(); virtual void Sink19(); virtual void Sink20();
    virtual void Sink21();
    virtual bool IsWindowValid(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();

class cIGZWinToolTip : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                                      // guess
    virtual bool SetFont(cIGZFont* font, char x, char y);             // guess
    virtual void CopyTipInfo(const tGZTipInfo& info);                 // guess
};

class cGZWin {
public:
    cGZWin();
    virtual void Base00();

    char mData[0xf4];  // guess
};

class cGZWinToolTip : public cGZWin, public cIGZWinToolTip {
public:
    cGZWinToolTip();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x3c];  // guess
};

typedef void (*tRZTimerCallback)(void* data);  // guess

class cRZCallbackTimer {
public:
    cRZCallbackTimer();
    virtual ~cRZCallbackTimer();
    virtual bool SetResolution(unsigned long resolution);
    virtual void Unknown02();
    virtual bool SetPeriod(unsigned long period);
    virtual void Unknown04();
    virtual bool StartPeriodic(unsigned long period, cIGZUnknown* owner);
    virtual bool StartOneShot(unsigned long period, cIGZUnknown* owner);
    virtual bool Stop();
    virtual void Unknown08();
    virtual void SetCallback(tRZTimerCallback callback, void* data);  // guess

    char mData[0x24];  // guess
};

class cIGZWinToolTipMgr : public cIGZMessageTarget {
public:
    virtual bool Init(cIGZFont* font, char x, char y) = 0;  // guess
    virtual bool Shutdown() = 0;                            // guess
};

class cGZWinToolTipMgr : public cIGZWinToolTipMgr {
public:
    cGZWinToolTipMgr();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init(cIGZFont* font, char x, char y);
    virtual bool Shutdown();
    virtual ~cGZWinToolTipMgr();

    bool on_timer_ticked(const cGZMessage& message);
    bool on_tip_start(const cGZMessage& message);
    bool on_tip_update(const cGZMessage& message);
    bool on_tip_stop(const cGZMessage& message);      // guess
    bool on_tip_enter(const cGZMessage& message);     // guess
    bool on_tip_leave(const cGZMessage& message);     // guess
    bool hide_tip(uint32 id);
    bool show_tip(uint32 id);  // guess
    bool post_msg_to_tipwin(uint32 type, uint32 data1, uint32 data2);
    cIGZWinToolTip* get_tip_win();
    static void static_tip_timer_callback(void* data);

    uint32 mRefCount;          // 0x04  guess
    bool mbInitialized;        // 0x08  guess
    cRZCallbackTimer mTimer;   // 0x0c  guess
    uint32 mShowDelay;         // 0x34  guess
    uint32 mHideDelay;         // 0x38  guess
    uint32 mTicks;             // 0x3c  guess
    bool mbShowing;            // 0x40  guess
    uint32 mNextID;            // 0x44  guess
    uint32 mTipID;             // 0x48  guess
};

static cGZMessage sTimerMessage;  // guess

// guess: stands in for the constructor, so the vtable is emitted here
cGZWinToolTipMgr::cGZWinToolTipMgr() {}

uint32 cGZWinToolTipMgr::Release() {
    if (static_cast<int>(mRefCount) > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cGZWinToolTipMgr::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x533cca1e:  // guess: timer tick
        on_timer_ticked(message);
        break;
    case 0x22c010d8:
        message.mData1 = 0xdeadbeef;
    case 0x22c010d2:
        on_tip_stop(message);
        break;
    case 0x22c010d6:
        on_tip_leave(message);
        break;
    case 0x22c010d5:
        on_tip_enter(message);
        break;
    case 0x22c010d1:
        on_tip_update(message);
        break;
    case 0x22c010d0:
        on_tip_start(message);
        break;
    default:
        return false;
    }
    return true;
}

bool cGZWinToolTipMgr::Init(cIGZFont* font, char x, char y) {
    if (!mbInitialized) {
        cIGZMessageSink* sink = GetGZMessageSink();
        if (sink) {
            cIGZWin* mainWindow = sink->GetMainWindow();
            if (mainWindow) {
                cIGZMessageTarget2* server = GetMessageTarget();
                if (server) {
                    server->AddMessageSubscription(this, 0x533cca1e);
                    server->AddMessageSubscription(this, 0x22c010d0);
                    server->AddMessageSubscription(this, 0x22c010d1);
                    server->AddMessageSubscription(this, 0x22c010d2);
                    server->AddMessageSubscription(this, 0x22c010d5);
                    server->AddMessageSubscription(this, 0x22c010d6);
                    server->AddMessageSubscription(this, 0x22c010d8);
                }
                cIGZWinToolTip* tip = new cGZWinToolTip;
                if (!tip) {
                    Shutdown();
                    return false;
                }
                tip->AddRef();
                tip->SetFont(font, x, y);
                cIGZWin* window = tip->AsIGZWin();
                window->SetID(0x82f0121d);
                window->Hide();
                bool added = mainWindow->ChildAdd(window);
                tip->Release();
                if (!added) {
                    Shutdown();
                    return false;
                }
                mTimer.SetPeriod(750);
                mTimer.SetResolution(750);
                mTimer.SetCallback(static_tip_timer_callback, 0);
                mbInitialized = true;
            }
        }
    }
    return true;
}

bool cGZWinToolTipMgr::Shutdown() {
    if (mbInitialized) {
        mTimer.Stop();
        cIGZMessageTarget2* server = GetMessageTarget();
        if (server) {
            server->RemoveMessageSubscription(this, 0x533cca1e);
            server->RemoveMessageSubscription(this, 0x22c010d0);
            server->RemoveMessageSubscription(this, 0x22c010d2);
            server->RemoveMessageSubscription(this, 0x22c010d1);
            server->RemoveMessageSubscription(this, 0x22c010d5);
            server->RemoveMessageSubscription(this, 0x22c010d6);
            server->RemoveMessageSubscription(this, 0x22c010d8);
        }
        cIGZMessageSink* sink = GetGZMessageSink();
        if (sink) {
            cIGZWin* mainWindow = sink->GetMainWindow();
            if (mainWindow) {
                cIGZWin* window = mainWindow->GetChildWindowFromID(0x82f0121d);
                if (window)
                    mainWindow->ChildDelete(window);
            }
        }
        mbInitialized = false;
    }
    return true;
}

cIGZWinToolTip* cGZWinToolTipMgr::get_tip_win() {
    cIGZMessageSink* sink = GetGZMessageSink();
    if (sink) {
        cIGZWin* mainWindow = sink->GetMainWindow();
        if (mainWindow) {
            cIGZWinToolTip* tip = 0;
            if (mainWindow->GetChildAs(0x82f0121d, 0x22c010cf, reinterpret_cast<void**>(&tip))) {
                if (sink->IsWindowValid(tip->AsIGZWin())) {
                    tip->Release();
                    return tip;
                }
                tip->Release();
            }
        }
    }
    return 0;
}

bool cGZWinToolTipMgr::post_msg_to_tipwin(uint32 type, uint32 data1, uint32 data2) {
    cIGZWinToolTip* tip = get_tip_win();
    if (tip) {
        cIGZMessageSink* sink = GetGZMessageSink();
        if (sink) {
            sink->PostWindowMessage(tip->AsIGZWin(), type, data1, data2, 0);
            return true;
        }
    }
    return false;
}

bool cGZWinToolTipMgr::hide_tip(uint32 id) {
    if (id != 0xdeadbeef && mTipID != id)
        return false;
    mTipID = 0xffffffff;
    mTimer.Stop();
    mbShowing = false;
    return post_msg_to_tipwin(0xe2c7c839, 0, 0);
}

bool cGZWinToolTipMgr::show_tip(uint32 id) {
    post_msg_to_tipwin(0xe2c7c838, 0, 0);
    mbShowing = true;
    mTipID = id;
    return true;
}

bool cGZWinToolTipMgr::on_timer_ticked(const cGZMessage& message) {
    cIGZMessageTarget2* server = GetMessageTarget();
    if (server) {
        cGZMessage tip;
        ++mTicks;
        if (mbShowing) {
            if (mTicks >= mHideDelay) {
                hide_tip(mTipID);
                tip.mType = 0x22c010d4;
            } else {
                return true;
            }
        } else {
            if (mTicks >= mShowDelay) {
                show_tip(mTipID);
                tip.mType = 0x22c010d3;
            } else {
                return true;
            }
        }
        tip.mData1 = mTipID;
        tip.mData2 = 0;
        tip.mData3 = 0;
        server->PostMessage(&tip, 0);
        return true;
    }
    return false;
}

bool cGZWinToolTipMgr::on_tip_leave(const cGZMessage& message) {
    if (message.mData1 == mTipID)
        return post_msg_to_tipwin(0xe2c7c83b, message.mData1, 0);
    return false;
}

bool cGZWinToolTipMgr::on_tip_enter(const cGZMessage& message) {
    if (message.mData1 == mTipID)
        return post_msg_to_tipwin(0xe2c7c83a, message.mData1, 0);
    return false;
}

bool cGZWinToolTipMgr::on_tip_update(const cGZMessage& message) {
    if (mbShowing) {
        tGZTipInfo* info = reinterpret_cast<tGZTipInfo*>(message.mData1);
        if (info) {
            cIGZWinToolTip* tip = get_tip_win();
            if (tip) {
                tip->CopyTipInfo(*info);
                return show_tip(info->mID);
            }
        }
    }
    return false;
}

bool cGZWinToolTipMgr::on_tip_start(const cGZMessage& message) {
    tGZTipInfo* info = reinterpret_cast<tGZTipInfo*>(message.mData1);
    if (info && GetGZMessageSink()) {
        cIGZWinToolTip* tip = get_tip_win();
        if (tip) {
            hide_tip(mTipID);
            tip->CopyTipInfo(*info);
            info->mID = ++mNextID;
            mTipID = info->mID;
            if (info->mFlags & 1)
                show_tip(info->mID);
            if (info->mFlags & 2) {
                if (!mbShowing)
                    show_tip(info->mID);
                mTimer.Stop();
            } else {
                mShowDelay = 1;
                mTicks = 0;
                mHideDelay = 3;
                mTimer.Stop();
                mTimer.StartPeriodic(0, 0);
            }
            return true;
        }
    }
    return false;
}

void cGZWinToolTipMgr::static_tip_timer_callback(void* data) {
    cIGZMessageTarget2* server = GetMessageTarget();
    if (server)
        server->PostMessage(&sTimerMessage, 0);
}
