#pragma once

#include "cGZWinIMEWindows.h"

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other);

// guess: member and method names here are inferred from behaviour and from the Mac version.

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
    cIGZWinMgr* operator->() const { return static_cast<cIGZWinMgr*>(mPtr); }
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
    void LoadFonts();            // guess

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
    cRZAutoRefCount<cIGZWinIMEComposition> mCompositionWin;     // 0x54  guess
    cRZAutoRefCount<cIGZFont> mCompositionFont;     // 0x58  guess
    bool mbCandidateListWinEnabled;              // 0x5c  guess
    cRZAutoRefCount<cIGZWinIMECandidateList> mCandidateListWin;     // 0x60  guess
    cRZAutoRefCount<cIGZFont> mCandidateListFont;     // 0x64  guess
};
