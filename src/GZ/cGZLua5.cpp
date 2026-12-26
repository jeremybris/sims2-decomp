#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct lua_State;

extern "C" {
lua_State* lua_open();                              // guess
void lua_close(lua_State* state);                   // guess
int lua_gettop(lua_State* state);
void lua_settop(lua_State* state, int index);
const char* lua_tostring(lua_State* state, int index);
int lua_getgccount(lua_State* state);
int lua_getgcthreshold(lua_State* state);
void lua_setgcthreshold(lua_State* state, int threshold);
int luaopen_base(lua_State* state);
int luaopen_table(lua_State* state);
int luaopen_io(lua_State* state);
int luaopen_string(lua_State* state);
int luaopen_math(lua_State* state);
int luaopen_debug(lua_State* state);
}

int GZLuaGetLocked();             // guess
void GZLuaSetLocked(int locked);  // guess

// Holds the Lua lock for the length of a call.
class cGZLuaAutoLock {  // guess
public:
    cGZLuaAutoLock() : mbLocked(false) {
        mPrevious = GZLuaGetLocked();
        if (!mPrevious)
            GZLuaSetLocked(1);
        mbLocked = true;
    }
    ~cGZLuaAutoLock() {
        if (mbLocked && !mPrevious)
            GZLuaSetLocked(mPrevious);
    }

    int mPrevious;
    bool mbLocked;
};

class cITSResourceFactory {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateInstance(uint32 id, uint32 riid, void** out);  // guess
    virtual void Factory04();                                         // guess
    virtual bool LoadLibraryFile(const cIGZString& path);             // guess
};

cITSResourceFactory* GetResourceFactory();

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;
};

class cIGZLua5Thread : public cIGZUnknown {};

class cGZLua5Thread : public cRZUnknown, public cIGZLua5Thread {
public:
    cGZLua5Thread();
    virtual ~cGZLua5Thread() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mThreadId;   // 0x0c  guess
    lua_State* mState;  // 0x10  guess
    cRZAutoRefCount<cIGZUnknown> mpOwner;  // 0x14  guess
    uint32 mUnknown18;                     // 0x18  guess
};

class cIGZLua5;

typedef void (*tLuaErrorReporter)(cIGZLua5Thread* thread, long status, const char* description);

class cIGZLua5 : public cIGZUnknown {
public:
    virtual cIGZLua5Thread* GetMainThread();  // guess
    virtual bool Open(long libraries);
    virtual bool Close();
    virtual long CreateThread(cIGZLua5Thread** thread, long a, uint32 b);
    virtual bool DestroyThread(long id);
    virtual bool ResumeThread(long id, long arguments, long* results);
    virtual cIGZLua5Thread* GetThread(long id);
    virtual long GetGCCount();
    virtual long GetGCThreshold();
    virtual void SetGCThreshold(long threshold);
    virtual void SetErrorReporter(tLuaErrorReporter reporter, bool useDefault);
    virtual tLuaErrorReporter GetErrorReporter();
    virtual bool InitDebugger(const char* name, const char* library);
    virtual bool ShutdownDebugger();
};

class cIGZLua5DebugServer : public cIGZUnknown {  // guess
public:
    virtual bool Init(cIGZLua5* lua, uint32 port);  // guess
    virtual void Shutdown();                        // guess
    virtual cIGZLua5* GetLua();                     // guess
};

extern const uint32 kLuaDebugServerPort;  // guess

class cGZLua5DebugServerRef {  // guess
public:
    ~cGZLua5DebugServerRef() {
        if (mPtr)
            mPtr->Release();
    }
    void Clear() {
        if (mPtr) {
            cIGZLua5DebugServer* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    void** AsPPVoid() {
        Clear();
        return reinterpret_cast<void**>(&mPtr);
    }
    cIGZLua5DebugServer* operator->() const { return mPtr; }
    operator cIGZLua5DebugServer*() const { return mPtr; }

    cIGZLua5DebugServer* mPtr;
};

class cGZLua5;

// The threads of one Lua universe. Lookups return the address just past the stored thread.
class cGZLua5ThreadMap {  // guess
public:
    bool Init(cGZLua5* lua, lua_State* state);                  // guess
    void ReleaseThreads();                                      // guess
    void Clear();                                               // guess
    long Create(lua_State* state, long a, uint32 b);            // guess
    bool Destroy(lua_State* state, long id);                    // guess
    long Resume(lua_State* state, long id, long arguments);     // guess
    cIGZLua5Thread** Find(long id);                             // guess
    void SetDebugName(const char* name);                        // guess
    void DetachDebugger();                                      // guess

    char mData[0x34];  // guess
};

void OpenLuaDebugLibrary(cGZLua5* lua);  // guess
void RegisterLuaLibrary(cGZLua5* lua);   // guess

class cGZLua5 : public virtual cGZLua5Thread, public cIGZLua5 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZLua5Thread* GetMainThread();
    virtual bool Open(long libraries);
    virtual bool Close();
    virtual long CreateThread(cIGZLua5Thread** thread, long a, uint32 b);
    virtual bool DestroyThread(long id);
    virtual bool ResumeThread(long id, long arguments, long* results);
    virtual cIGZLua5Thread* GetThread(long id);
    virtual long GetGCCount();
    virtual long GetGCThreshold();
    virtual void SetGCThreshold(long threshold);
    virtual void SetErrorReporter(tLuaErrorReporter reporter, bool useDefault);
    virtual bool InitDebugger(const char* name, const char* library);
    virtual bool ShutdownDebugger();

    static void default_error_reporter(cIGZLua5Thread* thread, long status, const char* description);

    cGZLua5DebugServerRef mDebugServer;  // 0x08  guess
    cGZLua5ThreadMap mThreads;           // 0x0c  guess
    tLuaErrorReporter mErrorReporter;    // 0x40  guess
};

cGZLua5Thread::cGZLua5Thread() {}  // guess

bool cGZLua5Thread::QueryInterface(uint32 id, void** out) {
    *out = 0;
    switch (id) {
    case 0xeb2810f1:  // guess: cIGZLua5Thread id
        *out = static_cast<cIGZLua5Thread*>(this);
        AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cGZLua5::QueryInterface(uint32 id, void** out) {
    *out = 0;
    switch (id) {
    case 0x6b2811a6:  // guess: cIGZLua5 id
        *out = static_cast<cIGZLua5*>(this);
        AddRef();
        return true;
    }
    return cGZLua5Thread::QueryInterface(id, out);
}

uint32 cGZLua5::AddRef() {
    return cRZUnknown::AddRef();
}

uint32 cGZLua5::Release() {
    return cRZUnknown::Release();
}

cIGZLua5Thread* cGZLua5::GetMainThread() {
    return this;
}

bool cGZLua5::Open(long libraries) {
    cGZLuaAutoLock lock;
    if (!mState) {
        lua_State* state = lua_open();
        if (state && mThreads.Init(this, state)) {
            mState = state;
            luaopen_base(mState);
            if (libraries & 2)
                luaopen_io(mState);
            if (libraries & 4)
                luaopen_string(mState);
            if (libraries & 8)
                luaopen_math(mState);
            if (libraries & 0x10)
                luaopen_debug(mState);
            if (libraries & 0x20)
                luaopen_table(mState);
            if (libraries & 0x40)
                OpenLuaDebugLibrary(this);
            RegisterLuaLibrary(this);
            lua_settop(mState, 0);
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cGZLua5::Close() {
    cGZLuaAutoLock lock;
    if (mState) {
        if (mDebugServer && mDebugServer->GetLua() == this)
            ShutdownDebugger();
        lua_State* state = mState;
        mThreads.ReleaseThreads();
        lua_close(state);
        mThreads.Clear();
        mState = 0;
    }
    return true;
}

long cGZLua5::CreateThread(cIGZLua5Thread** thread, long a, uint32 b) {
    cGZLuaAutoLock lock;
    *thread = 0;
    long id = mThreads.Create(mState, a, b);
    if (id != -1) {
        *thread = mThreads.Find(id)[-1];
        (*thread)->AddRef();
    }
    return id;
}

bool cGZLua5::DestroyThread(long id) {
    cGZLuaAutoLock lock;
    return mThreads.Destroy(mState, id);
}

bool cGZLua5::ResumeThread(long id, long arguments, long* results) {
    cGZLuaAutoLock lock;
    long base = lua_gettop(mState) - arguments;
    long status = mThreads.Resume(mState, id, arguments);
    if (status && mErrorReporter) {
        cIGZLua5Thread** entry = mThreads.Find(id);
        cIGZLua5Thread* thread = entry ? entry[-1] : 0;
        const char* description = lua_tostring(mState, -1);
        mErrorReporter(thread, status, description ? description : "<unknown description>");
    }
    long count = lua_gettop(mState) - base;
    if (!results)
        lua_settop(mState, -count - 1);
    else
        *results = count;
    return status == 0;
}

cIGZLua5Thread* cGZLua5::GetThread(long id) {
    cGZLuaAutoLock lock;
    cIGZLua5Thread** entry = mThreads.Find(id);
    return entry ? entry[-1] : 0;
}

long cGZLua5::GetGCCount() {
    cGZLuaAutoLock lock;
    return lua_getgccount(mState);
}

long cGZLua5::GetGCThreshold() {
    cGZLuaAutoLock lock;
    return lua_getgcthreshold(mState);
}

void cGZLua5::SetGCThreshold(long threshold) {
    cGZLuaAutoLock lock;
    lua_setgcthreshold(mState, threshold);
}

void cGZLua5::SetErrorReporter(tLuaErrorReporter reporter, bool useDefault) {
    mErrorReporter = reporter;
    if (!reporter && useDefault)
        mErrorReporter = default_error_reporter;
}

bool cGZLua5::InitDebugger(const char* name, const char* library) {
    bool result = false;
    if (!mDebugServer) {
        {
            cRZString path(library ? library : "");
            if (path.empty())
                path.assign("GZLua5DebugServerD.dll");
            if (GetResourceFactory()->LoadLibraryFile(path)) {
                GetResourceFactory()->CreateInstance(0xcd9ca86e, 0x8d9ba9d7, mDebugServer.AsPPVoid());
                if (mDebugServer && mDebugServer->Init(this, kLuaDebugServerPort)) {
                    mThreads.SetDebugName(name);
                    result = true;
                }
            }
        }
    } else {
        result = true;
    }
    if (result)
        result = mDebugServer->GetLua() == this;
    return result;
}

bool cGZLua5::ShutdownDebugger() {
    if (mDebugServer && mDebugServer->GetLua() == this) {
        mThreads.DetachDebugger();
        cIGZLua5DebugServer* server = mDebugServer;
        mDebugServer.Clear();
        server->Shutdown();
        return true;
    }
    return false;
}
