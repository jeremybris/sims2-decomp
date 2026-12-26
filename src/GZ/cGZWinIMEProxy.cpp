#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other);

// guess: member and method names here are inferred from behaviour and from the Mac version.

struct cGZMessage {  // guess
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03(); virtual void Service04(); virtual void Service05();
    virtual void Service06(); virtual void Service07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 unknown);
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08();
    virtual bool AddToTick(cIGZSystemService* service);       // guess
    virtual bool RemoveFromTick(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    char mUnknown04[0x14];
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual bool MessageSend(cGZMessage* message);                        // guess
    virtual void Server04();                                              // guess
    virtual bool AddNotification(cIGZMessageTarget* target, uint32 id);   // guess
    virtual bool RemoveNotification(cIGZMessageTarget* target, uint32 id);  // guess
};

class cIGZInputContext : public cIGZUnknown {  // guess
public:
    virtual void Context03(); virtual void Context04();
    virtual bool IsEnabled();                    // guess
    virtual void Context06();
    virtual void SetEnabled(bool enabled);       // guess
    virtual bool IsCompositionActive();          // guess
    virtual void SetCompositionActive(bool active);  // guess
};

class cIGZWin : public cIGZUnknown {};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr03(); virtual void Mgr04(); virtual void Mgr05(); virtual void Mgr06(); virtual void Mgr07();
    virtual void Mgr08(); virtual void Mgr09(); virtual void Mgr10(); virtual void Mgr11(); virtual void Mgr12();
    virtual void Mgr13(); virtual void Mgr14(); virtual void Mgr15(); virtual void Mgr16(); virtual void Mgr17();
    virtual void Mgr18(); virtual void Mgr19(); virtual void Mgr20(); virtual void Mgr21(); virtual void Mgr22();
    virtual void Mgr23(); virtual void Mgr24(); virtual void Mgr25(); virtual void Mgr26(); virtual void Mgr27();
    virtual void Mgr28(); virtual void Mgr29(); virtual void Mgr30(); virtual void Mgr31(); virtual void Mgr32();
    virtual void Mgr33(); virtual void Mgr34(); virtual void Mgr35(); virtual void Mgr36();
    virtual cIGZWin* GetFocusWin();  // guess
};

class cServiceRef {
public:
    void Release();
    cIGZUnknown* mPtr;  // guess
};

class cMessageServerRef : public cServiceRef {  // guess
public:
    cMessageServerRef();
    ~cMessageServerRef() { Release(); }
    cIGZMessageServer* operator->() const { return static_cast<cIGZMessageServer*>(mPtr); }
    operator cIGZMessageServer*() const { return static_cast<cIGZMessageServer*>(mPtr); }
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef() { Release(); }
    operator cIGZWinMgr*() const { return static_cast<cIGZWinMgr*>(mPtr); }
};

class cRZInputContextRef {  // guess
public:
    cRZInputContextRef();
    ~cRZInputContextRef();
    cIGZInputContext* operator->() const { return mPtr; }
    operator cIGZInputContext*() const { return mPtr; }
    cIGZInputContext* mPtr;
};

class cIMEInputContextRef : public cRZInputContextRef {  // guess
public:
    cIMEInputContextRef();
};

class cWinQueryRef : public cRZAutoRefCount<cIGZUnknown> {  // guess
public:
    void** AsPPVoid() {
        if (mPtr)
            mPtr->Release();
        return reinterpret_cast<void**>(&mPtr);
    }
};

class cIGZWinIMEProxy : public cIGZUnknown {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Proxy05();  // guess
    virtual void SetCompositionWinEnabled(bool enabled);
    virtual void Proxy07(); virtual void Proxy08(); virtual void Proxy09(); virtual void Proxy10();
    virtual void SetCandidateListWinEnabled(bool enabled);
};

class cGZWinIMEProxy : public cIGZWinIMEProxy, public cIGZMessageTarget, public cRZSystemService {
public:
    cGZWinIMEProxy();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void SetCompositionWinEnabled(bool enabled);
    virtual void SetCandidateListWinEnabled(bool enabled);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool OnTick(uint32 unknown);

    void FinalRelease();         // guess
    void StartComposition();     // guess
    void EndComposition();       // guess
    void StartCandidateList();   // guess
    void EndCandidateList();     // guess

    uint32 mRefCount;                            // 0x24
    uint32 mUnknown28;                           // 0x28
    bool mbInitialized;                          // 0x2c  guess
    uint32 mTickCount;                           // 0x30  guess
    cRZAutoRefCount<cIGZMessageServer> mServer;  // 0x34  guess
    long mX;                                     // 0x38  guess
    long mY;                                     // 0x3c  guess
    bool mbUnknown40;                            // 0x40  guess
    cRZAutoRefCount<cIGZInputContext> mContext;  // 0x44  guess
    cRZAutoRefCount<cIGZWinMgr> mWinMgr;         // 0x48  guess
    cIGZWin* mpFocus;                            // 0x4c  guess
    bool mbCompositionWinEnabled;                // 0x50  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown54;     // 0x54  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown58;     // 0x58  guess
    bool mbCandidateListWinEnabled;              // 0x5c  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown60;     // 0x60  guess
    cRZAutoRefCount<cIGZUnknown> mUnknown64;     // 0x64  guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cGZWinIMEProxy::cGZWinIMEProxy() {}

uint32 cGZWinIMEProxy::AddRef() {
    return mRefCount = mRefCount + 1;
}

uint32 cGZWinIMEProxy::Release() {
    if (mRefCount > 1)
        return mRefCount = mRefCount - 1;
    FinalRelease();
    return 0;
}

bool cGZWinIMEProxy::Init() {
    if (!mbInitialized) {
        mbInitialized = true;
        cMessageServerRef server;
        mServer = server;
        cIMEInputContextRef context;
        if (context) {
            mContext = context;
            mContext->SetEnabled(true);
        }
        cWinMgrRef winMgr;
        if (winMgr)
            mWinMgr = winMgr;
        cMessageServerRef messageServer;
        if (messageServer) {
            messageServer->AddNotification(this, 0x2ac44c0e);
            messageServer->AddNotification(this, 0x2ac44c11);
            messageServer->AddNotification(this, 0x2ac44ed1);
            messageServer->AddNotification(this, 0x2ac44ed4);
        }
        if (mContext && mContext->IsEnabled()) {
            cIGZServiceManager* manager = GetServiceManager();
            if (manager)
                manager->AddToTick(this);
        }
    }
    return true;
}

bool cGZWinIMEProxy::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager)
            manager->RemoveFromTick(this);
        mServer = 0;
        mContext = 0;
        mWinMgr = 0;
        mpFocus = 0;
        mUnknown58 = 0;
        mUnknown64 = 0;
        cIMEInputContextRef context;
        if (context)
            context->SetEnabled(false);
        cMessageServerRef server;
        if (server) {
            server->RemoveNotification(this, 0x2ac44c0e);
            server->RemoveNotification(this, 0x2ac44c11);
            server->RemoveNotification(this, 0x2ac44ed1);
            server->RemoveNotification(this, 0x2ac44ed4);
        }
    }
    return true;
}

void cGZWinIMEProxy::SetCompositionWinEnabled(bool enabled) {
    if (mbCompositionWinEnabled != enabled)
        mbCompositionWinEnabled = enabled;
}

void cGZWinIMEProxy::SetCandidateListWinEnabled(bool enabled) {
    if (mbCandidateListWinEnabled != enabled)
        mbCandidateListWinEnabled = enabled;
}

bool cGZWinIMEProxy::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0x2ac44ed4:
        EndCandidateList();
        break;
    case 0x2ac44ed1:
        StartCandidateList();
        break;
    case 0x2ac44c11:
        EndComposition();
        break;
    case 0x2ac44c0e:
        StartComposition();
        break;
    }
    return true;
}
