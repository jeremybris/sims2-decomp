#include <set>
#include "cRZString.h"

// Owning pointer with inline assignment.
template <class T>
class cObjectRef {  // guess
public:
    cObjectRef() : mPtr(0) {}
    ~cObjectRef() {
        if (mPtr) mPtr->Release();
    }
    cObjectRef& operator=(T* p) {
        if (p != mPtr) {
            T* old = mPtr;
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    cObjectRef& operator=(const cObjectRef& other) {
        if (&other != this) {
            T* old = mPtr;
            T* p = other.mPtr;
            if (p != old) {
                if (p) p->AddRef();
                mPtr = p;
                if (old) old->Release();
            }
        }
        return *this;
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSObjectTable : public cIGZUnknown {};    // guess
class cITSNeighborTable : public cIGZUnknown {};  // guess

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();
    virtual void System16(); virtual void System17(); virtual void System18(); virtual void System19();
    virtual void System20(); virtual void System21(); virtual void System22(); virtual void System23();
    virtual cITSNeighborTable* GetNeighborTable();  // guess
    virtual void System25();
    virtual cITSObjectTable* GetObjectTable();      // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSStateRegistryOwner : public cIGZUnknown {};  // guess
cITSStateRegistryOwner* GetStateRegistry();

class cITSCatalogManager : public cIGZUnknown {};  // guess
cITSCatalogManager* GetCatalogManager();           // guess

class cIGZPersistResourceManager : public cIGZUnknown {};  // guess
cIGZPersistResourceManager* GetResourceManager();

class cITSMaterialSystem : public cIGZUnknown {};  // guess
cITSMaterialSystem* GetMaterialSystem();           // guess

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03(); virtual void Manager04();
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

class cServiceRef {
public:
    void Release();
    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = static_cast<T*>(ref.mPtr);
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

class cITSSimSystem : public cIGZUnknown {};  // guess

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cITSConfigFile : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void Init();                                                  // guess
    virtual void Close();                                                 // guess
    virtual void Flush();                                                 // guess
    virtual void File07();
    virtual void SetTarget(cIGZMessageTarget2* target);                   // guess
    virtual void File09();
    virtual bool Open(const cIGZString& path, int mode, bool create);      // guess
};

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool GetClassObject(uint32 classID, uint32 id, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown() {}
    uint32 mRefCount;  // guess
};

class cITSObjectAssetCollector : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Collector05() = 0;
    virtual void PrintAssetNames() = 0;
    virtual void SetInputDirectory(const char* path) = 0;
};

class cAssetList {  // guess
public:
    void Clear();
    uint32 mData[3];  // guess
};

class cTSObjectAssetCollector : public cRZUnknown,
                                public cITSObjectAssetCollector,
                                public cIGZMessageTarget2 {
public:
    cTSObjectAssetCollector();
    virtual ~cTSObjectAssetCollector();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void PrintAssetNames();
    virtual void SetInputDirectory(const char* path);
    virtual bool DoMessage(cIGZMessage2* message);

    void PrintStrings(const std::set<cRZString>& strings);  // guess

    char mUnknown10[0x38];                                  // +0x10 // guess
    std::set<cRZString> mStrings48;                         // +0x48 // guess
    char mUnknown50[0x28];                                  // +0x50 // guess
    std::set<cRZString> mStrings78;                         // +0x78 // guess
    char mUnknown80[8];                                     // +0x80 // guess
    std::set<cRZString> mStrings88;                         // +0x88 // guess
    std::set<cRZString> mStrings90;                         // +0x90 // guess
    char mUnknown98[0xc];                                   // +0x98 // guess
    std::set<cRZString> mStringsA4;                         // +0xa4 // guess
    std::set<cRZString> mStringsAC;                         // +0xac // guess
    std::set<cRZString> mStringsB4;                         // +0xb4 // guess
    std::set<cRZString> mStringsBC;                         // +0xbc // guess
    char mUnknownC4[0x4c];                                  // +0xc4 // guess
    bool mbUpdatePending;                                   // +0x110 // guess
    cAssetList mAssets;                                     // +0x114 // guess
    cObjectRef<cITSObjectTable> mObjectTable;               // +0x120 // guess
    cObjectRef<cITSNeighborTable> mNeighborTable;           // +0x124 // guess
    cObjectRef<cITSStateRegistryOwner> mStateRegistry;      // +0x128 // guess
    cObjectRef<cITSCatalogManager> mCatalogManager;         // +0x12c // guess
    cObjectRef<cIGZPersistResourceManager> mResourceManager;  // +0x130 // guess
    cObjectRef<cITSMaterialSystem> mMaterialSystem;         // +0x134 // guess
    cObjectRef<cITSSimSystem> mSimSystem;                   // +0x138 // guess
    cObjectRef<cITSConfigFile> mConfigFile;                 // +0x13c // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSObjectAssetCollector::cTSObjectAssetCollector() {}

bool cTSObjectAssetCollector::QueryInterface(uint32 id, void** out) {
    *out = static_cast<cITSObjectAssetCollector*>(this);
    AddRef();
    return true;
}

bool cTSObjectAssetCollector::Init() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    mObjectTable = system->GetObjectTable();
    mNeighborTable = system->GetNeighborTable();
    mStateRegistry = GetStateRegistry();
    mCatalogManager = GetCatalogManager();
    mResourceManager = GetResourceManager();
    mMaterialSystem = GetMaterialSystem();
    mSimSystem = tSimSystemPtr::Get();
    return true;
}

bool cTSObjectAssetCollector::Shutdown() {
    mAssets.Clear();
    mObjectTable.Reset();
    mNeighborTable.Reset();
    mCatalogManager.Reset();
    mStateRegistry.Reset();
    if (mConfigFile) {
        mConfigFile->Close();
        mConfigFile.Reset();
    }
    return true;
}

void cTSObjectAssetCollector::PrintAssetNames() {
    PrintStrings(mStrings48);
    PrintStrings(mStrings78);
    PrintStrings(mStrings90);
    PrintStrings(mStrings88);
    PrintStrings(mStringsA4);
    PrintStrings(mStringsB4);
    PrintStrings(mStringsAC);
    PrintStrings(mStringsBC);
}

void cTSObjectAssetCollector::SetInputDirectory(const char* path) {
    if (mConfigFile) {
        mConfigFile->Close();
        mConfigFile.Reset();
    }
    cObjectRef<cITSConfigFile> file;
    cITSResourceFactory* factory = GetResourceFactory();
    file.Reset();
    factory->GetClassObject(0xe953da68, 0xe953da64, reinterpret_cast<void**>(&file.mPtr));
    if (file) {
        cRZString directory(path);
        file->Init();
        file->SetTarget(static_cast<cIGZMessageTarget2*>(this));
        file->Open(directory, 0x18, false);
        file->Flush();
    }
    mConfigFile = file;
}

bool cTSObjectAssetCollector::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0x6ae76406:
        mbUpdatePending = true;
        return true;
    }
    return false;
}
