#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cRZFile {
public:
    static uint32 GetLength(const cIGZString& path);
    static bool FileExists(const cIGZString& path);
};

void LoadResourceString(uint32 id, cIGZString& name, int a, int b, int c);
void EnsureDirectory(const cIGZString& path);  // guess

template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

typedef std::vector<cRZAutoRefCount<cIGZString>, cRZAllocator<cRZAutoRefCount<cIGZString> > > tFileList;  // guess

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void MessageUnknown03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageServer : public cIGZUnknown {  // guess
public:
    virtual void ServerUnknown03();
    virtual void ServerUnknown04();
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 type);  // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 type);  // guess
};

cTSMessageServer* GetMessageServer();

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void ServiceUnknown03();
    virtual void ServiceUnknown04();
    virtual void ServiceUnknown05();
    virtual void ServiceUnknown06();
    virtual void ServiceUnknown07();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void ServiceUnknown10();
    virtual void ServiceUnknown11();
    virtual void ServiceUnknown12();
    virtual void ServiceUnknown13();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[5];  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
};

template <class T>
class cUnknownRef {  // guess
public:
    cUnknownRef() : mPtr(0) {}
    ~cUnknownRef() {
        if (mPtr) mPtr->Release();
    }
    cUnknownRef& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSStateRegistryOwner : public cIGZUnknown {  // guess
public:
    virtual void RegistryUnknown03();
    virtual void RegistryUnknown04();
    virtual void RegistryUnknown05();
    virtual void RegistryUnknown06();
    virtual void RegistryUnknown07();
    virtual void RegistryUnknown08();
    virtual void RegistryUnknown09();
    virtual void RegistryUnknown10();
    virtual void RegistryUnknown11();
    virtual void RegistryUnknown12();
    virtual void RegistryUnknown13();
    virtual void RegistryUnknown14();
    virtual void RegistryUnknown15();
    virtual void RegistryUnknown16();
    virtual void RegistryUnknown17();
    virtual bool FindSomething(cRZString& out, const cRZString& key, int flags);
};

cITSStateRegistryOwner* GetStateRegistry();

class cIGZResourceManager : public cIGZUnknown {  // guess
public:
    virtual void ResourceUnknown03();
    virtual void ResourceUnknown04();
    virtual void ResourceUnknown05();
    virtual void ResourceUnknown06();
    virtual void ResourceUnknown07();
    virtual void ResourceUnknown08();
    virtual void ResourceUnknown09();
    virtual void ResourceUnknown10();
    virtual void ResourceUnknown11();
    virtual void ResourceUnknown12();
    virtual void ResourceUnknown13();
    virtual void ResourceUnknown14();
    virtual bool CheckResource(uint32 id, uint16* status);
    virtual void ResourceUnknown16();
    virtual void ResourceUnknown17();
    virtual void ResourceUnknown18();
    virtual void ResourceUnknown19();
    virtual void ResourceUnknown20();
    virtual void ResourceUnknown21();
    virtual void ResourceUnknown22();
    virtual void ReleaseResource(uint32 id);
    virtual bool GetResourcePath(uint32 id, cRZString& path, bool* flag);
};

cIGZResourceManager* GetResourceManager();

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void ManagerUnknown03();
    virtual void ManagerUnknown04();
    virtual bool GetService(uint32 serviceId, uint32 interfaceId, void** out);
    virtual void ManagerUnknown06();
    virtual void ManagerUnknown07();
    virtual void ManagerUnknown08();
    virtual void ManagerUnknown09();
    virtual void ManagerUnknown10();
    virtual void ManagerUnknown11();
    virtual void ManagerUnknown12();
    virtual void ManagerUnknown13();
    virtual void ManagerUnknown14();
    virtual void ManagerUnknown15();
    virtual void ManagerUnknown16();
    virtual void ManagerUnknown17();
    virtual void ManagerUnknown18();
    virtual void ManagerUnknown19();
    virtual void ManagerUnknown20();
    virtual void ManagerUnknown21();
    virtual void ManagerUnknown22();
    virtual void ManagerUnknown23();
    virtual void ManagerUnknown24();
    virtual void ManagerUnknown25();
    virtual void ManagerUnknown26();
    virtual void ManagerUnknown27();
    virtual void ManagerUnknown28();
    virtual void ManagerUnknown29();
    virtual void ManagerUnknown30();
    virtual void ManagerUnknown31();
    virtual void ManagerUnknown32();
    virtual void ManagerUnknown33();
    virtual void ManagerUnknown34();
    virtual void ManagerUnknown35();
    virtual void ManagerUnknown36();
    virtual cIGZUnknown* GetUnknown94();
};

cIGZServiceManager* GetServiceManager();

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x0dc7057a, 0xcdb467ae, (void**)&mPtr);
    }
    ~cResourceManagerPtr();
    cIGZResourceManager* mPtr;
};

class cITSCustomContentSupport : public cIGZUnknown {
public:
    virtual bool PackageLot(const cIGZString& source, const cIGZString& destination);  // guess
    virtual void SupportUnknown04();  // guess
    virtual bool PackageCollectedFiles(const cIGZString& path);  // guess
    virtual void PackageFilesEnd();  // guess
    virtual void SupportUnknown07();  // guess
    virtual void SupportUnknown08();  // guess
    virtual void SupportUnknown09();  // guess
    virtual void SupportUnknown10();  // guess
    virtual void SupportUnknown11();  // guess
    virtual void InstallPendingContent();  // guess
    virtual bool CollectFilesForLot(const cIGZString& source, tFileList* files, unsigned long* size);  // guess
    virtual void SupportUnknown14();  // guess
    virtual void CleanupFiles(tFileList& files);  // guess
    virtual void SupportUnknown16();  // guess
    virtual uint32 GetUploadLotSize();  // guess
    virtual void GetNameForPartType(unsigned long type, cIGZString& name);  // guess
    virtual void GetNameForContentType(unsigned long type, cIGZString& name);  // guess
};

extern cRZString kPartTypeNames[13];  // guess
extern cRZString kContentTypeNames[30];  // guess

class cIGZStateProvider : public cIGZUnknown {  // guess
public:
    virtual void StateUnknown03();
    virtual void StateUnknown04();
    virtual void StateUnknown05();
    virtual void StateUnknown06();
    virtual void StateUnknown07();
    virtual void StateUnknown08();
    virtual void StateUnknown09();
    virtual void StateUnknown10();
    virtual void StateUnknown11();
    virtual void StateUnknown12();
    virtual void StateUnknown13();
    virtual void StateUnknown14();
    virtual void StateUnknown15();
    virtual void StateUnknown16();
    virtual void StateUnknown17();
    virtual void StateUnknown18();
    virtual void StateUnknown19();
    virtual void StateUnknown20();
    virtual void StateUnknown21();
    virtual void StateUnknown22();
    virtual void StateUnknown23();
    virtual uint32 GetState();
};

class cTSCustomContentSupport : public cRZSystemService,
                                public cIGZMessageTarget2,
                                public cITSCustomContentSupport {
public:
    cTSCustomContentSupport();
    virtual ~cTSCustomContentSupport();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool PackageLot(const cIGZString& source, const cIGZString& destination);
    virtual uint32 GetUploadLotSize();
    virtual void GetNameForPartType(unsigned long type, cIGZString& name);
    virtual void GetNameForContentType(unsigned long type, cIGZString& name);
    void LoadTypeName(unsigned long type, cIGZString& name);  // guess
    uint32 GetStatus();  // guess
    bool CheckResourceFile(uint32 id);  // guess

    cRZString mUnknown24;  // guess
    cUnknownRef<cIGZResourceManager> mResourceManager;  // guess
    cUnknownRef<cITSStateRegistryOwner> mStateRegistry;  // guess
    std::vector<cRZString> mUploadFiles;  // guess
    cRZString mThumbnail;  // guess
    std::vector<cRZString> mUnknown78;  // guess
    cRZString mUnknown84;  // guess
    cIGZUnknown* mUnknownA4;  // guess
    cIGZStateProvider* mUnknownA8;  // guess
    cIGZUnknown* mUnknownAC;  // guess
    cIGZUnknown* mUnknownB0;  // guess
    cIGZUnknown* mUnknownB4;  // guess
    void* mUnknownB8[2];  // guess
    void* mUnknownC0[2];  // guess
    uint32 mUnknownC8;  // guess
};

// Not matching yet
cTSCustomContentSupport::~cTSCustomContentSupport() {}  // guess

bool cTSCustomContentSupport::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xec59ab01:
        *out = static_cast<cITSCustomContentSupport*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

bool cTSCustomContentSupport::Init() {
    bool found = false;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) {
        cIGZUnknown* obj = manager->GetUnknown94();
        if (obj) {
            cRZAutoRefCount<cIGZUnknown> result;
            found = obj->QueryInterface(0xebabd35c, (void**)result.AsPPObj());
        }
    }
    cResourceManagerPtr ptr;
    mResourceManager = ptr.mPtr;
    mStateRegistry = GetStateRegistry();
    if (found) {
        LoadResourceString(0xece41771, mUnknown24, 1, 0, -1);
        EnsureDirectory(mUnknown24);
    }
    GetMessageServer()->AddNotification(this, 0xc5);
    return cRZSystemService::Init();
}

bool cTSCustomContentSupport::Shutdown() {
    GetMessageServer()->RemoveNotification(this, 0xc5);
    return cRZSystemService::Shutdown();
}

bool cTSCustomContentSupport::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xc5:
        InstallPendingContent();
        return true;
    }
    return false;
}

bool cTSCustomContentSupport::PackageLot(const cIGZString& source, const cIGZString& destination) {
    tFileList files;
    unsigned long size;
    bool result = CollectFilesForLot(source, &files, &size);
    if (result) {
        result = PackageCollectedFiles(destination);
        if (result) PackageFilesEnd();
    }
    CleanupFiles(files);
    return result;
}

// Not matching yet
uint32 cTSCustomContentSupport::GetUploadLotSize() {
    uint32 size = 0;
    size_t count = mUploadFiles.size();
    for (size_t i = 0; i < count; i++) {
        size += cRZFile::GetLength(mUploadFiles[i]);
    }
    if (mThumbnail.Strlen() && cRZFile::FileExists(mThumbnail)) {
        return size + cRZFile::GetLength(mThumbnail);
    }
    return size;
}

void cTSCustomContentSupport::GetNameForPartType(unsigned long type, cIGZString& name) {
    if (type < 13) {
        name = kPartTypeNames[type];
    } else {
        name = kPartTypeNames[0];
    }
}

void cTSCustomContentSupport::GetNameForContentType(unsigned long type, cIGZString& name) {
    if (type < 30) {
        name = kContentTypeNames[type];
    } else {
        name = kContentTypeNames[0];
    }
}


uint32 GetCustomContentSupportServiceID() {  // guess
    return 0xec59ab08;
}

void cTSCustomContentSupport::LoadTypeName(unsigned long type, cIGZString& name) {
    uint32 id;
    switch (type) {
    case 1:
    case 2:
    case 3:
        id = 0x8c5aedd5;
        break;
    default:
        id = 0x2c900c4c;
        break;
    }
    LoadResourceString(id, name, 1, 0, -1);
    EnsureDirectory(name);
}

uint32 cTSCustomContentSupport::GetStatus() {
    if (mUnknownA8) {
        return mUnknownA8->GetState() == 1 ? 0 : 4;
    }
    return mUnknownA4 == 0 ? 3 : 1;
}

bool cTSCustomContentSupport::CheckResourceFile(uint32 id) {
    uint16 status;
    if (!mResourceManager->CheckResource(id, &status)) {
        return false;
    }
    if (status != 0) {
        return true;
    }
    cRZString path;
    bool flag;
    if (!mResourceManager->GetResourcePath(id, path, &flag)) {
        return false;
    }
    bool result;
    if (flag) {
        cRZString other;
        result = mStateRegistry->FindSomething(other, path, 0);
    } else {
        result = cRZFile::FileExists(path);
    }
    if (!result) {
        mResourceManager->ReleaseResource(id);
        return false;
    }
    return true;
}

cITSCustomContentSupport* CreateCustomContentSupport() {  // guess
    return new cTSCustomContentSupport();
}
