// cTSAppCommonImpl: the directories and registry data shared by the game's applications.
#include <list>
#include <set>

#include "cRZString.h"

class cITSAppCommon : public cIGZUnknown {
public:
    virtual bool RegisterDir(uint32 id, uint32 parent, const char* name, bool localised, uint32 flags);  // guess
    virtual bool Dir(uint32 id, cIGZString* path, bool a, bool b, uint32 language);
    virtual bool DirList(uint32 id, std::list<std::string>* paths, bool a, bool b, uint32 language);
    virtual bool IsLocaleSpecific(uint32 id);
    virtual bool IsLocaleSafe(uint32 id);
    virtual bool IsLocaleSafe(cIGZString* path);
    virtual void SetModuleName(const char* name);
    virtual void Common10();
    virtual bool ImplDir(uint32 id, cIGZString* path, bool a, bool b, uint32 language);
    virtual bool ImplDirList(uint32 id, std::list<std::string>* paths, bool a, bool b, uint32 language);
};

class cIGZRegistryFile : public cIGZUnknown {  // guess
public:
    virtual void File03();
    virtual void File04();
    virtual void File05();
    virtual void File06();
    virtual bool EnumEntries(const cRZString& section, void (*callback)(const cRZString&, const cRZString&, void*),
                             void* context);  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetSystemService(uint32 clsid, uint32 iid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cRegistryFileRef {  // guess
public:
    cRegistryFileRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetSystemService(0x25076b9e, 0xa237613c, reinterpret_cast<void**>(&mPtr));
    }
    ~cRegistryFileRef();
    cIGZRegistryFile* operator->() const { return mPtr; }

    cIGZRegistryFile* mPtr;
};

extern const cRZString& kSegmentSection;  // guess
extern const cRZString& kFactorySection;  // guess

class cTSAppCommonImpl : public cITSAppCommon {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Dir(uint32 id, cIGZString* path, bool a, bool b, uint32 language);
    virtual bool DirList(uint32 id, std::list<std::string>* paths, bool a, bool b, uint32 language);
    virtual bool IsLocaleSpecific(uint32 id);
    virtual bool IsLocaleSafe(uint32 id);
    virtual bool IsLocaleSafe(cIGZString* path);
    virtual void directory_accessor_setup();  // guess
    virtual void directory_accessor_set_base_dirs_common();  // guess
    virtual void Common15();
    virtual void Common16();
    virtual void CreateRegisteredObjects();  // guess

    static void RegisterDBSegmentCallback(const cRZString& key, const cRZString& value, void* context);
    static void RegisterResourceFactoryCallback(const cRZString& key, const cRZString& value, void* context);

    uint32 mUnknown04[2];  // guess
    std::set<uint32> mLocaleSpecificDirs;  // guess
};

bool cTSAppCommonImpl::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xebabd35c) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSAppCommonImpl::Dir(uint32 id, cIGZString* path, bool a, bool b, uint32 language) {
    if (path) {
        path->Erase(0, -1);
        return ImplDir(id, path, a, b, language);
    }
    return false;
}

// Not matching yet
bool cTSAppCommonImpl::DirList(uint32 id, std::list<std::string>* paths, bool a, bool b, uint32 language) {
    if (paths) {
        paths->clear();
        return ImplDirList(id, paths, a, b, language);
    }
    return false;
}

// Not matching yet
bool cTSAppCommonImpl::IsLocaleSpecific(uint32 id) {
    return mLocaleSpecificDirs.find(id) != mLocaleSpecificDirs.end();
}

bool cTSAppCommonImpl::IsLocaleSafe(uint32 id) {
    cRZString path;
    return Dir(id, &path, true, true, -1) ? IsLocaleSafe(&path) : true;
}

void cTSAppCommonImpl::CreateRegisteredObjects() {
    cRegistryFileRef registry;
    if (registry->EnumEntries(kSegmentSection, RegisterDBSegmentCallback, this)) {
        registry->EnumEntries(kFactorySection, RegisterResourceFactoryCallback, this);
    }
}
