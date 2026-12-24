#include <algorithm>
#include <list>
#include <map>
#include <set>
#include <unordered_set>
#include <utility>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZWin;

struct cGZMessage {  // guess
    cGZMessage() : mType(0), mData1(0), mData2(0), mData3(0) {}
    cGZMessage(uint32 type, uint32 data1, uint32 data2, uint32 data3)
        : mType(type), mData1(data1), mData2(data2), mData3(data3) {}
    cGZMessage(const cGZMessage& other)
        : mType(other.mType), mData1(other.mData1), mData2(other.mData2), mData3(other.mData3) {}
    cGZMessage& operator=(const cGZMessage& other) {
        mType = other.mType;
        mData1 = other.mData1;
        mData2 = other.mData2;
        mData3 = other.mData3;
        return *this;
    }
    uint32 mType;
    long mData1;
    long mData2;
    uint32 mData3;
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual void Init();                          // guess
    virtual void Shutdown();                      // guess
    virtual void Win6();
    virtual void Win7();
    virtual void Win8();
    virtual void Win9();
    virtual void Win10();
    virtual cIGZWin* GetParent();  // guess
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
    virtual bool Win22(cIGZWin* window);  // guess
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual bool IsChildOf(cIGZWin* window);  // guess
    virtual void Win27();
    virtual void BringToFront();  // guess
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
    virtual cIGZWin* GetWindowFromPoint(long x, long y);  // guess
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
    virtual void ScreenToClient(long& x, long& y);  // guess
    virtual void Win75();
    virtual void Win76();
    virtual bool IsPointInside(long x, long y);  // guess
    virtual void Win78();
    virtual void Win79();
    virtual uint32 GetSerial();            // guess
    virtual void SetSerial(uint32 serial);  // guess
    virtual bool HasFlag(uint32 flag);      // guess
    virtual void Win83();
    virtual void Win84();
    virtual void Win85();
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual bool IsEnabled();  // guess
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual bool DispatchMouseMessage(cGZMessage& message);  // guess
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cIGZWin* GetFocusParent();  // guess
    virtual void Win101();
    virtual void Plot();  // guess
    virtual void Win103();  // guess
    virtual void Win104();  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool Filter(uint32 flags, cGZMessage& message);  // guess
};

class cIGZWinMsgBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsWin();                                                              // guess
    virtual void Box04();
    virtual bool Init(const cIGZString& title, const cIGZString& text, uint32 style);  // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    uint32 mUnknown04[5];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZWinMgr : public cIGZUnknown {
public:
    virtual void Mgr03();
    virtual void Mgr04();
    virtual bool GetMainWinAs(uint32 id, void** out) = 0;
    virtual void Plot() = 0;
    virtual bool GZWinMsgPost_Keyboard(uint32 type, uint32 data1, uint32 data2) = 0;
    virtual bool GZWinMsgPost_Mouse(uint32 type, long x, long y, uint32 flags) = 0;
    virtual void Mgr09();
    virtual bool SendMessageToTarget(cIGZWin* window, cGZMessage& message) = 0;
    virtual bool SendMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3) = 0;
    virtual void PostMessageToTarget(cIGZWin* window, const cGZMessage& message) = 0;
    virtual void PostMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3) = 0;
    virtual void ProcessPostedMessages() = 0;
    virtual bool ProcessMouseMessage(cGZMessage& message) = 0;
    virtual bool ProcessKeyboardMessage(cGZMessage& message) = 0;
    virtual void Mgr17();
    virtual bool AddWindowToValidList(cIGZWin* window) = 0;
    virtual bool RemoveWindowFromValidList(cIGZWin* window) = 0;
    virtual void CleanUpWindowReferences(cIGZWin* window) = 0;
    virtual bool DestroyWindow(cIGZWin* window) = 0;
    virtual bool IsWindowValid(cIGZWin* window) = 0;
    virtual cIGZWin* GetWindowFromPoint(long x, long y) = 0;
    virtual bool SetCurrentMouseWin(cIGZWin* window) = 0;
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void AddWindowToTickList(cIGZWin* window) = 0;
    virtual void RemoveWindowFromTickList(cIGZWin* window) = 0;
    virtual void Mgr29();
    virtual bool GZSetCapture(cIGZWin* window) = 0;
    virtual bool GZReleaseCapture(cIGZWin* window) = 0;
    virtual long GZShowCursor(bool show) = 0;
    virtual void Mgr33();
    virtual void GetCursorScreenPosition(long& x, long& y) = 0;
    virtual void GetCursorRelativePosition(cIGZWin* window, long& x, long& y) = 0;
    virtual void Mgr36();
    virtual void Mgr37();
    virtual cIGZWin* GZSetFocus(cIGZWin* window) = 0;
    virtual void Mgr39();
    virtual void GZRegisterKeyFilter(cIGZWinMessageFilter* filter) = 0;
    virtual void GZUnregisterKeyFilter(cIGZWinMessageFilter* filter) = 0;
    virtual long DoModalWin(cIGZWin* window) = 0;
    virtual bool IsModal() = 0;
    virtual void Mgr44();
    virtual long GZMsgBox(const cIGZString& title, const cIGZString& text, uint32 style, bool unknown, uint32 id) = 0;
    virtual void Mgr46();
    virtual void Mgr47();
    virtual void Mgr48();
    virtual void Mgr49();
    virtual void ScreenToMain(long& x, long& y);  // guess
    virtual void Mgr51();
    virtual void Mgr52();
    virtual void Mgr53();
    virtual void Mgr54();
    virtual void Mgr55();
    virtual void Mgr56();
    virtual void Mgr57();
    virtual void Mgr58();
    virtual void Mgr59();
    virtual void Mgr60();
    virtual void Mgr61();
    virtual void Mgr62();
    virtual bool Mgr63(uint32 data1, uint32 data2);  // guess
    virtual void Mgr64();
    virtual bool DestroyWindowAbsolute(cIGZWin* window) = 0;
    virtual bool Mgr66();  // guess
    virtual bool IsWindowOrParentInCondemnedList(cIGZWin* window) = 0;
    virtual long IncrementBusyCount() = 0;  // guess
    virtual long DecrementBusyCount() = 0;  // guess
    virtual void TickAllWindows() = 0;
    virtual bool RunKeyFilters(cGZMessage& message) = 0;
    virtual void Mgr72(uint32 key, uint32 value);  // guess
};

class cIGZKeyboard {  // guess
public:
    virtual void Key0();
    virtual void Key1();
    virtual void Key2();
    virtual void Key3();
    virtual void Key4();
    virtual void Key5();
    virtual void Key6();
    virtual void KeyDown(uint32 key);  // guess
    virtual void KeyUp(uint32 key);    // guess
};

class cRZKeyboard : public cIGZKeyboard {  // guess
public:
    char mUnknown04[0x108];
};

class cRZCriticalSection {  // guess
public:
    virtual void Critical00();
    virtual void Lock();
    virtual void Unlock();
    uint32 mUnknown04;
};

class cRZStopwatch {  // guess
public:
    void Restart();
    uint32 GetElapsed() const;  // guess
    char mUnknown00[0x18];
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Services3();
    virtual void Services4();
    virtual void Services5();
    virtual void Services6();
    virtual void Services7();
    virtual void Services8();
    virtual bool AddSystemService(cIGZSystemService* service);     // guess
    virtual bool RemoveSystemService(cIGZSystemService* service);  // guess
};
cIGZServiceManager* GetServiceManager();

class cIGZCursorMgr : public cIGZUnknown {  // guess
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
};

class cGZCursorMgr : public cIGZCursorMgr {  // guess
public:
    cGZCursorMgr();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    char mUnknown04[0x28];
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classID, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();
    virtual void Want04();
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();
    virtual void Want07();
    virtual void Want08();
    virtual void Want09();
    virtual void Want10();
    virtual void SetData(uint32 data);  // guess
    virtual void Want12();
    virtual void Want13();
    virtual void Want14();
    virtual void Want15();
    virtual void Want16();
    virtual void GetResult(void** out);  // guess
    char mUnknown04[0x28];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Send(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cIGZGraphicSystem : public cIGZUnknown {
public:
    virtual void Graphic3();
    virtual void Graphic4();
    virtual void Graphic5();
    virtual void Graphic6();
    virtual void Graphic7();
    virtual void Graphic8();
    virtual void Graphic9();
    virtual void Graphic10();
    virtual void Graphic11();
    virtual void Graphic12();
    virtual void Graphic13();
    virtual void Graphic14();
    virtual void Graphic15();
    virtual void Graphic16();
    virtual void Graphic17();
    virtual void Graphic18();
    virtual void Graphic19();
    virtual void Graphic20();
    virtual void Graphic21();
    virtual void Graphic22();
    virtual void Graphic23();
    virtual void Graphic24();
    virtual void Graphic25();
    virtual void Graphic26();
    virtual void Graphic27();
    virtual void Graphic28();
    virtual void Graphic29();
    virtual long ShowCursor(bool show);  // guess
};

class cGraphicSystemRef : public cServiceRef {  // guess
public:
    cGraphicSystemRef();
    ~cGraphicSystemRef() { Release(); }
    cIGZGraphicSystem* operator->() const { return static_cast<cIGZGraphicSystem*>(mPtr); }
};

// Takes a reference for the lifetime of the object.
template <class T>
class cTempRefCount : public cRZAutoRefCount<T> {  // guess
public:
    cTempRefCount(T* p) {
        this->mPtr = p;
        if (p)
            p->AddRef();
    }
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p) : mPtr(p) {
        if (mPtr)
            mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr)
            mPtr->Release();
    }
    operator T*() const { return mPtr; }
    T* operator->() const { return mPtr; }
    T* mPtr;
};

class cKeyFilterRef : public cRZAutoRefCount<cIGZWinMessageFilter> {  // guess
public:
    cKeyFilterRef(cIGZWinMessageFilter* p) {
        mPtr = p;
        if (p)
            p->AddRef();
    }
    cKeyFilterRef(const cKeyFilterRef& other) {
        mPtr = other.mPtr;
        if (mPtr)
            mPtr->AddRef();
    }
};

class cGZWinMgrBase;

class cGZWinMain : public cIGZWin {  // guess
public:
    cGZWinMain(cGZWinMgrBase* manager, cRZKeyboard* keyboard);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown04[0xf4];
};

class cGZWinMsgBoxBase {  // guess
public:
    virtual void Base00();
    char mUnknown04[0xf8];
};

class cGZWinMsgBox : public cGZWinMsgBoxBase, public cIGZWinMsgBox {  // guess
public:
    cGZWinMsgBox();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknownData[0x44];
};

bool DispatchKeyMessage(cIGZWin* window, cGZMessage* message);  // guess

class cGZWinMgrBase : public cIGZWinMgr, public cRZSystemService {
public:
    cGZWinMgrBase();
    virtual ~cGZWinMgrBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
    virtual bool GetMainWinAs(uint32 id, void** out);
    virtual void Plot();
    virtual bool GZWinMsgPost_Keyboard(uint32 type, uint32 data1, uint32 data2);
    virtual bool GZWinMsgPost_Mouse(uint32 type, long x, long y, uint32 flags);
    virtual bool SendMessageToTarget(cIGZWin* window, cGZMessage& message);
    virtual bool SendMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);
    virtual void PostMessageToTarget(cIGZWin* window, const cGZMessage& message);
    virtual void PostMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);
    virtual void ProcessPostedMessages();
    virtual bool ProcessMouseMessage(cGZMessage& message);
    virtual bool ProcessKeyboardMessage(cGZMessage& message);
    virtual bool AddWindowToValidList(cIGZWin* window);
    virtual bool RemoveWindowFromValidList(cIGZWin* window);
    virtual void CleanUpWindowReferences(cIGZWin* window);
    virtual bool DestroyWindow(cIGZWin* window);
    virtual bool IsWindowValid(cIGZWin* window);
    virtual cIGZWin* GetWindowFromPoint(long x, long y);
    virtual bool SetCurrentMouseWin(cIGZWin* window);
    virtual void AddWindowToTickList(cIGZWin* window);
    virtual void RemoveWindowFromTickList(cIGZWin* window);
    virtual bool GZSetCapture(cIGZWin* window);
    virtual bool GZReleaseCapture(cIGZWin* window);
    virtual long GZShowCursor(bool show);
    virtual void GetCursorScreenPosition(long& x, long& y);
    virtual void GetCursorRelativePosition(cIGZWin* window, long& x, long& y);
    virtual cIGZWin* GZSetFocus(cIGZWin* window);
    virtual void GZRegisterKeyFilter(cIGZWinMessageFilter* filter);
    virtual void GZUnregisterKeyFilter(cIGZWinMessageFilter* filter);
    virtual bool IsModal();
    virtual long GZMsgBox(const cIGZString& title, const cIGZString& text, uint32 style, bool unknown, uint32 id);
    virtual bool Mgr63(uint32 data1, uint32 data2);  // guess
    virtual void Mgr64();
    virtual bool DestroyWindowAbsolute(cIGZWin* window);
    virtual bool Mgr66();  // guess
    virtual bool IsWindowOrParentInCondemnedList(cIGZWin* window);
    virtual long IncrementBusyCount();  // guess
    virtual long DecrementBusyCount();  // guess
    virtual void TickAllWindows();
    virtual bool RunKeyFilters(cGZMessage& message);
    virtual void Mgr72(uint32 key, uint32 value);  // guess

    typedef std::pair<cIGZWin*, cGZMessage> PostedMessage;

    std::list<PostedMessage> mPostedMessages;  // 0x20
    cRZCriticalSection mCritical;               // 0x28
    bool mInitialized;                          // 0x30
    cRZAutoRefCount<cIGZWin> mCapture;          // 0x34
    cRZAutoRefCount<cIGZWin> mFocus;            // 0x38
    cRZAutoRefCount<cIGZWin> mModalWindow;      // 0x3c
    cRZAutoRefCount<cIGZWin> mCurrentMouseWin;  // 0x40
    cRZAutoRefCount<cIGZWin> mMainWindow;       // 0x44
    std::unordered_set<cIGZWin*> mValidWindows;  // 0x48
    cIGZServiceManager* mServiceManager;        // 0x68
    cRZKeyboard mKeyboard;                      // 0x6c
    cIGZCursorMgr* mCursorMgr;                  // 0x178
    long mMouseX;                               // 0x17c
    long mMouseY;                               // 0x180
    uint32 mUnknown184[2];
    uint32 mMouseFlags;                         // 0x18c
    long mModalCount;                           // 0x190
    bool mNeedsPlot;                            // 0x194
    long mBusyCount;                            // 0x198
    std::list<cIGZWin*> mCondemnedWindows;      // 0x19c
    uint32 mNextSerial;
    std::map<uint32, uint32> mUnknown1a8;  // guess
    std::list<cKeyFilterRef> mKeyFilters;       // 0x1b0
    std::set<cIGZWin*> mTickList;               // 0x1b8
    std::set<cIGZWin*>::iterator mTickIterator;  // 0x1c0
    uint32 mUnknown1c4;
    cRZStopwatch mStopwatch;                    // 0x1c8
    bool mAllowCaptureChange;                   // 0x1e0
    bool mTrackMouseWindow;                     // 0x1e1
};

// guess: stand in for the constructor and destructor
cGZWinMgrBase::cGZWinMgrBase() {}

cGZWinMgrBase::~cGZWinMgrBase() {}

uint32 cGZWinMgrBase::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cGZWinMgrBase::Release() {
    return cRZSystemService::Release();
}

bool cGZWinMgrBase::GetMainWinAs(uint32 id, void** out) {
    if (mMainWindow)
        return mMainWindow->QueryInterface(id, out);
    return false;
}

void cGZWinMgrBase::Plot() {
    if (mNeedsPlot)
        mMainWindow->Plot();
}

bool cGZWinMgrBase::GZWinMsgPost_Mouse(uint32 type, long x, long y, uint32 flags) {
    ScreenToMain(x, y);
    return GZWinMsgPost_Keyboard(type, flags, (y << 16) | static_cast<uint16>(x));
}

bool cGZWinMgrBase::SendMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3) {
    if (IsWindowValid(window)) {
        cGZMessage message(type, data1, data2, data3);
        return window->DoMessage(message);
    }
    return false;
}

bool cGZWinMgrBase::SendMessageToTarget(cIGZWin* window, cGZMessage& message) {
    if (window && IsWindowValid(window))
        return window->DoMessage(message);
    return false;
}

void cGZWinMgrBase::PostMessageToTarget(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3) {
    mCritical.Lock();
    mPostedMessages.push_back(PostedMessage(window, cGZMessage(type, data1, data2, data3)));
    mCritical.Unlock();
}

void cGZWinMgrBase::PostMessageToTarget(cIGZWin* window, const cGZMessage& message) {
    mCritical.Lock();
    mPostedMessages.push_back(PostedMessage(window, message));
    mCritical.Unlock();
}

void cGZWinMgrBase::ProcessPostedMessages() {
    static long sPendingCount;
    PostedMessage posted;
    if (sPendingCount <= 0) {
        mCritical.Lock();
        sPendingCount = mPostedMessages.size();
        mCritical.Unlock();
    }
    while (sPendingCount-- > 0) {
        mCritical.Lock();
        posted = mPostedMessages.front();
        mPostedMessages.pop_front();
        mCritical.Unlock();
        if (IsWindowValid(posted.first)) {
            posted.first->DoMessage(posted.second);
        } else if (!posted.first) {
            IncrementBusyCount();
            for (std::unordered_set<cIGZWin*>::iterator it = mValidWindows.begin(); it != mValidWindows.end(); ++it)
                (*it)->DoMessage(posted.second);
            DecrementBusyCount();
        }
    }
}

bool cGZWinMgrBase::ProcessMouseMessage(cGZMessage& message) {
    bool result = false;
    uint32 type = message.mType;
    if (type == 0x14) {
        if (!mCapture)
            SetCurrentMouseWin(0);
        return true;
    }
    mMouseX = message.mData1;
    mMouseY = message.mData2;
    mMouseFlags = static_cast<uint32>(message.mData3) >> 16;
    if (mCapture) {
        cRefHolder<cIGZWin> capture(mCapture);
        if (type == 0xd) {
            capture->ScreenToClient(message.mData1, message.mData2);
            SetCurrentMouseWin(capture);
            result = capture->DoMessage(message);
        } else if (capture->IsEnabled()) {
            capture->ScreenToClient(message.mData1, message.mData2);
            if (type == 7 || type == 8) {
                capture->BringToFront();
                GZSetFocus(capture);
            }
            SetCurrentMouseWin(capture);
            result = capture->DoMessage(message);
        } else if (mMainWindow) {
            SetCurrentMouseWin(mMainWindow->GetWindowFromPoint(message.mData1, message.mData2));
        }
    } else if (mModalWindow) {
        if (type == 0xd) {
            if (mModalWindow->IsPointInside(message.mData1, message.mData2) && mModalWindow->IsVisible())
                result = mModalWindow->DispatchMouseMessage(message);
            else if (mTrackMouseWindow && mMainWindow)
                SetCurrentMouseWin(mMainWindow->GetWindowFromPoint(message.mData1, message.mData2));
        } else {
            if (mModalWindow->IsPointInside(message.mData1, message.mData2) && mModalWindow->IsVisible() && mModalWindow->IsEnabled())
                result = mModalWindow->DispatchMouseMessage(message);
            else if (mTrackMouseWindow && mMainWindow)
                SetCurrentMouseWin(mMainWindow->GetWindowFromPoint(message.mData1, message.mData2));
        }
    } else if (mMainWindow) {
        result = mMainWindow->DispatchMouseMessage(message);
    }
    return result;
}

bool cGZWinMgrBase::ProcessKeyboardMessage(cGZMessage& message) {
    if (message.mType == 5)
        static_cast<cIGZKeyboard&>(mKeyboard).KeyDown(message.mData1);
    else if (message.mType == 6)
        static_cast<cIGZKeyboard&>(mKeyboard).KeyUp(message.mData1);
    cIGZWin* window;
    if (mFocus && mFocus->IsEnabled())
        window = mFocus;
    else if (mMainWindow && mMainWindow->IsEnabled())
        window = mMainWindow;
    else
        return false;
    if (!window)
        return false;
    cGZMessage keyMessage(0x1a, reinterpret_cast<uint32>(window), message.mType,
                          reinterpret_cast<uint32>(&message));
    if (RunKeyFilters(keyMessage))
        return true;
    if (DispatchKeyMessage(window, &keyMessage))
        return true;
    if (window->DoMessage(message))
        return true;
    keyMessage.mType = 0x1b;
    do {
        if (window->DoMessage(keyMessage))
            return true;
        if (window == mModalWindow)
            break;
        window = window->GetParent();
    } while (window);
    return RunKeyFilters(keyMessage) ? true : false;
}

bool cGZWinMgrBase::AddWindowToValidList(cIGZWin* window) {
    if (mValidWindows.find(window) == mValidWindows.end()) {
        if (!window->GetSerial())
            window->SetSerial(mNextSerial++);
        mValidWindows.insert(window);
        return true;
    }
    return false;
}

bool cGZWinMgrBase::RemoveWindowFromValidList(cIGZWin* window) {
    if (mValidWindows.find(window) != mValidWindows.end()) {
        mValidWindows.erase(window);
        return true;
    }
    return false;
}

void cGZWinMgrBase::CleanUpWindowReferences(cIGZWin* window) {
    if (IsWindowValid(mCapture) && (window == mCapture || mCapture->IsChildOf(window)))
        GZReleaseCapture(mCapture);
    if (IsWindowValid(mFocus)) {
        if (window == mFocus || mFocus->IsChildOf(window))
        {
            if (window->GetFocusParent())
                GZSetFocus(window->GetFocusParent());
            else
                GZSetFocus(mMainWindow);
        }
    } else {
        GZSetFocus(mMainWindow);
    }
    if (!IsWindowValid(mCurrentMouseWin) || window == mCurrentMouseWin || mCurrentMouseWin->IsChildOf(window))
        mCurrentMouseWin = 0;
}

bool cGZWinMgrBase::DestroyWindow(cIGZWin* window) {
    if (mBusyCount > 0) {
        if (!IsWindowOrParentInCondemnedList(window))
            mCondemnedWindows.push_back(window);
        return true;
    }
    return DestroyWindowAbsolute(window);
}

bool cGZWinMgrBase::IsWindowValid(cIGZWin* window) {
    if (window)
        return mValidWindows.find(window) != mValidWindows.end();
    return false;
}

cIGZWin* cGZWinMgrBase::GetWindowFromPoint(long x, long y) {
    if (mMainWindow)
        return mMainWindow->GetWindowFromPoint(x, y);
    return 0;
}

bool cGZWinMgrBase::SetCurrentMouseWin(cIGZWin* window) {
    if (mCurrentMouseWin != window) {
    cTempRefCount<cIGZWin> ref(window);
    cGZMessage message;
    if (!IsWindowValid(mCurrentMouseWin))
        mCurrentMouseWin = 0;
    cIGZWin* target = IsWindowValid(window) ? window : 0;
    if (mCurrentMouseWin) {
        message.mType = 0x14;
        message.mData1 = reinterpret_cast<long>(target);
        mCurrentMouseWin->DoMessage(message);
    }
    if (target) {
        message.mData1 = reinterpret_cast<long>(mCurrentMouseWin.mPtr);
        message.mType = 0x13;
        target->DoMessage(message);
    }
    mCurrentMouseWin = target;
    return true;
    }
    return false;
}

void cGZWinMgrBase::AddWindowToTickList(cIGZWin* window) {
    mTickList.insert(window);
}

void cGZWinMgrBase::RemoveWindowFromTickList(cIGZWin* window) {
    std::set<cIGZWin*>::iterator it = mTickList.find(window);
    if (it != mTickList.end()) {
        if (it == mTickIterator)
            ++mTickIterator;
        mTickList.erase(it);
    }
}

bool cGZWinMgrBase::GZSetCapture(cIGZWin* window) {
    if (window != mCapture && (mAllowCaptureChange || !mCapture)) {
        cRefHolder<cIGZWin> ref(window);
        cRefHolder<cIGZWin> old(mCapture);
        mCapture = window;
        if (old)
            SendMessageToTarget(old, 0x12, reinterpret_cast<uint32>(old.mPtr), reinterpret_cast<uint32>(window), 0);
        if (mCapture)
            SendMessageToTarget(mCapture, 0x12, reinterpret_cast<uint32>(old.mPtr), reinterpret_cast<uint32>(window), 0);
    }
    return true;
}

bool cGZWinMgrBase::GZReleaseCapture(cIGZWin* window) {
    if (window != mCapture)
        return false;
    GZSetCapture(0);
    GZWinMsgPost_Mouse(0xd, mMouseX, mMouseY, mMouseFlags);
    return true;
}

long cGZWinMgrBase::GZShowCursor(bool show) {
    cGraphicSystemRef graphicSystem;
    return graphicSystem->ShowCursor(show);
}

void cGZWinMgrBase::GetCursorScreenPosition(long& x, long& y) {
    x = mMouseX;
    y = mMouseY;
}

void cGZWinMgrBase::GetCursorRelativePosition(cIGZWin* window, long& x, long& y) {
    GetCursorScreenPosition(x, y);
    window->ScreenToClient(x, y);
}

cIGZWin* cGZWinMgrBase::GZSetFocus(cIGZWin* window) {
    if (window != mFocus && IsWindowValid(window)) {
        cRefHolder<cIGZWin> ref(window);
        if (!window || window->HasFlag(0x8000)) {
            cRefHolder<cIGZWin> old(mFocus);
            if (old)
                SendMessageToTarget(old, 0x10, reinterpret_cast<uint32>(window), 0, 0);
            mFocus = window;
            if (mFocus)
                SendMessageToTarget(mFocus, 0x11, reinterpret_cast<uint32>(old.mPtr), 0, 0);
        }
    }
    return mFocus;
}

void cGZWinMgrBase::GZRegisterKeyFilter(cIGZWinMessageFilter* filter) {
    std::list<cKeyFilterRef>::iterator it = std::find(mKeyFilters.begin(), mKeyFilters.end(), cKeyFilterRef(filter));
    if (it == mKeyFilters.end())
        mKeyFilters.push_back(cKeyFilterRef(filter));
}

void cGZWinMgrBase::GZUnregisterKeyFilter(cIGZWinMessageFilter* filter) {
    std::list<cKeyFilterRef>::iterator it = std::find(mKeyFilters.begin(), mKeyFilters.end(), cKeyFilterRef(filter));
    if (it != mKeyFilters.end())
        mKeyFilters.erase(it);
}

bool cGZWinMgrBase::IsModal() {
    return mModalCount != 0;
}

long cGZWinMgrBase::GZMsgBox(const cIGZString& title, const cIGZString& text, uint32 style, bool unknown, uint32 id) {
    long result = -1;
    cIGZWinMsgBox* box = 0;
    if (GetMessageServer()) {
        cTempRefCount<cTSWantMessage> message(new cTSWantMessage);
        message->SetType(0x62ba7b44);
        message->SetData(0x57c);
        message->GetResult(reinterpret_cast<void**>(&box));
        GetMessageServer()->Send(message);
    }
    if (!box) {
        if (!GetResourceFactory()->CreateInstance(0x593, 0x57c, reinterpret_cast<void**>(&box))) {
            box = new cGZWinMsgBox;
            box->AddRef();
        }
    }
    if (box->Init(title, text, style)) {
        cIGZWin* window = box->AsWin();
        if (window) {
            window->AddRef();
            result = DoModalWin(window);
            window->Shutdown();
            window->Release();
        }
    }
    box->Release();
    return result;
}

inline void AddService(cIGZServiceManager* manager, cGZWinMgrBase* service) {  // guess
    manager->AddSystemService(service);
}

inline void RemoveService(cIGZServiceManager* manager, cGZWinMgrBase* service) {  // guess
    manager->RemoveSystemService(service);
}

bool cGZWinMgrBase::Init() {
    if (!mInitialized) {
        mInitialized = true;
        if (!mMainWindow)
        {
            mMainWindow = new cGZWinMain(this, &mKeyboard);
            mMainWindow->Init();
        }
        if (!mServiceManager)
            mServiceManager = GetServiceManager();
        AddService(mServiceManager, this);
        if (!mCursorMgr) {
            if (!GetResourceFactory()->CreateInstance(0x4352fef3, 0xa34c498a, reinterpret_cast<void**>(&mCursorMgr))) {
                mCursorMgr = new cGZCursorMgr;
                mCursorMgr->AddRef();
            }
            mCursorMgr->Init();
        }
        mStopwatch.Restart();
    }
    return true;
}

bool cGZWinMgrBase::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        cRefHolder<cIGZWin> capture(mCapture);
        cRefHolder<cIGZWin> focus(mFocus);
        cRefHolder<cIGZWin> modal(mModalWindow);
        cRefHolder<cIGZWin> mouse(mCurrentMouseWin);
        cRefHolder<cIGZWin> main(mMainWindow);
        mCapture = 0;
        mModalWindow = 0;
        mCurrentMouseWin = 0;
        if (mMainWindow) {
            mMainWindow->Shutdown();
            mMainWindow = 0;
        }
        if (mCursorMgr) {
            mCursorMgr->Shutdown();
            mCursorMgr->Release();
            mCursorMgr = 0;
        }
        mFocus = 0;
        RemoveService(mServiceManager, this);
    }
    return true;
}

bool cGZWinMgrBase::OnTick(uint32 unknown) {
    ProcessPostedMessages();
    TickAllWindows();
    return true;
}

bool cGZWinMgrBase::QueryInterface(uint32 id, void** out) {
    if (id != 0x5a4)
        return cRZSystemService::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cGZWinMgrBase::Mgr63(uint32 data1, uint32 data2) {
    return GZWinMsgPost_Keyboard(0xf, data1, data2);
}

void cGZWinMgrBase::Mgr64() {
    for (std::unordered_set<cIGZWin*>::iterator it = mValidWindows.begin(); it != mValidWindows.end(); ++it)
        (*it)->Win104();
}

bool cGZWinMgrBase::DestroyWindowAbsolute(cIGZWin* window) {
    bool wasValid = IsWindowValid(window);
    cIGZWin* parent = 0;
    CleanUpWindowReferences(window);
    if (wasValid)
        parent = window->GetParent();
    if (IsWindowValid(parent))
        return parent->Win22(window);
    if (wasValid) {
        window->AddRef();
        window->Shutdown();
        window->Release();
        return true;
    }
    return false;
}

static long sMgr66Count;

bool cGZWinMgrBase::Mgr66() {
    if (sMgr66Count <= 0) {
        sMgr66Count++;
        if (mBusyCount <= 0) {
            for (std::list<cIGZWin*>::iterator it = mCondemnedWindows.begin(); it != mCondemnedWindows.end(); ++it)
                DestroyWindowAbsolute(*it);
            mCondemnedWindows.clear();
        }
        sMgr66Count--;
        return true;
    }
    return false;
}

bool cGZWinMgrBase::IsWindowOrParentInCondemnedList(cIGZWin* window) {
    for (cIGZWin* condemned : mCondemnedWindows) {
        for (cIGZWin* w = window; w; w = w->GetParent()) {
            if (w == condemned)
                return true;
        }
    }
    return false;
}

long cGZWinMgrBase::IncrementBusyCount() {
    return ++mBusyCount;
}

long cGZWinMgrBase::DecrementBusyCount() {
    if (mBusyCount <= 0) {
        mBusyCount = 0;
        return 0;
    }
    mBusyCount--;
    if (mBusyCount == 0)
        Mgr66();
    return mBusyCount;
}

void cGZWinMgrBase::TickAllWindows() {
    if (!mTickList.empty()) {
        uint32 elapsed = mStopwatch.GetElapsed();
        std::set<cIGZWin*>::iterator end = mTickList.end();
        for (mTickIterator = mTickList.begin(); mTickIterator != end; ) {
            cIGZWin* window = *mTickIterator;
            ++mTickIterator;
            SendMessageToTarget(window, 0x1c, elapsed, 0, 0);
        }
    }
}

bool cGZWinMgrBase::RunKeyFilters(cGZMessage& message) {
    for (cKeyFilterRef& filter : mKeyFilters) {
        if (filter->Filter(0, message))
            return true;
    }
    return false;
}

bool DispatchKeyMessage(cIGZWin* window, cGZMessage* message) {
    if (window) {
        if (window->DoMessage(*message))
            return true;
        if (DispatchKeyMessage(window->GetParent(), message))
            return true;
        return false;
    }
    return false;
}

void cGZWinMgrBase::Mgr72(uint32 key, uint32 value) {  // guess
    mUnknown1a8[key] = value;
}
