// cTSSceneGraphFileNameToResKeyConverter: converts scene graph file names to resource keys and back.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZPersistResourceKey {
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

void SplitPath(const cRZString& path, cRZString* drive, cRZString* directory, cRZString* name,
               cRZString* extension);
bool MakeResourceKey(cGZPersistResourceKey& key, const char* name, uint32 type, int flags);  // guess

class cIGZPersistFileTypes : public cIGZUnknown {  // guess
public:
    virtual void Types03();                                                            // guess
    virtual bool GetTypeFromExtension(const cIGZString& extension, uint32& type);      // guess
    virtual bool GetExtensionFromType(const uint32& type, cIGZString& extension);      // guess
    bool GetExtension(uint32 type, cIGZString& extension) { return GetExtensionFromType(type, extension); }  // guess
};

class cIGZPersistDBSegmentDirectoryFiles : public cIGZUnknown {  // guess
public:
    virtual void Files03(); virtual void Files04(); virtual void Files05(); virtual void Files06();
    virtual void Files07(); virtual void Files08(); virtual void Files09(); virtual void Files10();
    virtual void Files11();
    virtual cIGZPersistFileTypes* GetFileTypes();  // guess
};

class cITSNamedResource : public cIGZUnknown {  // guess
public:
    virtual void Named03(); virtual void Named04(); virtual void Named05(); virtual void Named06();
    virtual void Named07(); virtual void Named08(); virtual void Named09(); virtual void Named10();
    virtual void Named11(); virtual void Named12(); virtual void Named13(); virtual void Named14();
    virtual void Named15(); virtual void Named16();
    virtual const char* GetName();  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out, uint32 flags, void* segment);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr(uint32 iid) : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x56b906e, iid, reinterpret_cast<void**>(&mPtr));
    }
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* operator->() const { return mPtr; }

    cIGZPersistResourceManager* mPtr;
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {
public:
    virtual bool IsFileNameValid(const cIGZString& name, cIGZPersistDBSegmentDirectoryFiles* files) = 0;
    virtual bool FileNameToKey(const cIGZString& name, cGZPersistResourceKey& key,
                               cIGZPersistDBSegmentDirectoryFiles* files) = 0;
    virtual bool CreateFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name, cIGZString& extension,
                                       cIGZPersistDBSegmentDirectoryFiles* files) = 0;
};

class cTSSceneGraphFileNameToResKeyConverter : public cIGZFileNameToResKeyConverter {
public:
    cTSSceneGraphFileNameToResKeyConverter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsFileNameValid(const cIGZString& name, cIGZPersistDBSegmentDirectoryFiles* files);
    virtual bool FileNameToKey(const cIGZString& name, cGZPersistResourceKey& key,
                               cIGZPersistDBSegmentDirectoryFiles* files);
    virtual bool CreateFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name, cIGZString& extension,
                                       cIGZPersistDBSegmentDirectoryFiles* files);
    virtual ~cTSSceneGraphFileNameToResKeyConverter() {}

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSSceneGraphFileNameToResKeyConverter::cTSSceneGraphFileNameToResKeyConverter() {}

bool cTSSceneGraphFileNameToResKeyConverter::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x489b753d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSSceneGraphFileNameToResKeyConverter::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSSceneGraphFileNameToResKeyConverter::FileNameToKey(const cIGZString& name, cGZPersistResourceKey& key,
                                                           cIGZPersistDBSegmentDirectoryFiles* files) {
    cIGZPersistFileTypes* fileTypes = files->GetFileTypes();
    if (!fileTypes) return false;
    cRZString name1;
    cRZString ext;
    SplitPath(cRZString(name), 0, 0, &name1, &ext);
    uint32 type;
    return fileTypes->GetTypeFromExtension(ext, type)
               ? MakeResourceKey(key, static_cast<const cIGZString&>(name1).ToChar(), type, 0)
               : false;
}

bool cTSSceneGraphFileNameToResKeyConverter::CreateFileNameFromKey(const cGZPersistResourceKey& key, cIGZString& name,
                                                                   cIGZString& extension,
                                                                   cIGZPersistDBSegmentDirectoryFiles* files) {
    cIGZPersistFileTypes* fileTypes = files->GetFileTypes();
    if (!fileTypes) return false;
    if (!fileTypes->GetExtension(key.mType, extension)) return false;
    cResourceManagerPtr manager(0x656b8efc);
    cRZAutoRefCount<cITSNamedResource> resource;
    if (!manager->GetResource(key, 0x9b4bbca3, reinterpret_cast<void**>(resource.AsPPObj()), 0, 0)) return false;
    name.FromChar(resource->GetName());
    return true;
}
