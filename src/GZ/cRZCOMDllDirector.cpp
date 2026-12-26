#include <unordered_map>
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual void Com3();
    virtual uint32 GetVersion();  // guess
};

class cIGZCOMDirector : public cIGZUnknown {  // guess
public:
    virtual bool InitializeCOM(cIGZCOM* com, const cIGZString& libraryPath);  // guess
    virtual bool OnStart(cIGZCOM* com);                                       // guess
    virtual void EnumClassObjects(bool (*callback)(uint32, uint32, void*), void* context);  // guess
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
    virtual bool CanUnloadNow();  // guess
};

class cIGZFrameWorkHooks : public cIGZUnknown {  // guess
};

typedef cIGZUnknown* (*tFactory1)();                       // guess
typedef bool (*tFactory2)(uint32 interfaceID, void** out);  // guess

struct cClassObjectEntry {  // guess
    union {
        tFactory1 mpCreate;  // guess
        tFactory2 mpQuery;   // guess
    };
    long mType;             // guess
};

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {
public:
    cRZCOMDllDirector();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool InitializeCOM(cIGZCOM* com, const cIGZString& libraryPath);
    virtual void EnumClassObjects(bool (*callback)(uint32, uint32, void*), void* context);
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);
    virtual bool CanUnloadNow();

    uint32 mRefCount;                                        // guess
    uint32 mUnknown0C;                                       // guess
    cRZString mLibraryPath;                                  // guess
    cIGZCOM* mpCOM;                                          // guess
    uint32 mCOMVersion;                                      // guess
    std::vector<cIGZCOMDirector*> mDirectors;                // guess
    std::unordered_map<uint32, cClassObjectEntry> mClasses;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cRZCOMDllDirector::cRZCOMDllDirector() {}

bool cRZCOMDllDirector::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xa21ee941:
        *out = this;
        AddRef();
        return true;
    case 0x3fa40bf:
        *out = static_cast<cIGZFrameWorkHooks*>(this);
        AddRef();
        return true;
    case 1:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

bool cRZCOMDllDirector::InitializeCOM(cIGZCOM* com, const cIGZString& libraryPath) {
    if (com) {
        mpCOM = com;
        mCOMVersion = com->GetVersion();
        static_cast<cIGZString&>(mLibraryPath) = libraryPath;
        for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it)
            (*it)->InitializeCOM(com, libraryPath);
        return true;
    }
    return false;
}

void cRZCOMDllDirector::EnumClassObjects(bool (*callback)(uint32, uint32, void*), void* context) {
    for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it)
        (*it)->EnumClassObjects(callback, context);
    for (std::unordered_map<uint32, cClassObjectEntry>::iterator it = mClasses.begin(); it != mClasses.end(); ++it)
        callback(it->first, 0, context);
}

bool cRZCOMDllDirector::GetClassObject(uint32 classID, uint32 interfaceID, void** out) {
    for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it) {
        if ((*it)->GetClassObject(classID, interfaceID, out))
            return true;
    }
    std::unordered_map<uint32, cClassObjectEntry>::iterator it = mClasses.find(classID);
    if (it != mClasses.end()) {
        switch (it->second.mType) {
        case 2:
        {
            tFactory2 factory = it->second.mpQuery;
            return factory(interfaceID, out);
        }
        case 1: {
            tFactory1 factory = it->second.mpCreate;
            cIGZUnknown* object = factory();
            if (object->QueryInterface(interfaceID, out))
                return true;
            object->AddRef();
            object->Release();
            return false;
        }
        }
    }
    return false;
}

bool cRZCOMDllDirector::CanUnloadNow() {
    if (mRefCount == 0) {
        for (std::vector<cIGZCOMDirector*>::iterator it = mDirectors.begin(); it != mDirectors.end(); ++it) {
            if (!(*it)->CanUnloadNow())
                return false;
        }
    }
    return true;
}
