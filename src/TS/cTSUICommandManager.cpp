// cTSUICommandManager: keeps the UI command targets and runs their queued commands.
#include <list>
#include <map>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin;

class cITSUICommandTarget : public cIGZUnknown {
public:
    virtual uint32 GetID();  // guess
    virtual void Target04();
    virtual uint32 GetKey();         // guess
    virtual void SetKey(uint32 key);  // guess
    virtual cIGZString* GetName();   // guess
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual void Target12();
    virtual void Target13();
    virtual void Target14();
    virtual void Target15();
    virtual void Target16();
    virtual void Target17();
    virtual void Target18();
    virtual void Target19();
    virtual void Target20();
    virtual void Target21();
    virtual void Target22();
    virtual uint32 HasCommandsToExecute();  // guess
    virtual void ExecuteNextCommand();      // guess
};

class cITSUIProxyCommandTarget : public cIGZUnknown {  // guess
public:
    virtual void Proxy03();
    virtual void Proxy04();
    virtual cIGZWin* GetWindow();  // guess
};

class cIGZWinMain {  // guess
public:
    virtual void Main00();
    virtual void Main01();
    virtual void Main02();
    virtual void Main03();
    virtual void Main04();
    virtual void Main05();
    virtual void Main06();
    virtual void Main07();
    virtual void Main08();
    virtual void Main09();
    virtual void Main10();
    virtual void Main11();
    virtual void Main12();
    virtual void Main13();
    virtual void Main14();
    virtual void Main15();
    virtual void Main16();
    virtual void Main17();
    virtual void Main18();
    virtual void Main19();
    virtual void Main20();
    virtual void Main21();
    virtual void Main22();
    virtual void Main23();
    virtual void Main24();
    virtual void Main25();
    virtual void Main26();
    virtual bool IsAncestorOf(cIGZWin* window);  // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual cIGZWinMain* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual bool IsWindowEnabled(cIGZWin* window);  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

bool IsWindowVisibleInTree(cIGZWin* window);  // guess

class cILuaState {  // guess
public:
    virtual void State00();
    virtual void State01();
    virtual void State02();
    virtual void State03();
    virtual void State04();
    virtual void State05();
    virtual void SetTargetHolder(void* holder);  // guess
    virtual void State07();
    virtual void State08();
    virtual void State09();
    virtual void State10();
    virtual void State11();
    virtual void State12();
    virtual void State13();
    virtual void State14();
    virtual void SetTop(int index);  // guess
    virtual void State16();
    virtual void State17();
    virtual void State18();
    virtual void State19();
    virtual void State20();
    virtual void State21();
    virtual void State22();
    virtual void State23();
    virtual void State24();
    virtual void State25();
    virtual void State26();
    virtual void State27();
    virtual void State28();
    virtual void State29();
    virtual void State30();
    virtual void State31();
    virtual void State32();
    virtual void State33();
    virtual void State34();
    virtual void State35();
    virtual void State36();
    virtual void State37();
    virtual void State38();
    virtual void State39();
    virtual void State40();
    virtual void State41();
    virtual void State42();
    virtual void State43();
    virtual void State44();
    virtual void State45();
    virtual void State46();
    virtual void State47();
    virtual void State48();
    virtual void State49();
    virtual void State50();
    virtual void State51();
    virtual void State52();
    virtual void State53();
    virtual void State54();
    virtual void State55();
    virtual void State56();
    virtual void State57();
    virtual void State58();
    virtual void State59();
    virtual void State60();
    virtual void State61();
    virtual void State62();
    virtual void State63();
    virtual void State64();
    virtual void State65();
    virtual void State66();
    virtual void State67();
    virtual void State68();
    virtual void State69();
    virtual void State70();
    virtual void State71();
    virtual void State72();
    virtual void State73();
    virtual void PushTargetKey(uint32 key);  // guess
};

class cILuaContext : public cIGZUnknown {  // guess
public:
    virtual cILuaState* GetState();           // guess
    virtual void SetOption(int option);      // guess
    virtual void Shutdown();                 // guess
    virtual void Context06();
    virtual void Context07();
    virtual void Context08();
    virtual void Context09();
    virtual void Context10();
    virtual void Context11();
    virtual void Context12();
    virtual void SetCallback(void (*callback)(), int count);  // guess
};
void UICommandLuaCallback();  // guess

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Standard03();
    virtual void Standard04();
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual void Standard09();
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual void Standard14();
    virtual void Standard15();
    virtual void Standard16();
    virtual void Standard17();
    virtual void Standard18();
    virtual void Standard19();
    virtual void Standard20();
    virtual void Standard21();
    virtual void Standard22();
    virtual void Standard23();
    virtual void Standard24();
    virtual void Standard25();
    virtual void Standard26();
    virtual void Standard27();
    virtual void Standard28();
    virtual bool GetInterface(uint32 iid, void** out);  // guess
    virtual void Standard30();
    virtual bool HasObject();         // guess
    virtual cIGZUnknown* GetObject();  // guess
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(const cAutoPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    cAutoPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cTerrainMessageRegistration {
public:
    ~cTerrainMessageRegistration();
    void Attach(class cIGZMessageTarget2* target, int flags);
    void RemoveAll(class cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSUIService : public cIGZUnknown {
};

class cTSUIService : public cITSUIService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(long time);
    virtual ~cTSUIService();
    uint32 mServiceData;  // guess
};

class cITSUICommandManager : public cIGZUnknown {
public:
    virtual bool HasCommandsToExecute() = 0;
    virtual bool RegisterCommandTarget(cITSUICommandTarget* target) = 0;
    virtual bool UnregisterCommandTarget(cITSUICommandTarget* target) = 0;
    virtual cITSUICommandTarget* GetFirstCommandTarget() = 0;
    virtual cITSUICommandTarget* GetNextCommandTarget() = 0;
    virtual cITSUICommandTarget* GetCommandTargetByID(uint32 id) = 0;
    virtual cITSUICommandTarget* GetCommandTargetByName(const cIGZString& name) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

typedef std::map<uint32, cAutoPtr<cITSUICommandTarget> > tCommandTargetMap;  // guess

class cTSUICommandManager : public cTSUIService, public cITSUICommandManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool OnTick(long time);
    virtual ~cTSUICommandManager() throw();
    virtual cITSUICommandTarget* GetWindowProxyCommandTargetByName(const cIGZString& name);
    virtual bool FindProxyCommandTarget(cIGZWin* window, uint32 iid, void** out);
    virtual bool RegisterProxyCommandTarget(cITSUICommandTarget* target);
    virtual bool HasCommandsToExecute();
    virtual bool RegisterCommandTarget(cITSUICommandTarget* target);
    virtual bool UnregisterCommandTarget(cITSUICommandTarget* target);
    virtual cITSUICommandTarget* GetFirstCommandTarget();
    virtual cITSUICommandTarget* GetNextCommandTarget();
    virtual cITSUICommandTarget* GetCommandTargetByID(uint32 id);
    virtual cITSUICommandTarget* GetCommandTargetByName(const cIGZString& name);
    virtual bool DoMessage(cIGZMessage2* message);

    bool AddCommandTarget(tCommandTargetMap& targets, cITSUICommandTarget* target);  // guess
    void RegisterLuaCommands();

    uint32 mNextKey;                                  // guess
    tCommandTargetMap mTargets;                       // guess
    tCommandTargetMap::iterator mIterator;            // guess
    tCommandTargetMap mProxyTargets;                  // guess
    cTerrainMessageRegistration mRegistration;
    cAutoPtr<cILuaContext> mLua;                      // guess
    cAutoPtr<cITSUICommandTarget>* mCurrentTarget;    // guess
};

bool cTSUICommandManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x8c33862f:
        *out = static_cast<cITSUICommandManager*>(this);
        AddRef();
        return true;
    }
    return cTSUIService::QueryInterface(id, out);
}

bool cTSUICommandManager::Init() {
    GetResourceFactory()->CreateInstance(0x4b2811aa, 0x6b2811a6, mLua.AsPPVoid());
    if (mLua) {
        static cAutoPtr<cITSUICommandTarget> sCurrentTarget(0);  // guess
        mCurrentTarget = &sCurrentTarget;
        cILuaState* state = mLua->GetState();
        mLua->SetCallback(&UICommandLuaCallback, 1);
        state->SetTargetHolder(mCurrentTarget);
        mLua->SetOption(0x2c);
        RegisterLuaCommands();
    }
    mRegistration.Attach(this, 0);
    return true;
}

bool cTSUICommandManager::Shutdown() {
    if (mLua) {
        mLua->Shutdown();
        mLua = 0;
    }
    mRegistration.RemoveAll(this, 0);
    return true;
}

// Not matching yet
bool cTSUICommandManager::OnTick(long time) {
    tCommandTargetMap::iterator it;
    if (!mTargets.empty()) {
        for (it = mTargets.begin(); it != mTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            if (target) target->ExecuteNextCommand();
        }
    }
    if (!mProxyTargets.empty()) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            std::list<cITSUICommandTarget*> pending;
            cAutoPtr<cITSUIProxyCommandTarget> proxy;
            for (it = mProxyTargets.begin(); it != mProxyTargets.end();) {
                cITSUICommandTarget* target = it->second;
                if (target && target->HasCommandsToExecute()) {
                    pending.push_back(target);
                    ++it;
                } else if (target && target->QueryInterface(0x2c3388b7, proxy.AsPPVoid()) && proxy->GetWindow() &&
                           winMgr->IsWindowEnabled(proxy->GetWindow())) {
                    cITSUIProxyCommandTarget* found = proxy;
                    if (winMgr->GetMainWindow()->IsAncestorOf(found->GetWindow()) &&
                        IsWindowVisibleInTree(proxy->GetWindow()))
                        ++it;
                    else
                        mProxyTargets.erase(it++);
                } else {
                    mProxyTargets.erase(it++);
                }
            }
            if (!pending.empty()) {
                cITSUICommandTarget* target = pending.front();
                pending.pop_front();
                target->ExecuteNextCommand();
                return true;
            }
        }
    }
    return true;
}

cTSUICommandManager::~cTSUICommandManager() throw() {}

bool cTSUICommandManager::FindProxyCommandTarget(cIGZWin* window, uint32 iid, void** out) {
    if (window) {
        for (tCommandTargetMap::iterator it = mProxyTargets.begin(); it != mProxyTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            cAutoPtr<cITSUIProxyCommandTarget> proxy;
            if (target && target->QueryInterface(0x2c3388b7, proxy.AsPPVoid()) && proxy->GetWindow() == window)
                return proxy->QueryInterface(iid, out);
        }
    }
    return false;
}

bool cTSUICommandManager::RegisterProxyCommandTarget(cITSUICommandTarget* target) {
    return AddCommandTarget(mProxyTargets, target);
}

bool cTSUICommandManager::HasCommandsToExecute() {
    if (!mTargets.empty()) {
        for (tCommandTargetMap::iterator it = mTargets.begin(); it != mTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            if (target && target->HasCommandsToExecute()) return true;
        }
    }
    if (!mProxyTargets.empty()) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            for (tCommandTargetMap::iterator it = mProxyTargets.begin(); it != mProxyTargets.end(); ++it) {
                cITSUICommandTarget* target = it->second;
                if (target && target->HasCommandsToExecute()) return true;
            }
        }
    }
    return false;
}

bool cTSUICommandManager::RegisterCommandTarget(cITSUICommandTarget* target) {
    return AddCommandTarget(mTargets, target);
}

bool cTSUICommandManager::UnregisterCommandTarget(cITSUICommandTarget* target) {
    if (target && target->GetKey()) {
        tCommandTargetMap::iterator it = mTargets.find(target->GetKey());
        if (it != mTargets.end()) {
            mTargets.erase(it);
            return true;
        }
    }
    return false;
}

cITSUICommandTarget* cTSUICommandManager::GetFirstCommandTarget() {
    cITSUICommandTarget* target = 0;
    mIterator = mTargets.begin();
    if (mIterator != mTargets.end()) {
        target = mIterator->second;
        ++mIterator;
    }
    return target;
}

cITSUICommandTarget* cTSUICommandManager::GetNextCommandTarget() {
    cITSUICommandTarget* target = 0;
    if (mIterator != mTargets.end()) {
        target = mIterator->second;
        ++mIterator;
    }
    return target;
}

cITSUICommandTarget* cTSUICommandManager::GetCommandTargetByID(uint32 id) {
    if (!mTargets.empty()) {
        for (tCommandTargetMap::iterator it = mTargets.begin(); it != mTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            if (target && target->GetID() == id) return target;
        }
    }
    if (!mProxyTargets.empty()) {
        for (tCommandTargetMap::iterator it = mProxyTargets.begin(); it != mProxyTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            if (target && target->GetID() == id) return target;
        }
    }
    return 0;
}

cITSUICommandTarget* cTSUICommandManager::GetCommandTargetByName(const cIGZString& name) {
    if (!mTargets.empty()) {
        for (tCommandTargetMap::iterator it = mTargets.begin(); it != mTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            if (target && target->GetName()->IsEqual(name, false)) return target;
        }
    }
    if (!mProxyTargets.empty()) {
        for (tCommandTargetMap::iterator it = mProxyTargets.begin(); it != mProxyTargets.end(); ++it) {
            cITSUICommandTarget* target = it->second;
            if (target && target->GetName()->IsEqual(name, false)) return target;
        }
    }
    return GetWindowProxyCommandTargetByName(name);
}

// Not matching yet
bool cTSUICommandManager::DoMessage(cIGZMessage2* message) {
    uint32 type = message->GetType();
    cAutoPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, standard.AsPPVoid()) && type == 0xf70f296) {
        cAutoPtr<cITSUICommandTarget> target;
        cAutoPtr<cITSUICommandTarget> current;
        if (mLua && standard->GetInterface(0x89b7dc8, target.AsPPVoid()) && standard->HasObject()) {
            cIGZUnknown* object = standard->GetObject();
            if (object->QueryInterface(0x22ba0121, current.AsPPVoid())) {
                *mCurrentTarget = current;
                mLua->GetState()->SetTop(0);
                cITSUICommandTarget* found = target;
                mLua->GetState()->PushTargetKey(found->GetKey());
                *mCurrentTarget = 0;
            }
        }
    }
    return false;
}
