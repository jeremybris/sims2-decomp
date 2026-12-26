// cTSUINotificationQueue: stacks the pop-up notifications on screen.
#include <deque>
#include <set>
#include <unordered_map>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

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
    virtual cIGZWin* GetParentWindow();  // guess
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
    virtual bool ChildDelete(cIGZWin* child);  // guess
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
    virtual void SetID(long id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();              // guess
};

class cITSWinNotification : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Notification04();
    virtual void Notification05();
    virtual void Notification06();
    virtual void Notification07();
    virtual void Dismiss(bool animate);  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

typedef std::deque<cRefHolder<cITSWinNotification> > tNotificationStack;  // guess

void RepositionNotification(tNotificationStack::iterator first, tNotificationStack::iterator last,
                            short id);  // guess

class cRZStopwatch {  // guess
public:
    void SomeInit(uint32 mode);
    void Start();
    uint32 mData[6];
};

class cITSUINotificationPresentationStrategy : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;                                           // guess
    virtual void Tick04() = 0;                                         // guess
    virtual bool Shutdown() = 0;                                       // guess
    virtual void Strategy06() = 0;
    virtual void Strategy07() = 0;
    virtual short ShowNotification(cITSWinNotification* notification) = 0;  // guess
    virtual bool EndNotification(short id) = 0;                        // guess
    virtual cITSWinNotification* GetNotification(short id) = 0;        // guess
    virtual void MarkDirty(short id) = 0;                              // guess
    virtual void RemoveAllNotifications() = 0;                         // guess
    virtual void SetVisible(bool visible) = 0;                         // guess
};

class cTSUINotificationPresentationStrategy : public cITSUINotificationPresentationStrategy {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mUnknown04[2];  // guess
    bool mVisible;         // guess
};

class cITSUINotificationQueue : public cIGZUnknown {};  // guess

class cTSUINotificationQueue : public cTSUINotificationPresentationStrategy, public cITSUINotificationQueue {
public:
    cTSUINotificationQueue();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual void Tick04();
    virtual bool Shutdown();
    virtual void Strategy06();
    virtual void Strategy07();
    virtual short ShowNotification(cITSWinNotification* notification);
    virtual bool EndNotification(short id);
    virtual cITSWinNotification* GetNotification(short id);
    virtual void MarkDirty(short id);
    virtual void RemoveAllNotifications();
    virtual void SetVisible(bool visible);
    virtual ~cTSUINotificationQueue();

    short GetNewId();  // guess

    uint32 mUnknown14;  // guess
    cRZStopwatch mStopwatch;  // guess
    char mUnknown30[0x1c];    // guess
    std::unordered_map<short, cRZAutoRefCount<cITSWinNotification> > mNotifications;  // guess
    tNotificationStack mStack;                        // guess
    std::deque<cITSWinNotification*> mShown;          // guess
    std::set<short> mDirty;                           // guess
    cRZAutoRefCount<cITSWinNotification> mCurrent;    // guess
};

cTSUINotificationQueue::cTSUINotificationQueue() {}  // guess

bool cTSUINotificationQueue::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x0bcdecaa) return cTSUINotificationPresentationStrategy::QueryInterface(id, out);
    *out = static_cast<cITSUINotificationQueue*>(this);
    AddRef();
    return true;
}

bool cTSUINotificationQueue::Init() {
    if (cTSUINotificationPresentationStrategy::Init()) {
        mStopwatch.SomeInit(5);
        mStopwatch.Start();
        return true;
    }
    return false;
}

bool cTSUINotificationQueue::Shutdown() {
    RemoveAllNotifications();
    return cTSUINotificationPresentationStrategy::Shutdown();
}

short cTSUINotificationQueue::ShowNotification(cITSWinNotification* notification) {
    if (notification) {
        short id = GetNewId();
        notification->AsIGZWin()->SetID(id);
        notification->AsIGZWin()->HideWindow();
        mNotifications[id] = notification;
        mStack.push_back(notification);
        RepositionNotification(mStack.begin(), mStack.end(), id);
        return id;
    }
    return -1;
}

bool cTSUINotificationQueue::EndNotification(short id) {
    cITSWinNotification* notification = GetNotification(id);
    if (notification) {
        notification->Dismiss(true);
        return true;
    }
    return false;
}

cITSWinNotification* cTSUINotificationQueue::GetNotification(short id) {
    std::unordered_map<short, cRZAutoRefCount<cITSWinNotification> >::iterator it = mNotifications.find(id);
    if (it != mNotifications.end()) return it->second;
    return 0;
}

void cTSUINotificationQueue::MarkDirty(short id) {
    mDirty.insert(id);
}

void cTSUINotificationQueue::RemoveAllNotifications() {
    for (std::deque<cITSWinNotification*>::iterator it = mShown.begin(), end = mShown.end(); it != end; ++it) {
        cRefHolder<cITSWinNotification> notification = *it;
        if (notification && notification->AsIGZWin()->GetParentWindow()) {
            notification->AsIGZWin()->GetParentWindow()->ChildDelete(notification->AsIGZWin());
        }
    }
    if (mCurrent && mCurrent->AsIGZWin()->GetParentWindow()) {
        mCurrent->AsIGZWin()->GetParentWindow()->ChildDelete(mCurrent->AsIGZWin());
    }
    mCurrent = 0;
    mNotifications.clear();
    mShown.clear();
    mStack.clear();
    mDirty.clear();
    mUnknown14 = 0;
}

void cTSUINotificationQueue::SetVisible(bool visible) {
    mVisible = visible;
    for (std::deque<cITSWinNotification*>::iterator it = mShown.begin(), end = mShown.end(); it != end; ++it) {
        cRefHolder<cITSWinNotification> notification = *it;
        if (notification) {
            if (mVisible)
                notification->AsIGZWin()->SetVisible(true);
            else
                notification->AsIGZWin()->HideWindow();
        }
    }
    if (mCurrent) {
        if (mVisible)
            mCurrent->AsIGZWin()->SetVisible(true);
        else
            mCurrent->AsIGZWin()->HideWindow();
    }
}
