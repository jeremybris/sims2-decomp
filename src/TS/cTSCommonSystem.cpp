// cTSCommonSystem: the system that owns the services shared by the game's modes.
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
class cRZAllocator {  // guess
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

class cRZAllocString : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZAllocString(const char* text);
};

template <class T>
class cRefPtr {  // guess
public:
    cRefPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset() {  // guess
        if (mPtr) mPtr->Release();
        mPtr = 0;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

struct cBoolValue {  // guess
    uint32 mType;
    bool mbValue;
};

extern cBoolValue gFloorCollisions;  // guess
extern cBoolValue gWallCollisions;  // guess

class cIGZMessage2 : public cIGZUnknown {};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual bool HasData();  // guess
    virtual void Message14();
    virtual const cBoolValue* GetData();  // guess
};

class cITSCheatRegistry : public cIGZUnknown {  // guess
public:
    virtual void Cheat03();
    virtual void Cheat04();
    virtual void Cheat05();
    virtual void Cheat06();
    virtual void Cheat07();
    virtual void Cheat08();
    virtual void Register(const cRZAllocString& name, cBoolValue* value);  // guess
};

class cITSCameraControllerManager : public cIGZUnknown {  // guess
public:
    virtual void Camera03();
    virtual void Camera04();
    virtual void Camera05();
    virtual void Camera06();
    virtual void Camera07();
    virtual void Camera08();
    virtual void Camera09();
    virtual void Camera10();
    virtual void Camera11();
    virtual void Camera12();
    virtual void Camera13();
    virtual void Camera14();
    virtual void Camera15();
    virtual void Shutdown();  // guess
};

class cITSSharedService : public cIGZUnknown {  // guess
public:
    virtual void Shared03();
    virtual void Shutdown();  // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
};

class cRZUnknownMT : public cIGZUnknown {
public:
    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();

    uint32 mUnknown0C[4];  // guess
};

class cITSCommonSystem : public cIGZUnknown {};
class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

void ShutdownSharedData();  // guess

class cTSCommonSystem : public cRZSystemService, public cITSCommonSystem, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool OnTick(uint32 time);
    virtual bool DoMessage(cIGZMessage2* message);

    cRefPtr<cITSCameraControllerManager> mCameraControllerManager;  // guess
    cRefPtr<cITSSharedService> mEffectsManager;  // guess
    cRefPtr<cITSSharedService> mRenderTargetTextureManager;  // guess
    cRefPtr<cIGZUnknown> mStringPool;  // guess
    cRZAutoRefCount<cITSCheatRegistry> mCheatRegistry;  // guess
};

bool cTSCommonSystem::QueryInterface(uint32 id, void** out) {
    if (id != 0x4af76d8c) return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cITSCommonSystem*>(this);
    AddRef();
    return true;
}

bool cTSCommonSystem::Shutdown() {
    if (!cRZSystemService::Shutdown()) return false;
    if (mCameraControllerManager) {
        mCameraControllerManager->Shutdown();
        mCameraControllerManager = 0;
    }
    ShutdownSharedData();
    if (mEffectsManager) {
        mEffectsManager->Shutdown();
        mEffectsManager.Reset();
    }
    if (mRenderTargetTextureManager) {
        mRenderTargetTextureManager->Shutdown();
        mRenderTargetTextureManager.Reset();
    }
    mCameraControllerManager = 0;
    mCheatRegistry = 0;
    mStringPool = 0;
    return true;
}

// Not matching yet
bool cTSCommonSystem::OnTick(uint32 time) {
    mCheatRegistry->Register(cRZAllocString("floorCollisions"), &gFloorCollisions);
    mCheatRegistry->Register(cRZAllocString("wallCollisions"), &gWallCollisions);
    return true;
}

bool cTSCommonSystem::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))) return false;
    if (!standard->HasData()) return false;
    switch (standard->GetType()) {
    case 0x31746e38:
        gWallCollisions.mbValue = standard->GetData()->mbValue;
        return true;
    case 0x31746e24:
        gFloorCollisions.mbValue = standard->GetData()->mbValue;
        return true;
    }
    return false;
}
