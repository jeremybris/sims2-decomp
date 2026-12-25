// Win32 window manager.
#include <windows.h>
#include <list>
#include <map>
#include <set>
#include <unordered_set>
#include <utility>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZWin;
class cIGZCanvas;
class cRZVariant;

struct cRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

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
    virtual void SetArea(long x, long y, long width, long height);  // guess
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
    virtual cIGZWin* GetMainWindow();  // guess
    virtual bool SetMainWindow(cIGZWin* window);  // guess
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
    virtual long FlushInputMessageQueue();  // guess
    virtual bool AddWindowToValidList(cIGZWin* window) = 0;
    virtual bool RemoveWindowFromValidList(cIGZWin* window) = 0;
    virtual void CleanUpWindowReferences(cIGZWin* window) = 0;
    virtual bool DestroyWindow(cIGZWin* window) = 0;
    virtual bool IsWindowValid(cIGZWin* window) = 0;
    virtual cIGZWin* GetWindowFromPoint(long x, long y) = 0;
    virtual bool SetCurrentMouseWin(cIGZWin* window) = 0;
    virtual void Mgr25();
    virtual cIGZCanvas* GetCanvas();  // guess
    virtual void AddWindowToTickList(cIGZWin* window) = 0;
    virtual void RemoveWindowFromTickList(cIGZWin* window) = 0;
    virtual void Mgr29();
    virtual bool GZSetCapture(cIGZWin* window) = 0;
    virtual bool GZReleaseCapture(cIGZWin* window) = 0;
    virtual long GZShowCursor(bool show) = 0;
    virtual void Mgr33();
    virtual void GetCursorScreenPosition(long& x, long& y) = 0;
    virtual void GetCursorRelativePosition(cIGZWin* window, long& x, long& y) = 0;
    virtual void SetCursorPosition(long x, long y);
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
    virtual float GetUIScale(const cRect& area);  // guess
    virtual void MainToUnscaled(long& x, long& y);  // guess
    virtual void ScreenToMain(long& x, long& y);  // guess
    virtual void UnscaleRect(cRect& area);  // guess
    virtual void ScaleRect(cRect& area);  // guess
    virtual void SetUIScaleHeight(float height);  // guess
    virtual void ResizeMainWindow();  // guess
    virtual void LoadUIScaleSetting();  // guess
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

class cKeyFilterRef : public cRZAutoRefCount<cIGZWinMessageFilter> {};  // guess
class cIGZCursorMgr;

// Takes a reference for the lifetime of the object.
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
    T* mPtr;
};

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


class cRZVariant {  // guess
public:
    cRZVariant();
    virtual ~cRZVariant();
    void RefUint32(uint32* values, uint32 count);  // guess
    char mData[0x10];
};

uint32 ConvertKeyFlags(uint32 flags);     // guess
uint32 ConvertMessageType(uint32 type);   // guess

class cIGZMessageTarget2 : public cIGZUnknown {};

class cIGZMessageServer2 : public cIGZUnknown {  // guess
public:
    virtual void Server03();                                                  // guess
    virtual void Server04();                                                  // guess
    virtual bool AddNotification(cIGZMessageTarget2* target, uint32 type);     // guess
    virtual bool RemoveNotification(cIGZMessageTarget2* target, uint32 type);  // guess
};

class cIGZCanvas : public cIGZUnknown {  // guess
public:
    virtual void Canvas03(); virtual void Canvas04(); virtual void Canvas05(); virtual void Canvas06();  // guess
    virtual void Canvas07(); virtual void Canvas08(); virtual void Canvas09(); virtual void Canvas10();  // guess
    virtual void Canvas11();                                                                            // guess
    virtual void GetArea(cRect& area);                                                                  // guess
    virtual void Canvas13(); virtual void Canvas14(); virtual void Canvas15(); virtual void Canvas16();  // guess
    virtual void Canvas17(); virtual void Canvas18(); virtual void Canvas19();                          // guess
    virtual long FlushInput();                                                                          // guess
    virtual bool PostInput(cRZVariant& message);                                                        // guess
};

class cIGZCanvasW32 : public cIGZUnknown {  // guess
public:
    virtual cIGZMessageServer2* GetMessageServer();  // guess
};

class cIGZFrameWorkW32 : public cIGZUnknown {  // guess
public:
    virtual void FrameWork03();    // guess
    virtual void FrameWork04();    // guess
    virtual HWND GetMainHWND();    // guess
};

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

class cIGZGraphicSystem : public cIGZUnknown {  // guess
public:
    virtual void Graphic03(); virtual void Graphic04(); virtual void Graphic05(); virtual void Graphic06();  // guess
    virtual void Graphic07(); virtual void Graphic08(); virtual void Graphic09(); virtual void Graphic10();  // guess
    virtual void Graphic11(); virtual void Graphic12(); virtual void Graphic13();                           // guess
    virtual cIGZCanvas* GetCanvas();                                                                        // guess
};

class cGraphicSystemRef : public cServiceRef {  // guess
public:
    cGraphicSystemRef();
    ~cGraphicSystemRef() { Release(); }
    cIGZGraphicSystem* operator->() const { return static_cast<cIGZGraphicSystem*>(mPtr); }
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cPropertyUint32 : public cITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    uint32 mValue;
};

void ClampProperty(cPropertyUint32& value, const cPropertyUint32& low, const cPropertyUint32& high);  // guess

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();
    char mData[24];
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void Settings03(); virtual void Settings04(); virtual void Settings05();  // guess
    virtual void Settings06(); virtual void Settings07(); virtual void Settings08();  // guess
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);          // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef() { Release(); }
    cITSSettings* operator->() const { return static_cast<cITSSettings*>(mPtr); }
};

extern const float kUIScaleMinHeight;  // guess
extern const float kUIScaleHeight924;  // guess
extern const float kUIScaleHeight768;  // guess
extern float gUIScaleHeight;           // guess

class cGZWinMgrW32;

class cGZWinMgrMessageTarget : public cIGZMessageTarget2 {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cGZWinMgrW32* mOwner;
};

class cGZWinMgrW32 : public cGZWinMgrBase {
public:
    virtual bool SetMainWindow(cIGZWin* window);  // guess
    virtual bool GZWinMsgPost_Keyboard(uint32 type, uint32 data1, uint32 data2);  // guess
    virtual long FlushInputMessageQueue();  // guess
    virtual cIGZCanvas* GetCanvas();  // guess
    virtual long GZShowCursor(bool show);  // guess
    virtual void SetCursorPosition(long x, long y);  // guess
    virtual float GetUIScale(const cRect& area);  // guess
    virtual void MainToUnscaled(long& x, long& y);  // guess
    virtual void ScreenToMain(long& x, long& y);  // guess
    virtual void UnscaleRect(cRect& area);  // guess
    virtual void ScaleRect(cRect& area);  // guess
    virtual void SetUIScaleHeight(float height);  // guess
    virtual void ResizeMainWindow();  // guess
    virtual void LoadUIScaleSetting();  // guess
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess

    char mUnknown1e4[0x10];                 // guess
    cGZWinMgrMessageTarget mKeyTarget;      // 0x1f4  guess
    cGZWinMgrMessageTarget mMouseTarget;    // 0x1fc  guess
    cGZWinMgrMessageTarget mCanvasTarget;   // 0x204  guess
    cIGZCanvas* mpCanvas;                   // 0x20c  guess
    cIGZMessageServer2* mpMessageServer;    // 0x210  guess
    uint32 mUIScaleMode;                    // 0x214  guess
};

bool cGZWinMgrW32::SetMainWindow(cIGZWin* window) {
    if (mMainWindow != window) {
        if (mInitialized) {
            GZSetFocus(0);
            GZReleaseCapture(mCapture);
        }
        {
            cRefHolder<cIGZWin> old(mMainWindow);
            mMainWindow = window;
        }
        if (mInitialized) {
            if (mMainWindow) {
                if (mpCanvas) {
                    cRect area;
                    mpCanvas->GetArea(area);
                    UnscaleRect(area);
                    mMainWindow->SetArea(0, 0, area.mRight - area.mLeft, area.mBottom - area.mTop);
                }
                mMainWindow->Init();
                GZSetFocus(mMainWindow);
            }
        }
    }
    return true;
}

bool cGZWinMgrW32::GZWinMsgPost_Keyboard(uint32 type, uint32 data1, uint32 data2) {
    bool result = false;
    cRZVariant message;
    uint32 flags = (type >= 7 && type <= 14) ? ConvertKeyFlags(data1) : data1;
    uint32 values[3];
    values[0] = ConvertMessageType(type);
    values[2] = data2;
    values[1] = flags;
    message.RefUint32(values, 3);
    if (mpCanvas)
        result = mpCanvas->PostInput(message);
    return result;
}

long cGZWinMgrW32::FlushInputMessageQueue() {
    if (mpCanvas)
        return mpCanvas->FlushInput();
    return 0;
}

cIGZCanvas* cGZWinMgrW32::GetCanvas() {
    return mpCanvas;
}

long cGZWinMgrW32::GZShowCursor(bool show) {
    ShowCursor(show);
    return cGZWinMgrBase::GZShowCursor(show);
}

void cGZWinMgrW32::SetCursorPosition(long x, long y) {
    mMouseX = x;
    mMouseY = y;
    cIGZServiceManager* serviceManager = GetServiceManager();
    cIGZFrameWorkW32* frameWork = 0;
    if (serviceManager && serviceManager->QueryInterface(0x23ea70a1, reinterpret_cast<void**>(&frameWork))) {
        HWND window = frameWork->GetMainHWND();
        frameWork->Release();
        if (window) {
            POINT point;
            point.x = x;
            point.y = y;
            ClientToScreen(window, &point);
            SetCursorPos(point.x, point.y);
        }
    }
}

// Not matching yet
float cGZWinMgrW32::GetUIScale(const cRect& area) {
    float scale;
    cSettingsRef settings;
    cPropertyUint32 value(1);
    if (kUIScaleMinHeight > (float)(area.mBottom - area.mTop)) {
        scale = 1.0f;
    } else {
        if (settings.mPtr)
            {
                cRZSettingKey key("uiScaleFactor");
                settings->GetSetting(key, value);
            }
        ClampProperty(value, cPropertyUint32(1), cPropertyUint32(3));
        float height = (float)(area.mBottom - area.mTop);
        scale = 1.0f;
        if (height > gUIScaleHeight) {
            if (value.mValue == 3 || gUIScaleHeight == kUIScaleHeight768) {
                scale = height / kUIScaleHeight768;
            } else {
                if (value.mValue == 2)
                    scale = height / kUIScaleHeight924;
                if (value.mValue == 1)
                    scale = height / gUIScaleHeight;
            }
        }
    }
    return scale;
}

void cGZWinMgrW32::MainToUnscaled(long& x, long& y) {
    cRect area;
    mpCanvas->GetArea(area);
    float scale = GetUIScale(area);
    x = (long)((float)x / scale);
    y = (long)((float)y / scale);
}

void cGZWinMgrW32::ScreenToMain(long& x, long& y) {
    cRect area;
    mpCanvas->GetArea(area);
    float scale = GetUIScale(area);
    x = (long)((float)x * scale);
    y = (long)((float)y * scale);
    if (scale > 1.0f) {
        x++;
        y++;
    }
}

void cGZWinMgrW32::UnscaleRect(cRect& area) {
    float scale = GetUIScale(area);
    area.mLeft = (long)((float)area.mLeft / scale);
    area.mTop = (long)((float)area.mTop / scale);
    area.mRight = (long)((float)area.mRight / scale);
    area.mBottom = (long)((float)area.mBottom / scale);
}

void cGZWinMgrW32::ScaleRect(cRect& area) {
    cRect canvasArea;
    mpCanvas->GetArea(canvasArea);
    float scale = GetUIScale(canvasArea);
    area.mLeft = (long)((float)area.mLeft * scale);
    area.mTop = (long)((float)area.mTop * scale);
    area.mRight = (long)((float)area.mRight * scale);
    area.mBottom = (long)((float)area.mBottom * scale);
}

void cGZWinMgrW32::SetUIScaleHeight(float height) {
    gUIScaleHeight = height;
    cRect area;
    GetCanvas()->GetArea(area);
    UnscaleRect(area);
    GetMainWindow()->SetArea(0, 0, area.mRight - area.mLeft, area.mBottom - area.mTop);
}

void cGZWinMgrW32::ResizeMainWindow() {
    cRect area;
    GetCanvas()->GetArea(area);
    UnscaleRect(area);
    GetMainWindow()->SetArea(0, 0, area.mRight - area.mLeft, area.mBottom - area.mTop);
}

void cGZWinMgrW32::LoadUIScaleSetting() {
    cSettingsRef settings;
    cPropertyUint32 value(1);
    if (settings.mPtr) {
        {
            cRZSettingKey key("uiScaleFactor");
            settings->GetSetting(key, value);
        }
        if (mUIScaleMode != value.mValue) {
            mUIScaleMode = value.mValue;
            ResizeMainWindow();
        }
    }
}

bool cGZWinMgrW32::Init() {
    if (!mInitialized) {
        cGZWinMgrBase::Init();
        if (!mpCanvas) {
            cGraphicSystemRef graphicSystem;
            mpCanvas = graphicSystem->GetCanvas();
            if (mpCanvas) {
                mpCanvas->AddRef();
                cRZAutoRefCount<cIGZCanvasW32> canvas;
                if (mpCanvas->QueryInterface(0x3ac7a210, reinterpret_cast<void**>(canvas.AsPPObj()))) {
                    if (!mpMessageServer) {
                        mpMessageServer = canvas->GetMessageServer();
                        mpMessageServer->AddRef();
                    }
                    if (mpMessageServer) {
                        mpMessageServer->AddNotification(&mKeyTarget, 0x1a10630a);
                        mpMessageServer->AddNotification(&mMouseTarget, 0xfa0c6390);
                        mpMessageServer->AddNotification(&mCanvasTarget, 0x7a104750);
                    }
                }
            }
        }
        {
            cSettingsRef settings;
            cPropertyUint32 value(1);
            mUIScaleMode = 1;
            if (settings.mPtr) {
                {
                    cRZSettingKey key("uiScaleFactor");
                    settings->GetSetting(key, value);
                }
                mUIScaleMode = value.mValue;
            }
        }
        mInitialized = true;
    }
    return true;
}

bool cGZWinMgrW32::Shutdown() {
    if (mInitialized) {
        if (mpCanvas) {
            mpCanvas->Release();
            mpCanvas = 0;
        }
        if (mpMessageServer) {
            mpMessageServer->RemoveNotification(&mKeyTarget, 0x1a10630a);
            mpMessageServer->RemoveNotification(&mMouseTarget, 0xfa0c6390);
            mpMessageServer->RemoveNotification(&mCanvasTarget, 0x7a104750);
            mpMessageServer->Release();
            mpMessageServer = 0;
        }
        cGZWinMgrBase::Shutdown();
        mInitialized = false;
    }
    return true;
}
