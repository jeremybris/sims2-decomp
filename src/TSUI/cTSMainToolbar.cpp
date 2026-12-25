// cTSMainToolbar: the play mode, pause and speed state behind the main toolbar.
#include <stddef.h>
#include <list>
#include <map>
#include <string>
#include "cRZAutoRefCount.h"

class cIGZAllocator : public cIGZUnknown {  // guess
public:
    virtual void* Allocate(size_t size);  // guess
    virtual void Free(void* ptr);  // guess
};

cIGZAllocator* GetAllocator();  // guess

__forceinline cIGZAllocator* Allocator() {  // guess
    static cIGZAllocator* sAllocator = GetAllocator();
    return sAllocator;
}

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t) { Allocator()->Free(ptr); }
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > cRZAllocString;  // guess

class cRZSettingKey : public cRZAllocString {  // guess
public:
    cRZSettingKey(const char* name);
};

struct cGZMessage {  // guess
    cGZMessage(uint32 type) : m0(type), data(0), type(0), data2(0) {}
    uint32 m0;
    long data;
    uint32 type;
    long data2;
};

class cTSUIModeObjA;  // guess
class cTSUIModeObjB;  // guess

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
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
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual cTSUIModeObjA* Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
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
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cTSUIModeObjB* GetRoot();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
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
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZOStream {  // guess
public:
    virtual void Out00();
    virtual void Out01();
    virtual void Out02();
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual void Out06();
    virtual void Out07();
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Out09();
    virtual void Out10();
    virtual void Out11();
    virtual void Out12();
    virtual void Out13();
    virtual void Out14();
    virtual void Out15();
    virtual void Out16();
    virtual void Out17();
    virtual bool GetError();  // guess
};

class cIGZIStream {  // guess
public:
    virtual void In00();
    virtual void In01();
    virtual void In02();
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual void In06();
    virtual void In07();
    virtual bool GetSint32(long& value);  // guess
    virtual void In09();
    virtual void In10();
    virtual void In11();
    virtual void In12();
    virtual void In13();
    virtual void In14();
    virtual void In15();
    virtual void In16();
    virtual void In17();
    virtual bool GetError();  // guess
};

class cITSObjectFileRef;

class cIGZMessageTarget;
class cIGZMessageTargetBase : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZUnknown* message);
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& out);
    virtual bool Read(cIGZIStream& in);
    virtual uint32 GetGZCLSID();
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Registry16();
    virtual void Registry17();
    virtual void Registry18();
    virtual void Registry19();
    virtual void Registry20();
    virtual void Registry21();
    virtual void Registry22();
    virtual void Registry23();
    virtual void Registry24();
    virtual void Registry25();
    virtual void Registry26();
    virtual void Registry27();
    virtual void Registry28();
    virtual void Registry29();
    virtual void Registry30();
    virtual void Registry31();
    virtual void Registry32();
    virtual void Registry33();
    virtual void Registry34();
    virtual void Registry35();
    virtual void Registry36();
    virtual void Registry37();
    virtual void Registry38();
    virtual void Registry39();
    virtual void Registry40();
    virtual void Registry41();
    virtual void Registry42();
    virtual void Registry43();
    virtual void Registry44();
    virtual void Registry45();
    virtual void Registry46();
    virtual void Registry47();
    virtual void Registry48();
    virtual void Registry49();
    virtual void Registry50();
    virtual void Registry51();
    virtual void Registry52();
    virtual void Registry53();
    virtual void Registry54();
    virtual void Registry55();
    virtual void Registry56();
    virtual void Registry57();
    virtual void Registry58();
    virtual void Registry59();
    virtual void Registry60();
    virtual void Registry61();
    virtual void Registry62();
    virtual void Registry63();
    virtual void Registry64();
    virtual void Registry65();
    virtual void Registry66();
    virtual void Registry67();
    virtual void Registry68();
    virtual void Registry69();
    virtual void Registry70();
    virtual void Registry71();
    virtual int Load(cIGZSerializable* object, cITSObjectFileRef* ref, int version);             // guess
    virtual int Save(cIGZSerializable* object, cITSObjectFileRef* ref, int version, int flags);  // guess
};
cITSStateRegistry* GetStateRegistry();

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void PostMessage(cGZMessage& message, int flags);                  // guess
    virtual void AddNotification(cIGZUnknown* target, uint32 id);              // guess
    virtual void RemoveNotification(class cIGZMessageTargetBase* target, uint32 id);  // guess
};
cIGZMessageTarget* GetMessageTarget();

__forceinline cIGZMessageServer* MessageServer() {  // guess
    return reinterpret_cast<cIGZMessageServer*>(GetMessageTarget());
}

class cTSWantMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData(uint32 data);  // guess
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void SetFlag(int flag);  // guess
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message20();
    virtual void SetMode(int mode);  // guess
    virtual void Message22();
    virtual void Message23();
    virtual void Message24();
    virtual void Message25();
    virtual void SetSpeed(int speed);  // guess
    char pad4[0x28];
};

class cTSMessageServer {  // guess
public:
    virtual void Queue00();
    virtual void Queue01();
    virtual void Queue02();
    virtual void Send(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

// Owning pointer constructed from a new object.
template <class T>
class cAutoRef {
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSSound {
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Play(int a, uint32 id, int b, int c, int d);  // guess
};
cTSSound* GetSound();

extern uint32 kPlayModeSound2;  // guess
extern uint32 kPlayModeSound3;  // guess
extern uint32 kPlayModeSound4;  // guess
extern uint32 kPauseSound;      // guess

class cTSGameMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Mode19();
    virtual void Mode20();
    virtual int GetPlayMode();  // guess
    virtual void Mode22();
    virtual void Mode23();
    virtual void Mode24();
    virtual void Mode25();
    virtual bool IsPlayModeLocked();  // guess
};
cTSGameMode* GetGameMode();  // guess

class cIGZMessageSink {
public:
    virtual void Sink00();
    virtual void Sink01();
    virtual void Sink02();
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual bool IsWindow(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();
void CloseDialog(cIGZWin* window);  // guess

void GetEventRouter(int a, int b);  // guess
struct cEventResult {             // guess
    cEventResult();
    int mData[2];
};
cEventResult PostUIEvent(const int& event);  // guess

class cITSSimChooser : public cIGZUnknown {  // guess
public:
    virtual void Chooser03();
    virtual void Chooser04();
    virtual void Chooser05();
    virtual void Chooser06();
    virtual void Chooser07();
    virtual void Chooser08();
    virtual void Chooser09();
    virtual void Chooser10();
    virtual void Chooser11();
    virtual void Chooser12();
    virtual void Chooser13();
    virtual void Chooser14();
    virtual uint32 GetSelectedSim();  // guess
};

class cITSWindowCacheView : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* Lookup(uint32 id);  // guess
    virtual void Cache04();
    virtual void Cache05();
    virtual cIGZWin* GetWindow(uint32 id);  // guess
};

class cITSWindowCacheHost : public cIGZUnknown {  // guess
public:
    virtual void Host03();
    virtual void Host04();
    virtual void Host05();
    virtual void Host06();
    virtual void Host07();
    virtual void Host08();
    virtual bool GetService(uint32 iid, void** out);  // guess
};

class cTSUndoManagerBase {  // guess
public:
    virtual void Base00();
    uint32 m4;
};

class cITSUndoManager : public cIGZUnknown {};  // guess

class cTSUndoManager : public cTSUndoManagerBase, public cITSUndoManager {  // guess
public:
    cTSUndoManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char padc[8];
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual bool Shutdown();  // guess
    virtual bool OnTick(uint32 elapsed);  // guess
    virtual bool OnIdle(uint32 elapsed);
    virtual void Service12();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    int mRefCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnIdle(uint32 elapsed);

    int mService[4];
};

class cITSMainToolbar : public cIGZUnknown {
public:
    virtual void Toolbar03();
    virtual void Toolbar04();
    virtual bool IsDirty() = 0;
    virtual void Toolbar06();
    virtual bool Load(cITSObjectFileRef* ref) = 0;
    virtual bool Save(cITSObjectFileRef* ref) = 0;
    virtual bool InitForNewLot() = 0;
    virtual void Toolbar10();
    virtual void Toolbar11();
    virtual void SetUCPWindow(cIGZWin* window) = 0;
    virtual uint32 GetSelectedSim() = 0;
    virtual cITSUndoManager* GetUserToolUndoManager() = 0;
    virtual cIGZWin* GetCachedWindow(uint32 id) = 0;
    virtual void SetMode(int mode, bool unpause, bool playSound) = 0;
    virtual void SetSimulatorPaused(bool paused, bool playSound) = 0;
    virtual void LockSim() = 0;
    virtual void UnlockSim() = 0;
    virtual bool IsSimLocked() = 0;
    virtual void SetApplicationFocusState(bool focus) = 0;
    virtual void Toolbar22();
    virtual int GetUCPState() = 0;  // guess
    virtual void Toolbar24();
    virtual void Toolbar25();
    virtual uint32 GetSpeed() = 0;  // guess
    virtual void Toolbar27();
    virtual uint32 GetPreviousSpeed() = 0;  // guess
    virtual void Toolbar29();
    virtual void Toolbar30(uint16 value);  // guess
    virtual uint16 Toolbar31();  // guess
    virtual void Toolbar32(int value);  // guess
    virtual void Toolbar33(bool value);  // guess
    virtual void Toolbar34();
    virtual void Toolbar35();
    virtual void Toolbar36();
    virtual void Toolbar37();
    virtual void Toolbar38();
    virtual void Toolbar39();
    virtual void Toolbar40();
    virtual void Toolbar41();
    virtual void Toolbar42();
    virtual void Toolbar43();
    virtual void Toolbar44();
    virtual void* Toolbar45();  // guess
    virtual void Toolbar46();
    virtual void Toolbar47();
    virtual void Toolbar48(bool flag);  // guess
    virtual void Toolbar49();
    virtual void Toolbar50();
    virtual void Toolbar51();
    virtual void Toolbar52();
    virtual void Toolbar53();
    virtual void Toolbar54();
    virtual void Toolbar55();
    virtual bool Toolbar56();  // guess
    virtual void Toolbar57();
    virtual void Toolbar58();
    virtual void Toolbar59(float value);  // guess
    virtual void Toolbar60();
    virtual void Toolbar61();
    virtual void Toolbar62();
    virtual void Toolbar63(int value);  // guess
    virtual void Toolbar64();
    virtual void Toolbar65();
    virtual void Toolbar66();
    virtual void Toolbar67();
    virtual void Toolbar68(int delta);  // guess
    virtual void Toolbar69();
    virtual void Toolbar70();
    virtual void Toolbar71();
    virtual void Toolbar72();
    virtual void Toolbar73();
    virtual void Toolbar74();
    virtual void Toolbar75();
    virtual void Toolbar76();
    virtual void OnUCPWindowChanged(cIGZWin* window) = 0;  // guess
    virtual void Toolbar78();  // guess
};

// A counted reference held in the dialog list.
class cDialogRef {  // guess
public:
    cDialogRef(const cDialogRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cDialogRef() {
        if (mPtr) mPtr->Release();
    }
    operator cIGZWin*() const { return mPtr; }
    cIGZWin* mPtr;
};

class cITSSettingsServer {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void Settings04();
    virtual void Unwatch(cIGZMessageTarget2* target, uint32 id, const cRZSettingKey& key);  // guess
};

class cServiceRef {
public:
    void Release();
};
class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSSettingsServer* mPtr;
};

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    void RemoveAll(cTSSimulator* target, int flags);
    char pad0[8];
};

class cTSPipRenderer {  // guess
public:
    virtual ~cTSPipRenderer();
    void Start(uint32 id, int flags);  // guess
    void Stop();  // guess
};

class cIGZWinUser {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual bool V03(cIGZWin* window);  // guess
};

class cTSUIGroupInfo;
class cTSUIGroupInfoRef {  // guess
public:
    cTSUIGroupInfoRef& operator=(cTSUIGroupInfo* info);
    cTSUIGroupInfo* mPtr;
};

class cTSMainToolbar : public cRZSystemService,
                       public cITSMainToolbar,
                       public cIGZMessageTargetBase,
                       public cIGZMessageTarget2,
                       public cIGZSerializable {
public:
    cTSMainToolbar();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnTick(uint32 elapsed);
    virtual bool Shutdown();

    virtual bool IsDirty();
    virtual bool Load(cITSObjectFileRef* ref);
    virtual bool Save(cITSObjectFileRef* ref);
    virtual bool InitForNewLot();
    virtual void SetUCPWindow(cIGZWin* window);
    virtual uint32 GetSelectedSim();  // guess
    virtual cITSUndoManager* GetUserToolUndoManager();  // guess
    virtual cIGZWin* GetCachedWindow(uint32 id);  // guess
    virtual void SetMode(int mode, bool unpause, bool playSound);
    virtual void SetSimulatorPaused(bool paused, bool playSound);
    virtual void LockSim();
    virtual void UnlockSim();
    virtual bool IsSimLocked();
    virtual void SetApplicationFocusState(bool focus);

    virtual bool Write(cIGZOStream& out);
    virtual bool Read(cIGZIStream& in);
    virtual uint32 GetGZCLSID();
    virtual void Toolbar03();  // guess
    virtual void Toolbar04();  // guess
    virtual void Toolbar30(uint16 value);  // guess
    virtual uint16 Toolbar31();  // guess
    virtual void Toolbar32(int value);  // guess
    virtual void Toolbar33(bool value);  // guess
    virtual void* Toolbar45();  // guess
    virtual void Toolbar48(bool flag);  // guess
    virtual bool Toolbar56();  // guess
    virtual void Toolbar59(float value);  // guess
    virtual void Toolbar63(int value);  // guess
    virtual void Toolbar68(int delta);  // guess
    virtual void Toolbar69();  // guess
    virtual void OnUCPWindowChanged(cIGZWin* window);  // guess

    void MarkClean() {  // guess
        mDirtyA = false;
        mDirtyB = false;
        mDirtyC = false;
        mSavedPaused = mPaused;
        mSavedSpeed = mSpeed;
        mSavedPreviousSpeed = mPreviousSpeed;
    }

    char pad2c[5];
    bool mDirtyA;                 // guess
    bool mDirtyB;                 // guess
    bool mDirtyC;                 // guess
    bool mSavedPaused;            // guess
    int mSavedSpeed;              // guess
    int mSavedPreviousSpeed;      // guess
    cTerrainMessageRegistration mTerrainMessages;  // guess
    char pad48[4];
    uint32 mLockCount;            // guess
    int mSpeed;                   // guess
    int mPreviousSpeed;           // guess
    int mMode;                    // guess
    char pad5c[8];
    int m64;                      // guess
    int m68;                      // guess
    int m6c;                      // guess
    bool mPaused;                 // guess
    cTSPipRenderer* mPip;         // guess
    cWinPtr<cIGZUnknown> mCacheHost;      // guess
    bool mHasClosedDialogs;       // guess
    std::list<cDialogRef> mDialogs;  // guess
    bool mFocusLost;              // guess
    cWinPtr<cITSSimChooser> mSimChooser;  // guess
    cIGZWinUser* mWinUser;        // guess
    char pad94[9];
    bool m9d;                     // guess
    bool m9e;                     // guess
    bool m9f;                     // guess
    bool ma0;                     // guess
    char padA1[9];
    bool mIgnoreFocus;            // guess
    char padAB[5];
    float mFloatB0;               // guess
    uint16 mWordB4;               // guess
    char padB6[6];
    void* mPtrBC;                 // guess
    char padC0[0x20];
    cTSUIGroupInfoRef mGroupInfo; // guess
    cRZAutoRefCount<cITSUndoManager> mUndoManager;  // guess
    char padE8[0x1c];
    char mReturn104;              // guess
};

class cTSNotifyObj;
bool DoTSNotify(int a, int b, cTSNotifyObj* target, void* data);

bool cTSMainToolbar::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        break;
    case 0x292db38c:
        *out = static_cast<cITSMainToolbar*>(this);
        break;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSMainToolbar::OnTick(uint32 elapsed) {
    if (mHasClosedDialogs) {
        for (std::list<cDialogRef>::iterator it = mDialogs.begin(); it != mDialogs.end();) {
            cDialogRef dialog = *it;
            if (GetGZMessageSink()->IsWindow(dialog)) {
                CloseDialog(dialog);
                ++it;
            } else {
                it = mDialogs.erase(it);
            }
        }
        mHasClosedDialogs = false;
    }
    return cRZSystemService::OnIdle(elapsed);
}

bool cTSMainToolbar::IsDirty() {
    return mDirtyA || mDirtyB || mDirtyC || mSavedPaused != mPaused || mSavedSpeed != mSpeed ||
           mSavedPreviousSpeed != mPreviousSpeed;
}

bool cTSMainToolbar::Load(cITSObjectFileRef* ref) {
    return GetStateRegistry()->Load(this, ref, 2) == 0;
}

bool cTSMainToolbar::Save(cITSObjectFileRef* ref) {
    return GetStateRegistry()->Save(this, ref, 2, 0) == 0;
}

bool cTSMainToolbar::InitForNewLot() {
    mPaused = false;
    mSpeed = 0;
    mPreviousSpeed = 1;
    m64 = 0;
    return true;
}

void cTSMainToolbar::SetUCPWindow(cIGZWin* window) {
    if (window) {
        if (!window->QueryInterface(0x854450ee, (void**)mSimChooser.AsPPObj())) return;
    } else {
        mSimChooser = 0;
    }
    OnUCPWindowChanged(window);
    GetEventRouter(0, 0);
    PostUIEvent(0xdb);
}

uint32 cTSMainToolbar::GetSelectedSim() {
    return mSimChooser ? mSimChooser->GetSelectedSim() : 0;
}

cITSUndoManager* cTSMainToolbar::GetUserToolUndoManager() {
    if (!mUndoManager) mUndoManager = new cTSUndoManager;
    return mUndoManager;
}

cIGZWin* cTSMainToolbar::GetCachedWindow(uint32 id) {
    if (mCacheHost) {
        cRZAutoRefCount<cITSWindowCacheHost> host;
        if (mCacheHost->QueryInterface(0x5386d516, (void**)host.AsPPObj())) {
            cRZAutoRefCount<cITSWindowCacheView> view;
            if (host->GetService(0x17d5d3d7, (void**)view.AsPPObj())) return view->GetWindow(id);
        }
    }
    return 0;
}

void cTSMainToolbar::SetMode(int mode, bool unpause, bool playSound) {
    cTSGameMode* game = GetGameMode();
    if (game) {
        if (mode != game->GetPlayMode()) {
            if (unpause && game->IsPlayModeLocked()) SetSimulatorPaused(false, false);
            cAutoRef<cTSWantMessage> want(new cTSWantMessage);
            want->SetType(0x4b46aebf);
            want->SetData(mode);
            GetMessageServer()->Send(want);
            if (playSound && !game->IsPlayModeLocked()) {
                switch (mode) {
                case 4:
                    if (GetSound()) GetSound()->Play(1, kPlayModeSound4, 0, 0, 0);
                    break;
                case 3:
                    if (GetSound()) GetSound()->Play(1, kPlayModeSound3, 0, 0, 0);
                    break;
                case 2:
                    if (GetSound()) GetSound()->Play(1, kPlayModeSound2, 0, 0, 0);
                    break;
                }
            }
        } else {
            if (unpause && game->IsPlayModeLocked()) SetSimulatorPaused(false, playSound);
        }
    }
}

void cTSMainToolbar::SetSimulatorPaused(bool paused, bool playSound) {
    bool wasPaused = mPaused;
    mPaused = paused;
    if (!paused && IsSimLocked() && GetUCPState() != 0xb) return;
    cAutoRef<cTSWantMessage> want(new cTSWantMessage);
    want->SetType(0xcbccdece);
    want->SetData(paused);
    GetMessageServer()->Send(want);
    if (playSound && wasPaused != paused) {
        if (mPaused) {
            if (GetSound()) GetSound()->Play(1, kPauseSound, 0, 0, 0);
        } else {
            cTSGameMode* game = GetGameMode();
            if (game) {
                switch (game->GetPlayMode()) {
                case 4:
                    if (GetSound()) GetSound()->Play(1, kPlayModeSound4, 0, 0, 0);
                    break;
                case 3:
                    if (GetSound()) GetSound()->Play(1, kPlayModeSound3, 0, 0, 0);
                    break;
                case 2:
                    if (GetSound()) GetSound()->Play(1, kPlayModeSound2, 0, 0, 0);
                    break;
                }
            }
        }
    }
}

void cTSMainToolbar::LockSim() {
    if (mLockCount++ == 0 && !mPaused) {
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xcbccdece);
        want->SetData(1);
        GetMessageServer()->Send(want);
    }
}

void cTSMainToolbar::UnlockSim() {
    if (--mLockCount == 0 && !mPaused) {
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xcbccdece);
        want->SetData(0);
        GetMessageServer()->Send(want);
    }
}

bool cTSMainToolbar::IsSimLocked() {
    return mLockCount > 0;
}

void cTSMainToolbar::SetApplicationFocusState(bool focus) {
    if (!mIgnoreFocus && mFocusLost == focus) {
        mFocusLost = !focus;
        if (focus)
            UnlockSim();
        else
            LockSim();
    }
}

bool cTSMainToolbar::Write(cIGZOStream& out) {
    out.SetUint32(3);
    out.SetUint32(mPaused);
    uint32 speed = GetSpeed();
    out.SetUint32(speed);
    uint32 previousSpeed = GetPreviousSpeed();
    out.SetUint32(previousSpeed);
    MarkClean();
    return !out.GetError();
}

bool cTSMainToolbar::Read(cIGZIStream& in) {
    long version;
    long value;
    in.GetSint32(version);
    in.GetSint32(value);
    if (version == 0) {
        mPaused = true;
        in.GetSint32(value);
    } else {
        mPaused = value != 0;
    }
    in.GetSint32((long&)mSpeed);
    in.GetSint32(value);
    mPreviousSpeed = value;
    if (version == 2) {
        long unused;
        in.GetSint32(unused);
    }
    MarkClean();
    reinterpret_cast<cIGZMessageServer*>(GetMessageTarget())->PostMessage(cGZMessage(0xcecc27a8), 0);
    return !in.GetError();
}

bool cTSMainToolbar::Shutdown() {
    MessageServer()->RemoveNotification(this, 0x62ba7b42);
    MessageServer()->RemoveNotification(this, 0x62ba7b43);
    MessageServer()->RemoveNotification(this, 0x8ecc276b);
    MessageServer()->RemoveNotification(this, 0xaecc2782);
    MessageServer()->RemoveNotification(this, 0xcecc27a8);
    cCatalogServerRef server;
    if (server.mPtr) server.mPtr->Unwatch(this, 0x8e00d3c9, "livePIP");
    cIGZMessageTarget2* simulatorTarget = this;
    mTerrainMessages.RemoveAll(reinterpret_cast<cTSSimulator*>(simulatorTarget), 0);
    if (mPip) {
        delete mPip;
        mPip = 0;
    }
    mDialogs.clear();
    return true;
}

uint32 cTSMainToolbar::GetGZCLSID() {
    return 0x8b0c79d6;
}

void cTSMainToolbar::Toolbar04() {
    mDirtyA = true;
}

void cTSMainToolbar::Toolbar30(uint16 value) {
    mWordB4 = value;
}

uint16 cTSMainToolbar::Toolbar31() {
    return mWordB4;
}

void cTSMainToolbar::Toolbar32(int value) {
    if (mCacheHost)
        DoTSNotify(0, 0, reinterpret_cast<cTSNotifyObj*>(static_cast<cIGZUnknown*>(mCacheHost)), &value);
}

void cTSMainToolbar::Toolbar33(bool value) {
    m9f = value;
}

void* cTSMainToolbar::Toolbar45() {
    return &mReturn104;
}

void cTSMainToolbar::Toolbar48(bool flag) {
    if (mMode == 0xb && mPip) {
        if (flag)
            mPip->Start(0x4f5e3d96, 0);
        else
            mPip->Stop();
    }
}

bool cTSMainToolbar::Toolbar56() {
    return m9e;
}

void cTSMainToolbar::Toolbar59(float value) {
    mFloatB0 = value;
}

void cTSMainToolbar::Toolbar63(int value) {
    m64 = value;
    if (value == 2) m68 = 2;
}

void cTSMainToolbar::Toolbar68(int delta) {
    int value = m6c + delta;
    if ((uint32)(value - 1) <= 6) m6c = value;
}

void cTSMainToolbar::OnUCPWindowChanged(cIGZWin* window) {
    if (mWinUser->V03(window)) Toolbar78();
}

cTSMainToolbar::cTSMainToolbar() {}  // guess (emits class tables)

// --- Adjacent open functions (names guessed) ---  // guess

class cITSStateRenderer;  // guess

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
};

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);
    char pad[0x14];
};

class cTSUI58Target {  // guess
public:
    void G(int a, int b);
    void H(int id, cStreamVersion* stream);
    void I(int id, cStreamVersion* stream);
};

class cTSUI70Target {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
};

class cTSUIC0Target {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05(int b);
    virtual void V06();
};

class cTSUIAppSub {  // guess
public:
    virtual void S00();
    virtual void S01();
    virtual void S02();
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
};

class cTSUIBigObj;  // guess

class cTSUIAppView {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual int V20(const char* text);
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual int V25(int value);
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual cTSUIBigObj* V37();
};

class cTSUIAppView2;
class cITSApplication {  // guess
public:
    virtual void A00();
    virtual void A01();
    virtual void A02();
    virtual void A03();
    virtual void A04();
    virtual void A05();
    virtual void A06();
    virtual void A07();
    virtual void A08();
    virtual void A09();
    virtual void A10();
    virtual void A11();
    virtual void A12();
    virtual void A13();
    virtual void A14();
    virtual void A15();
    virtual void A16();
    virtual void A17();
    virtual void A18();
    virtual void A19();
    virtual void A20();
    virtual void A21();
    virtual void A22();
    virtual void A23();
    virtual void A24();
    virtual void A25();
    virtual void A26();
    virtual void A27();
    virtual void A28();
    virtual void A29();
    virtual void A30();
    virtual void A31();
    virtual void A32();
    virtual void A33();
    virtual cTSUIAppView2* A34();
    virtual void A35();
    virtual void A36();
    virtual void A37();
    virtual cTSUIAppSub* A38();
    virtual void A39();
    virtual void A40();
    virtual void A41();
    virtual void A42();
    virtual void A43();
    virtual void A44();
    virtual void A45();
    virtual void A46();
    virtual void A47();
    virtual void A48();
    virtual void A49();
    virtual void A50();
    virtual void A51();
    virtual void A52();
    virtual cTSUIAppView* A53();
};
cITSApplication* GetApplication();

class cTSUIState {  // guess
public:
    bool F10c();
    int F10d();
    bool F91();
    bool F84();
    bool F81();
    bool F83();
    void Call70();
    void Do2301(int b);
    void Do0915(int a, int b);
    void Toggle81(bool b);
    void Do01dd(uint32 version);

    char pad0[0x3c];
    int m3c;
    char pad40[0x18];
    cTSUI58Target* m58;
    char pad5c[0x14];
    cTSUI70Target* m70;
    char pad74[0xd];
    bool m81;
    char pad82[1];
    bool m83;
    bool m84;
    char pad85[0xc];
    bool m91;
    char pad92[0x2e];
    cTSUIC0Target* mC0;
    char padc4[0x44];
    bool m108;
    char pad109[3];
    bool m10c;
    bool m10d;
};

bool cTSUIState::F10c() { return m10c; }
int cTSUIState::F10d() { return !m10d; }
bool cTSUIState::F91() { return m91; }
bool cTSUIState::F84() { return m84; }
bool cTSUIState::F81() { return !m81; }
bool cTSUIState::F83() { return m83; }
void cTSUIState::Call70() { m70->V15(); }
void cTSUIState::Do2301(int b) {
    if (mC0) {
        if (b && m108)
            mC0->V05(b);
        else
            mC0->V06();
    }
}
void cTSUIState::Do0915(int a, int b) {
    if (m3c == 4) m58->G(a, b);
}
void cTSUIState::Do01dd(uint32 version) {
    if (m3c == 3) {
        m58->H(0x492def1c, new cStreamVersion(version));
    } else if (m3c == 4) {
        m58->I(0x492def1c, new cStreamVersion(version));
    }
}
void cTSUIState::Toggle81(bool b) {
    if (b == m81) {
        m81 = !b;
        cTSUIAppSub* sub = GetApplication()->A38();
        if (sub) sub->S13();
    }
}

class cTSUIRenderHost {  // guess
public:
    cRendererHolder& SetRenderer(cITSStateRenderer* renderer);
    char pad0[0xbc];
    cRendererHolder mHolder;
};

cRendererHolder& cTSUIRenderHost::SetRenderer(cITSStateRenderer* renderer) {
    return mHolder = renderer;
}

class cTSGameModeExtra {  // guess
public:
    virtual void M00();
    virtual void M01();
    virtual void M02();
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual void M23();
    virtual void M24();
    virtual void M25();
    virtual void M26();
    virtual void M27();
    virtual void M28();
    virtual void M29();
    virtual void M30();
    virtual void M31();
    virtual void M32();
    virtual void M33();
    virtual void M34();
    virtual void M35();
    virtual void M36();
    virtual void M37();
    virtual void M38();
    virtual void M39();
    virtual void M40();
    virtual void M41();
    virtual void M42();
    virtual void M43();
    virtual void M44();
    virtual void M45();
    virtual void M46();
    virtual void M47();
    virtual uint32 GetState();
    virtual void SetState(uint32 state);
};

// Not matching yet
void cTSMainToolbar::Toolbar69() {
    cTSGameModeExtra* game = reinterpret_cast<cTSGameModeExtra*>(GetGameMode());
    if (game) {
        int state = game->GetState();
        switch (state) {
        case 0:
        case 3:
            game->SetState(2);
            break;
        case 1:
        case 2:
            game->SetState(0);
            break;
        }
    }
}

class cWantSender {  // guess
public:
    void SendNotice(int unused);
};

void cWantSender::SendNotice(int unused) {
    cAutoRef<cTSWantMessage> want(new cTSWantMessage);
    want->SetType(0x6ca03a37);
    GetMessageServer()->Send(want);
}

class cBigPrimary {  // guess
public:
    virtual void P00();
    char pad4[0x18];
};

class cBigSub {  // guess
public:
    virtual void B00();
};

class cBigClass : public cBigPrimary, public cBigSub {  // guess
public:
    cBigClass();
    char pad20[0x110];
};

cBigSub* CreateBigClass() {
    return new cBigClass;
}

class cTSObj5D4 {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual int V04(void* owner, int a, int b, int c);
    virtual void V05();
    virtual bool V06(void* owner);
};
cTSObj5D4* GetTSObj5D4();

class cTSListener {  // guess
public:
    int Notify(int a, int b, int c);
    void HandleMsg(uint32 id, int a, int b, int c);
    char pad0[4];
    char m4;
};

int cTSListener::Notify(int a, int b, int c) {
    return GetTSObj5D4()->V04(this, a, b, c);
}

void SetTSFlag(void* dest, bool value);

void cTSListener::HandleMsg(uint32 id, int a, int b, int c) {
    if (id == 0x5b51e806) SetTSFlag(&m4, GetTSObj5D4()->V06(this));
}

int CombineTSValues(int a, int b);
int SendTSValue(uint32 id, int value);

int Do0BBD(int unused, int* p) {
    return SendTSValue(0x48f10e0a, CombineTSValues(*p, *p));
}

extern void (*gTSHook)(int, int, long long);
extern int gTSHookFlag;
extern int gTSHookX;
extern int gTSHookY;

void FastTSHook(int a, int b);

class cTSHookLocal {  // guess
public:
    void Fill(int* a, int* b);
    char pad[0x20];
};

void DoTSHook(int a, int b) {
    void (*hook)(int, int, long long) = gTSHook;
    if (hook == 0 && gTSHookFlag == 0) {
        FastTSHook(a, b);
    } else {
        int x = gTSHookX;
        int y = gTSHookY;
        cTSHookLocal local;
        local.Fill(&a, &b);
        hook(x, y, (long long)(int)&local);
    }
}

class cTSUIB8Target {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07(bool flag);
};

class cTSUIFoo24 {  // guess
public:
    void Update();
    char pad0[0x58];
    int m58;
    char pad5c[0x5c];
    cTSUIB8Target* mB8;
    cIGZWin* mBC;
};

void cTSUIFoo24::Update() {
    cTSGameMode* game = GetGameMode();
    if (!game || !mB8) return;
    bool visible = mBC && mBC->IsVisible();
    mB8->V07(m58 != 1 && game->IsPlayModeLocked() && !visible);
}

extern char gTSStr88e8[];
extern char gTSStrba480[];
extern char gTSStr1fe0[];
static bool sTSOnce598;  // guess
static bool sTSOnce599;  // guess

class cTSUIPoly : public cITSApplication {  // guess
public:
    void Do0C03(bool flag);
    void Do1AA9(bool flag);
    char pad4[0xc];
    int m10;
};

void cTSUIPoly::Do0C03(bool flag) {
    int v = m10;
    if (v == 2) v = 0;
    cTSUIAppView* view = GetApplication()->A53();
    if (view) {
        const char* text;
        if (v)
            text = gTSStr88e8;
        else
            text = gTSStrba480;
        view->V20(flag ? gTSStr1fe0 : text);
        if (flag) {
            if (!sTSOnce599) {
                sTSOnce599 = true;
                view->V25(-1);
            }
        }
    }
    v = flag ? 2 : v;
    m10 = v;
}

void cTSUIPoly::Do1AA9(bool flag) {
    int v = m10;
    if (v == 1) v = 0;
    cTSUIAppView* view = GetApplication()->A53();
    if (view) {
        const char* text;
        if (v)
            text = gTSStr1fe0;
        else
            text = gTSStrba480;
        view->V20(flag ? gTSStr88e8 : text);
        if (flag) {
            if (!sTSOnce598) {
                sTSOnce598 = true;
                view->V25(-1);
                A39();
            }
        }
    }
    v = flag ? 1 : v;
    m10 = v;
}

class cTSListElement {  // guess
public:
    virtual void E00();
    virtual void E01();
    virtual void E02();
    virtual void E03();
    virtual void E04();
    virtual void E05(int flags);
};

class cTSListOwner {  // guess
public:
    void ApplyFlags(int flags);
    char pad0[4];
    int mFlags;
    char pad8[0x10];
    std::list<cTSListElement*> mList;
};

void cTSListOwner::ApplyFlags(int flags) {
    mFlags |= flags;
    std::list<cTSListElement*>::iterator end = mList.end();
    for (std::list<cTSListElement*>::iterator it = mList.begin(); it != end; ++it)
        (*it)->E05(flags);
}

class cTSNode {  // guess
public:
    char pad0[8];
    void* m8;
    int mc;
};

class cTSNodeBase {  // guess
public:
    ~cTSNodeBase();
};

class cTSNodeOwner : public cTSNodeBase {  // guess
public:
    cTSNodeOwner(void* a, int b, void*** c, int d);
    void* m0;
    cTSNode* m4;
};

// Not matching yet
cTSNodeOwner::cTSNodeOwner(void* a, int b, void*** c, int d) : m0(a) {
    int zero = 0;
    m4 = (cTSNode*)zero;
    cTSNode* node = new cTSNode;
    m4 = node;
    node->m8 = **c;
    node->mc = zero;
}

extern char gTSMapData[];
class cTSMapOwner {  // guess
public:
    cTSMapOwner();
    void* m0;
    std::map<long, void*> mMap;
};

cTSMapOwner::cTSMapOwner() {
    m0 = gTSMapData;
}

struct cTSRecord {  // guess
    long a;
    const char* b;
    unsigned c;
    long d;
    void* e;
    int f;
};
void RegisterTSRecord(int key, const cTSRecord* rec);

void Do1FEA4() {
    int z = 0;
    cTSRecord rec;
    rec.b = "";
    rec.a = z;
    rec.c = z;
    rec.d = z;
    rec.e = nullptr;
    rec.f = z;
    RegisterTSRecord(z, &rec);
}

class cTSNotifyObj : public cIGZUnknown {  // guess
public:
    virtual void V03();
    virtual void V04();
    virtual void V05(uint32 cmd, bool flag);
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37(uint32 id, void* callback, void* data);
};

bool DoTSNotify(int a, int b, cTSNotifyObj* target, void* data) {
    bool flag = *(bool*)data;
    cRZAutoRefCount<cTSNotifyObj> out;
    if (target->QueryInterface(0x8810, (void**)out.AsPPObj()))
        out->V05(0x100, flag);
    target->V37(0x22ba0121, (void*)&DoTSNotify, data);
    return true;
}

class cTSUIModeObjA {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19(bool flag);
};

class cTSUIModeObjB {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08(bool flag);
};

class cTSUIAppView2 {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22(int value);
};

class cTSPrimaryExt {  // guess
public:
    void SomeMethod(bool value);
};

class cTSUIHost2 {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03(cGZMessage* message);
};

class cTSSecondaryView {  // guess
public:
    void Do1BA2(int mode);
    char pad0[0x34];
    int m34;
    int m38;
    char pad3c[0x20];
    cTSUIHost2* m5c;
    char pad60[0x2c];
    bool m8c;
};

class cTSUIBigObj : public virtual cIGZUnknown {  // guess
public:
    virtual void B00();
    virtual void B01();
    virtual void B02();
    virtual void B03();
    virtual void B04();
    virtual void B05();
    virtual void B06();
    virtual void B07();
    virtual void B08();
    virtual void B09();
    virtual void B10();
    virtual void B11();
    virtual void B12();
    virtual void B13();
    virtual void B14();
    virtual void B15();
    virtual bool B16();
};

class cTSUICacheView2 {  // guess
public:
    cTSUIBigObj* Do1E1BD();
    char pad0[0x88];
    cTSUIBigObj* m88;
};

cRZAutoRefCount<cTSUIBigObj> MakeTSRef(cTSUIBigObj* obj, uint32 id, int flags);

cTSUIBigObj* cTSUICacheView2::Do1E1BD() {
    cTSUIAppView* view = GetApplication()->A53();
    cRZAutoRefCount<cTSUIBigObj> local = MakeTSRef(view->V37(), 0xeaf75329, 0);
    if (!local || !local->B16())
        m88 = 0;
    return m88;
}

cIGZWin* GetTSSubsystem();

void cTSSecondaryView::Do1BA2(int mode) {
    cIGZWin* sub = GetTSSubsystem();
    if (sub) {
        cTSUIModeObjA* a = sub->Win36();
        a->V19(mode == 3);
        cTSUIModeObjB* b = sub->GetRoot();
        b->V08(mode == 3);
    }
    if (!m8c) {
        if (m38 == 1) {
            cTSUIAppView2* view = GetApplication()->A34();
            view->V22(m34);
        }
        cAutoRef<cTSWantMessage> want(new cTSWantMessage);
        want->SetType(0xcb46c21d);
        want->SetData(m34);
        want->SetFlag(mode != 0);
        want->SetMode(mode);
        want->SetSpeed(m34);
        GetMessageServer()->Send(want);
        m38 = mode;
    } else {
        m38 = mode;
        reinterpret_cast<cTSPrimaryExt*>((char*)this - 0x1c)->SomeMethod(m8c);
    }
    if (m5c) {
        cGZMessage msg(3);
        msg.data = 0x8953bb69;
        msg.type = mode;
        m5c->V03(&msg);
    }
}
