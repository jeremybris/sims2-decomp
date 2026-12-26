// cGZWinToolTipMgr: the destructor and stop handler, kept apart so the callers do not inline them.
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

cGZWinToolTipMgr::~cGZWinToolTipMgr() {}

bool cGZWinToolTipMgr::on_tip_stop(const cGZMessage& message) {
    return hide_tip(message.mData1);
}
