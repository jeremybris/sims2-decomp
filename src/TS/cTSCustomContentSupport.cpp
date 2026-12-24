#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cRZFile {
public:
    static uint32 GetLength(const cIGZString& path);
    static bool FileExists(const cIGZString& path);
};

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
    virtual bool Shutdown();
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

class cTSCustomContentSupport : public cRZSystemService,
                                public cIGZMessageTarget2,
                                public cITSCustomContentSupport {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool PackageLot(const cIGZString& source, const cIGZString& destination);
    virtual uint32 GetUploadLotSize();
    virtual void GetNameForPartType(unsigned long type, cIGZString& name);
    virtual void GetNameForContentType(unsigned long type, cIGZString& name);

    cRZString mUnknown24;  // guess
    cIGZUnknown* mResourceManager;  // guess
    cIGZUnknown* mStateRegistry;  // guess
    std::vector<cRZString> mUploadFiles;  // guess
    cRZString mThumbnail;  // guess
};

bool cTSCustomContentSupport::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xec59ab01:
        *out = static_cast<cITSCustomContentSupport*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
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
