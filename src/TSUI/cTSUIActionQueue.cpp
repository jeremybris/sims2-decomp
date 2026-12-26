// cTSUIActionQueue: the icons of the actions a Sim has queued.
#include <list>
#include "cRZAutoRefCount.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cITSInteraction;

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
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

class cITSUIActionIcon : public cIGZUnknown {  // guess
public:
    virtual void Icon03();
    virtual void Icon04();
    virtual void Show();                   // guess
    virtual void Hide();                   // guess
    virtual void Icon07();
    virtual void SetPosition(int x, int y);  // guess
};

class cIGZMessageSink {  // guess
public:
#define V(n) virtual void Sink##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33)
#undef V
    virtual void GetCursorPosition(int& x, int& y);  // guess
};

cIGZMessageSink* GetGZMessageSink();

class cTSSound {  // guess
public:
#define V(n) virtual void Sound##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10)
#undef V
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};

cTSSound* GetSound();

extern const uint32 kActionQueuedSound;  // guess

class cITSUIService : public cIGZUnknown {  // guess
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void OnTick(uint32 time);
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIService();

    int mRefCount;
};

class cITSUIActionQueue : public cIGZUnknown {  // guess
public:
    virtual bool AddAction(cITSInteraction* interaction) = 0;
    virtual void SetVisibility(bool visible) = 0;
    virtual bool IsVisible() = 0;
    virtual void SetSizeNeededBySimChooser(long size) = 0;
};

class cTSUIActionQueue : public cTSUIService, public cITSUIActionQueue {
public:
    cTSUIActionQueue();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual ~cTSUIActionQueue();
    virtual bool AddAction(cITSInteraction* interaction);
    virtual void SetVisibility(bool visible);
    virtual bool IsVisible();
    virtual void SetSizeNeededBySimChooser(long size);

    void DestroyAllActionIcons();  // guess
    bool GetNewActionIcon(cITSInteraction* interaction, uint32 iid, void** out);

    std::list<cRefHolder<cITSUIActionIcon> > mIcons;         // guess
    std::list<cRefHolder<cITSUIActionIcon> > mRemovedIcons;  // guess
    bool mbInitialized;                                      // guess
    bool mbVisible;                                          // guess
    long mMinSize;                                           // guess
    long mSize;                                              // guess
    uint32 mUnknown28[2];                                    // guess
};

cTSUIActionQueue::cTSUIActionQueue() {}  // guess

cTSUIActionQueue::~cTSUIActionQueue() {}

bool cTSUIActionQueue::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6d3c7223) return cTSUIService::QueryInterface(id, out);
    *out = static_cast<cITSUIActionQueue*>(this);
    AddRef();
    return true;
}

bool cTSUIActionQueue::Shutdown() {
    DestroyAllActionIcons();
    mbInitialized = false;
    return true;
}

bool cTSUIActionQueue::AddAction(cITSInteraction* interaction) {
    if (interaction) {
        cRefHolder<cITSUIActionIcon> icon;
        if (GetNewActionIcon(interaction, 0x4d3c7a05, (void**)&icon.mPtr)) {
            if (GetGZMessageSink()) {
                int x;
                int y;
                GetGZMessageSink()->GetCursorPosition(x, y);
                icon->SetPosition(x, y);
            }
            mIcons.push_back(icon);
            if (GetSound()) GetSound()->Play(1, kActionQueuedSound, 0, 0, 0);
            return true;
        }
    }
    return false;
}

void cTSUIActionQueue::SetVisibility(bool visible) {
    mbVisible = visible;
    for (cRefHolder<cITSUIActionIcon> icon : mIcons) {
        if (icon) {
            if (mbVisible) {
                icon->Show();
            } else {
                icon->Hide();
            }
        }
    }
}

void cTSUIActionQueue::SetSizeNeededBySimChooser(long size) {
    mSize = mMinSize;
    if (size + 8 > mSize) mSize = size + 8;
}
